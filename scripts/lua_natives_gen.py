#  TODO: use clang instead

import re
from pathlib import Path

ROOT = Path(__file__).parent.parent.resolve()
SRC = ROOT / "src"

NATIVES_HPP = SRC / "game/rdr/Natives.hpp"
BINDINGS_DIR = SRC / "Lua/natives"

NATIVE_MARKER = "FORCEINLINE constexpr"


def normalize_type(type_: str) -> str:
    return (
        type_.strip()
        .replace("BOOL", "bool")
        .replace("Any*", "uintptr_t")
        .replace("void*", "uintptr_t")
    )


def split_arguments(args: str) -> list[str]:
    if not args.strip() or args.strip() == "void":
        return []

    result = []
    start = 0
    depth = 0

    for i, char in enumerate(args):
        if char in "<([":
            depth += 1
        elif char in ">)]":
            depth -= 1
        elif char == "," and depth == 0:
            result.append(args[start:i].strip())
            start = i + 1

    result.append(args[start:].strip())
    return result


def parse_argument(argument: str):
    argument = argument.strip()
    split = argument.rfind(" ")
    if split == -1:
        raise ValueError(f"Unable to parse native argument: {argument}")

    type_ = argument[:split].strip()
    name = argument[split:].strip()

    return Arg(name, type_)


class Arg:
    def __init__(self, name: str, type_: str):
        self.name = name
        self.original_type = type_.strip()
        self.type_ = normalize_type(self.original_type)
        self.is_string = self.original_type == "const char*"

        self.is_opaque_pointer = self.original_type in (
            "Any*",
            "void*",
        )

        self.is_any_ptr = self.is_opaque_pointer

        self.is_pointer_arg = (
            "*" in self.original_type
            and not self.is_string
            and not self.is_opaque_pointer
        )

        self.type_no_star = self.type_.replace("*", "").strip()

        if self.is_string:
            self.type_ = "sol::stack_object"


class NativeFunc:
    def __init__(
        self,
        namespace: str,
        lua_name: str,
        cpp_name: str,
        args: list[Arg],
        return_type: str,
    ):
        self.namespace = namespace
        self.lua_name = lua_name
        self.cpp_name = cpp_name
        self.args = args
        self.original_return_type = return_type.strip()
        self.return_type = normalize_type(self.original_return_type)
        self.return_is_pointer = self.original_return_type in ("void*", "Any*")

        self.out_params = []

        if self.return_type != "void":
            self.out_params.append(
                {
                    "type": self.return_type,
                    "name": "retval",
                    "is_return": True,
                }
            )

        for arg in self.args:
            if arg.is_pointer_arg:
                self.out_params.append(
                    {
                        "type": arg.type_no_star,
                        "name": arg.name,
                        "is_return": False,
                    }
                )

    def get_fixed_return_type(self) -> str:
        if not self.out_params:
            return "void"

        types = [param["type"] for param in self.out_params]

        if len(types) == 1:
            return types[0]

        return f"std::tuple<{', '.join(types)}>"

    def get_fixed_arguments(self) -> str:
        arguments = []

        for arg in self.args:
            type_ = arg.type_no_star if arg.is_pointer_arg else arg.type_
            arguments.append(f"{type_} {arg.name}")

        return ", ".join(arguments)

    def get_call_arguments(self) -> str:
        arguments = []

        for arg in self.args:
            name = arg.name

            if arg.is_opaque_pointer:
                name = f"reinterpret_cast<{arg.original_type}>({name})"

            elif arg.is_pointer_arg:
                if arg.original_type == "BOOL*":
                    name = f"(BOOL*)&{name}"
                else:
                    name = f"&{name}"

            elif arg.is_string:
                name = (
                    f"{name}.is<const char*>() " f"? {name}.as<const char*>() : nullptr"
                )

            arguments.append(name)

        return ", ".join(arguments)

    def get_return_expression(self) -> str:
        if self.return_is_pointer:
            return "reinterpret_cast<uintptr_t>(retval)"

        if self.original_return_type == "BOOL":
            return "(bool)retval"

        return "retval"

    def __str__(self) -> str:
        wrapper_name = f"LUA_NATIVE_{self.namespace}_{self.lua_name}"

        return_type = self.get_fixed_return_type()
        arguments = self.get_fixed_arguments()
        call_arguments = self.get_call_arguments()

        lines = [
            f"{return_type} {wrapper_name}({arguments})",
            "\t{",
        ]

        native_call = f"{self.namespace}::{self.cpp_name}({call_arguments})"

        if self.return_type != "void":
            lines.append(f"\t\tauto retval = {native_call};")
        else:
            lines.append(f"\t\t{native_call};")

        if len(self.out_params) > 1:
            lines.append(f"\t\t{return_type} return_values{{}};")

            for i, param in enumerate(self.out_params):
                if param["is_return"]:
                    expression = self.get_return_expression()
                else:
                    expression = param["name"]

                lines.append(f"\t\tstd::get<{i}>(return_values) = {expression};")

            lines.append("\t\treturn return_values;")

        elif len(self.out_params) == 1:
            param = self.out_params[0]

            if param["is_return"]:
                expression = self.get_return_expression()
            else:
                expression = param["name"]

            lines.append(f"\t\treturn {expression};")

        lines.append("\t}")

        return "\n".join(lines)


def collect_declaration(lines: list[str], start: int) -> tuple[str, int]:
    declaration = []
    parentheses = 0
    started = False
    i = start

    while i < len(lines):
        line = lines[i]
        declaration.append(line)

        for char in line:
            if char == "(":
                parentheses += 1
                started = True
            elif char == ")":
                parentheses -= 1

        i += 1

        if started and parentheses <= 0:
            break

    return "\n".join(declaration), i


def parse_native_declaration(
    declaration: str,
    namespace: str,
) -> NativeFunc:
    declaration = declaration.replace(NATIVE_MARKER, "")
    declaration = declaration.replace("NATIVE_DECL", "").strip()
    match = re.search(
        r"([A-Za-z0-9_]\w*)\s*\((.*)\)\s+?\{.*\}",
        declaration,
        re.DOTALL,
    )

    if not match:
        raise ValueError(f"Unable to parse native declaration:\n{declaration}")

    cpp_name = match.group(1)
    args_string = match.group(2)

    return_type = declaration[: match.start()].strip()

    args = [parse_argument(arg) for arg in split_arguments(args_string)]

    return NativeFunc(
        namespace=namespace,
        lua_name=cpp_name,
        cpp_name=cpp_name,
        args=args,
        return_type=return_type,
    )


def get_native_func_from_header(path: Path) -> dict[str, list[NativeFunc]]:
    functions_per_namespaces = {}
    lines = path.read_text(encoding="utf-8").splitlines()
    current_namespace = ""
    pending_template = False
    skipped_templates = 0
    parse_errors = 0
    i = 0

    while i < len(lines):
        line = lines[i]
        stripped = line.strip()
        namespace_match = re.match(r"namespace\s+(\w+)", stripped)

        if namespace_match:
            current_namespace = namespace_match.group(1)
            functions_per_namespaces.setdefault(current_namespace, [])
            i += 1
            continue

        if stripped.startswith("template"):
            pending_template = True

        if NATIVE_MARKER not in line:
            i += 1
            continue

        declaration, next_index = collect_declaration(lines, i)
        i = next_index

        if pending_template or re.search(r"\btemplate\s*<", declaration):
            skipped_templates += 1
            pending_template = False
            continue

        pending_template = False

        try:
            native_func = parse_native_declaration(declaration, current_namespace)
            functions_per_namespaces[current_namespace].append(native_func)

        except (ValueError, IndexError) as error:
            parse_errors += 1
            print(f"[ERROR] {error}")

    print(f"Skipped templated natives: {skipped_templates}")
    print(f"Parsing errors: {parse_errors}")

    return functions_per_namespaces


def generate_lua_native_bindings(funcs: dict[str, list[NativeFunc]]):
    BINDINGS_DIR.mkdir(parents=True, exist_ok=True)
    generated_function_name = "void RegisterNatives(sol::state& L)"
    hpp_lines = [
        "#pragma once",
        "",
        "#include <sol/sol.hpp>",
        "#include <tuple>",
        "#include <cstdint>",
        "",
        "namespace Terminus::LuaJIT::Natives",
        "{",
        f"\t{generated_function_name};",
        "",
    ]

    for namespace_name in funcs:
        hpp_lines.append(f"\tvoid RegisterNatives_{namespace_name}(sol::state& L);")

    hpp_lines.append("}")

    (BINDINGS_DIR / "NativeBinding.hpp").write_text(
        "\n".join(hpp_lines) + "\n", encoding="utf-8"
    )

    cpp_lines = [
        '#include "NativeBinding.hpp"',
        "",
        "namespace Terminus::LuaJIT::Natives",
        "{",
    ]

    total_functions = 0

    for namespace_name, native_funcs in funcs.items():
        filepath = BINDINGS_DIR / f"{namespace_name}.cpp"

        file_lines = [
            '#include "NativeBinding.hpp"',
            '#include "game/rdr/Natives.hpp"',
            "",
            "namespace Terminus::LuaJIT::Natives",
            "{",
        ]

        for native_func in native_funcs:
            file_lines.append(f"\tstatic {native_func}\n")
            total_functions += 1

        file_lines.extend(
            [
                f"\tvoid RegisterNatives_{namespace_name}(sol::state& L)",
                "\t{",
                (
                    f"\t\tauto {namespace_name} = "
                    f'L["{namespace_name}"].get_or_create<sol::table>();'
                ),
            ]
        )

        for native_func in native_funcs:
            file_lines.append(
                f"\t\t{namespace_name}.set_function("
                f'"{native_func.lua_name}", '
                f"LUA_NATIVE_{namespace_name}_{native_func.lua_name});"
            )

        file_lines.extend(["\t}", "}"])
        filepath.write_text(
            "\n".join(file_lines) + "\n",
            encoding="utf-8",
        )

        cpp_lines.append(f"\tvoid RegisterNatives_{namespace_name}(sol::state& L);")

    cpp_lines.extend(["", f"\t{generated_function_name}", "\t{"])

    for namespace_name in funcs:
        cpp_lines.append(f"\t\tRegisterNatives_{namespace_name}(L);")

    cpp_lines.extend(["\t}", "}"])

    (BINDINGS_DIR / "NativeBinding.cpp").write_text(
        "\n".join(cpp_lines) + "\n",
        encoding="utf-8",
    )

    print(f"Generated bindings for {total_functions} natives")


if __name__ == "__main__":
    functions_per_namespace = get_native_func_from_header(NATIVES_HPP)
    generate_lua_native_bindings(functions_per_namespace)
