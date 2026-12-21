# Copyright 2026 SAMURAI https://github.com/xesdoog
# License: GPL-3.0. Do whatever you want with this code.


# [[Summary]]
# Parses annotated C++ Lua bindings to generate Lua Language Server (LuaLS) stubs
# and Markdown documentation.
#
# The current configuration is project-specific. Change the paths below or add
# command-line arguments to make the generator fully project-agnostic.
#
# Annotations must use multiline comments beginning with '/*@projectName' and
# ending with '@*/'.
#
# Why parse comments instead of C++ itself using something like clang? Well,
# first and foremost, zero dependencies. More importantly, projects can expose
# Lua APIs in a multitude of different ways, making a single C++ parsing strategy
# highly impractical. This little gremlin has generated approximately 40k combined
# files of LuaLS stubs and Markdown documentations across 3 projects: 2 using
# sol and one using Lua C API.
#
# [Supported API Types]:
#   - Tables with fields and functions.
#   - Classes with constructors, operators, fields, and methods.
#   - Enums.
#   - Loose functions, which are treated as globals and collected in the
#     Global Table documentation (Lua's _G).
#
# [Function Overloads]
# Functions and methods can be overloaded in two ways:
#
# 1. Multiple annotations:
#
#   /*@myproject.function my_lua_function A function that does some stuff.
#   * param requiredInt<integer> A required integer.
#   * param optionalInt<integer?> An optional integer.
#   @*/
#
#   /*@myproject.function my_lua_function A function that does some stuff.
#   * param requiredInt<integer> A required integer.
#   * param nowAlsoRequired<integer> This parameter is now required.
#   * param p2<table> Blah blah blah.
#   * return boolean
#   @*/
#
# 2. The 'overload' keyword:
#
#   The overload signature is parsed as written.
#
#   /*@myproject.function my_lua_function A function that does some stuff.
#   * param requiredInt<integer> A required integer.
#   * param optionalInt<integer?> An optional integer.
#   * overload fun(requiredInt: integer, nowAlsoRequired: integer, p2: table): boolean
#   @*/
#
# [Enums]
# Lua does not have native enum types but LuaLS supports enum annotations.
# The generator distinguishes between generic enum stubs and typed enums based
# on the field annotations.
#
# 1. Generic enums:
#
#   Fields annotated with a generic 'integer' type produce a `class : integer` stub
#
#   /*@myproject.enum eExampleEnum
#   * field ZERO<integer> Zero.
#   * field ONE<integer> One.
#   * field TWO<integer> Two.
#   * field THREE<integer> Three.
#   * field SIXTY_NINE<integer> Hehe.
#   @*/
#
# 2. Typed enums:
#
#   Fields annotated with their actual integer values produce a fully defined
#   LuaLS enum with named constants. Although these definitions are stubs rather
#   than runtime implementations, they enable more precise type hints and
#   autocompletion for functions that accept the enum as an argument.
#
#   /*@myproject.enum eExampleEnum
#   * field ZERO<0> Zero.
#   * field ONE<1> One.
#   * field TWO<2> Two.
#   * field THREE<3> Three.
#   * field SIXTY_NINE<69> Hehe.
#   @*/
#
# [Descriptions]
# Description placement depends on the type of definition being annotated.
#
# Tables, classes, and enums can contain multiple members so their annotations
# use member keywords such as 'field', 'method', and 'function' to associate
# descriptions with individual members. Container-level descriptions can be
# declared separately using the 'description' keyword.
#
# Other definitions such as standalone functions take their descriptions
# directly from the definition line and do not require a separate keyword.
#
# Example:
#
#   /*@myProject.table MyFunctionTable
#   * description
#       A table containing some useful functions.
#   @*/
#
#   /*@myProject.function do_the_thing Does the most important thing ever.
#   *
#   @*/
#


import os, re, shutil
from dataclasses import dataclass, field
from pathlib import Path

ANNOTATION_RE = re.compile(
    r"/\*\s?@terminus\.(?P<header>.+?)[\r\n](?P<body>.*?)[\r\n]\s*@\*/",
    re.DOTALL,
)

HEADER_RE = re.compile(
    r"^(?P<kind>\w+)\s+(?P<name>\S+)(?:\s+?\:\s+(?P<baseclass>\w+))?(?:\s+(?P<description>.*))?.*$"
)

PARAM_RE = re.compile(
    r"^(?P<name>[^<\s]+)<(?P<type>[^>]+)>(?:\s+(?P<description>.*))?$"
)

LUA_REF_RE = re.compile(r"(\]\()lua://([\w.]+)(\))")

# place a [filename: dirname] here to move the generated docs for that file into a subfolder
GROUPED_DEFS: dict[str, str] = {"LuaImGuiEnums": "ImGui/Enums"}


@dataclass
class Parameter:
    name: str
    type: str
    description: str = ""


@dataclass
class ReturnValue:
    type: str
    description: str = ""


@dataclass
class ApiMember:
    kind: str
    name: str
    owner: str | None = None
    description: str = ""
    type: str | None = None
    parameters: list[Parameter] = field(default_factory=list)
    returns: list[ReturnValue] = field(default_factory=list)
    overloads: list[str] = field(default_factory=list)


@dataclass
class ApiLibrary:
    name: str
    kind: str
    base_class: str | None = None
    description: str = ""
    is_typed_enum: bool = False
    source_path: Path | None = None
    members: list[ApiMember] = field(default_factory=list)


@dataclass
class ApiModel:
    libraries: list[ApiLibrary] = field(default_factory=list)
    unresolved_members: list[ApiMember] = field(default_factory=list)
    global_table: ApiLibrary = field(
        default_factory=lambda: ApiLibrary(
            name="Global Table",
            kind="table",
        )
    )

    def add(self, item: ApiLibrary | ApiMember, source: Path):
        if isinstance(item, ApiLibrary):
            item.source_path = source
            existing = next(
                (lib for lib in self.libraries if lib.name == item.name),
                None,
            )

            if existing:
                raise ValueError(
                    f"Duplicate API library '{item.name}' "
                    f"in '{existing.source_path}' and '{source}'"
                )

            self.libraries.append(item)

        else:
            self.unresolved_members.append(item)

    def resolve(self):
        libraries = {lib.name: lib for lib in self.libraries}

        for member in self.unresolved_members:
            owner = libraries.get(member.owner)

            if owner is None:
                owner = self.global_table

            owner.members.append(member)

        self.unresolved_members.clear()

    def all_libraries(self) -> list[ApiLibrary]:
        return [*self.libraries, self.global_table]


def get_library_relative_path(lib: ApiLibrary) -> Path:
    if lib.source_path is None:
        return Path(f"{lib.name}.md")

    override = GROUPED_DEFS.get(lib.source_path.stem)

    if override:
        return Path(override) / f"{lib.name}.md"

    return lib.source_path.parent / f"{lib.name}.md"


# LuaLS has a global symbol index so you can reference any symbol
# using this simple annotation: [Example](lua://Example).
#
# We can't do that in Markdown so we have to make our own symbol resolution.
class MarkdownSymbolResolver:
    def __init__(self, model: ApiModel):
        self.references: dict[str, tuple[Path, str | None]] = {}

        for lib in model.all_libraries():
            relative_path = get_library_relative_path(lib)
            self.references[lib.name] = (relative_path, None)

            for member in lib.members:
                key = f"{lib.name}.{member.name}"

                if key in self.references:
                    continue  # duplicate = overloaded func. skip and use the firdt one

                self.references[key] = (
                    relative_path,
                    md_anchor(member.name),
                )

                if lib.name == "Global Table":
                    self.references[member.name] = (
                        relative_path,
                        md_anchor(member.name),
                    )

    def resolve(self, text: str, current_file: Path) -> str:
        def replace(match: re.Match) -> str:
            reference = match.group(2)
            target = self.references.get(reference)
            if target is None:
                return match.group(0)

            target_file, anchor = target

            relative = Path(
                os.path.relpath(target_file, current_file.parent)
            ).as_posix()

            if anchor:
                relative += f"#{anchor}"

            return f"{match.group(1)}{relative}{match.group(3)}"

        return LUA_REF_RE.sub(replace, text)


def clear_dir(dir: Path, ignoreNames: tuple[str, ...] = None):
    if not dir.exists():
        return

    for p in dir.iterdir():
        if ignoreNames and p.name in ignoreNames:
            continue

        if p.is_dir():
            shutil.rmtree(p, ignore_errors=True)
        else:
            p.unlink(missing_ok=True)


def clean_line(line: str) -> str:
    line = line.strip()
    if line.startswith("*"):
        line = line[1:].lstrip()

    return line


def split_member_name(name: str) -> tuple[str | None, str]:
    if "." not in name:
        return None, name

    owner, member = name.rsplit(".", 1)

    if not owner or not member:
        raise ValueError(f"Invalid member name: {name!r}")

    return owner, member


def parse_field(value: str, owner: ApiLibrary = None) -> ApiMember:
    match = PARAM_RE.match(value.strip())
    if not match:
        raise ValueError(f"Invalid field declaration: {value!r}")

    name = match.group("name")
    type = match.group("type")
    if owner and owner.kind == "enum":
        try:
            int(type)
            owner.is_typed_enum = True
        except:
            pass

    return ApiMember(
        kind="field",
        name=name,
        type=type,
        description=(match.group("description") or "").strip(),
    )


def parse_param(value: str) -> Parameter:
    match = PARAM_RE.match(value.strip())
    if not match:
        raise ValueError(f"Invalid parameter declaration: {value!r}")

    return Parameter(
        name=match.group("name"),
        type=match.group("type"),
        description=(match.group("description") or "").strip(),
    )


def parse_return(value: str) -> ReturnValue:
    """
    Return syntax is currently:

            return Pointer
            return integer address The memory address.

            Notice the word address between the type and the description,
            that's because LuaLS uses the first word after the type as the name of the return.
    """

    parts = value.strip().split(maxsplit=1)
    if not parts:
        raise ValueError("Return declaration has no type")

    return ReturnValue(
        type=parts[0],
        description=parts[1].strip() if len(parts) > 1 else "",
    )


def parse_annotation(header: str, body: str) -> ApiMember | ApiLibrary:
    header_match = HEADER_RE.match(header.strip())

    if not header_match:
        raise ValueError(f"Invalid annotation header: {header!r}")

    annotation_kind = header_match.group("kind")
    name = header_match.group("name")
    base = header_match.group("baseclass")
    description = header_match.group("description") or ""

    if annotation_kind not in {"class", "table", "enum"}:
        owner, name = split_member_name(name)

        result = ApiMember(
            kind=annotation_kind,
            name=name,
            owner=owner,
            description=description,
        )
    else:
        result = ApiLibrary(
            name=name,
            kind=annotation_kind,
            base_class=base,
        )

    lines = [clean_line(line) for line in body.splitlines()]
    description_lines = []

    in_description = False

    current_owner = result if isinstance(result, ApiLibrary) else None
    current_member = result if isinstance(result, ApiMember) else None

    member_kinds = (
        "constructor|operator|method|function|table|class|field|param|return|type"
    )

    for line in lines:
        if not line:
            if in_description:
                description_lines.append("")
            continue

        if line == "description":
            in_description = True
            continue

        if in_description:
            if re.match(rf"^({member_kinds})\b", line):
                in_description = False
            else:
                description_lines.append(line)
                continue

        member_match = re.match(
            r"^(constructor|operator|method|function|field)\s+(.*?)$",
            line,
        )

        if member_match:
            member_kind = member_match.group(1)
            declaration = member_match.group(2).strip()

            if member_kind == "field":
                current_member = parse_field(
                    declaration,
                    current_owner,
                )
            else:
                member_name, _, member_description = declaration.partition(" ")

                current_member = ApiMember(
                    kind=member_kind,
                    name=member_name,
                    description=member_description.strip(),
                )

            result.members.append(current_member)
            continue

        if current_member:
            if line.startswith("param "):
                current_member.parameters.append(parse_param(line[6:]))
                continue

            if line.startswith("return "):
                current_member.returns.append(parse_return(line[7:]))
                continue

            if line.startswith("overload ") and current_member.kind in (
                "function",
                "method",
            ):
                current_member.overloads.append(line[9:])
                continue

    if isinstance(result, ApiLibrary):
        result.description = "\n".join(description_lines).strip()

    return result


def parse_source(source: str, model: ApiModel, source_path: Path):
    for match in ANNOTATION_RE.finditer(source):
        item = parse_annotation(
            match.group("header"),
            match.group("body"),
        )

        model.add(item, source_path)


def parse_typed_enum(lib: ApiLibrary):
    if not lib.is_typed_enum:
        raise ValueError("Library is not a typed enum!")

    out = f"---@enum {lib.name}\n{lib.name} = {{"
    for member in lib.members:
        if member.kind != "field":
            continue

        out += f"\n\t{member.name} = {member.type}"
        if member.description:
            out += f", -- {member.description}"
        else:
            out += ","

    out += "\n}\n"
    return out


def parse_lib(lib: ApiLibrary):
    methods: list[ApiMember] = []
    out = ""

    if lib.name != "Global Table":
        if lib.description:
            out += f"-- {"\n-- ".join(line for line in lib.description.split("\n"))}\n"

        out += f"---@class {lib.name}"
        if lib.base_class:
            out += f" : {lib.base_class}"
        elif lib.kind == "enum":
            out += " : integer"

        out += "\n"

    for member in lib.members:
        if member.kind in ("function", "method"):
            methods.append(member)
        elif member.kind == "operator":
            out += f"---@operator {member.name}({"| ".join(p.type for p in member.parameters)}): {member.returns[0].type}\n"
        elif member.kind == "field":
            field_type = member.type or "any"
            description = member.description or ""
            out += f"---@field {member.name} {field_type} {description}\n"
        elif member.kind == "constructor":
            if member.name == "__call":
                out += f"---@overload fun({", ".join(f"{p.name}: {p.type}" for p in member.parameters)}): {lib.name}\n"
            else:
                methods.append(member)

    if lib.name != "Global Table":
        out += f"{lib.name} = {{}}\n\n"

    index_char = ":" if lib.kind == "class" else "."
    for method in methods:
        if method.description:
            out += f"-- {"\n--\n-- ".join(l for l in method.description.split("~~"))}\n"

        for sig in method.overloads:
            out += f"---@overload {sig}\n"

        for p in method.parameters:
            out += f"---@param {p.name} {p.type} {p.description}\n"

        for r in method.returns:
            out += f"---@return {r.type} {r.description}\n"

        prefix = lib.name + index_char if lib.name != "Global Table" else ""
        out += f"function {prefix}{method.name}({", ".join(p.name for p in method.parameters)}) end\n\n"

    return out


def parse_lua(lib: ApiLibrary, write_path: Path):
    docstring = "---@meta\n\n"

    if lib.is_typed_enum:
        docstring += parse_typed_enum(lib)
    else:
        docstring += parse_lib(lib)

    libpath = write_path / (lib.name + ".d.lua")
    with libpath.open(mode="w", encoding="utf-8", newline="\n") as f:
        f.write(docstring.strip() + "\n")


def gen_luals_stubs(libraries: list[ApiLibrary], docs_path: Path):
    if not libraries:
        return

    docs_path.mkdir(parents=True, exist_ok=True)

    for lib in libraries:
        parse_lua(lib, docs_path)


def md_escape(value: str) -> str:
    return value.replace("|", "\\|").replace("\n", " ")


def md_description(description: str) -> str:
    if not description:
        return ""

    paragraphs = [
        paragraph.strip() for paragraph in description.split("~~") if paragraph.strip()
    ]
    return "\n\n".join(paragraphs)


def md_type(type_name: str) -> str:
    return f"`{type_name}`"


def md_params(parameters: list[Parameter]) -> str:
    if not parameters:
        return ""

    output = [
        "### Parameters",
        "",
        "| Name | Type | Description |",
        "| --- | --- | --- |",
    ]

    for param in parameters:
        description = md_escape(param.description)
        output.append(f"| `{param.name}` | {md_type(param.type)} | {description} |")

    return "\n".join(output)


def md_returns(returns: list[ReturnValue]) -> str:
    if not returns:
        return ""

    output = [
        "### Returns",
        "",
        "| Type | Description |",
        "| --- | --- |",
    ]

    for ret in returns:
        description = md_escape(ret.description)
        output.append(f"| {md_type(ret.type)} | {description} |")

    return "\n".join(output)


def md_method(method: ApiMember, lib: ApiLibrary) -> str:
    index_char = ":" if lib.kind == "class" else "."
    params = ", ".join(param.name for param in method.parameters)
    prefix = lib.name + index_char if lib.name != "Global Table" else ""
    signature = f"{prefix}{method.name}({params})"

    output = [
        f'<a id="{md_anchor(method.name)}"></a>',
        f"## `{method.name}`",
        "",
        "```lua",
        f"function {signature} end",
        "```",
    ]

    description = md_description(method.description)
    if description:
        output.extend(["", description])

    params_doc = md_params(method.parameters)
    if params_doc:
        output.extend(["", params_doc])

    returns_doc = md_returns(method.returns)
    if returns_doc:
        output.extend(["", returns_doc])

    return "\n".join(output)


def md_operator(operator: ApiMember) -> str:
    params = " | ".join(param.type for param in operator.parameters)
    return_type = operator.returns[0].type if operator.returns else "any"

    output = [
        f'<a id="{md_anchor(operator.name)}"></a>',
        f"### `{operator.name}`",
        "",
        "```lua",
        f"---@operator __{operator.name}({params}): {return_type}",
        "```",
    ]

    description = md_description(operator.description)
    if description:
        output.extend(["", description])

    return "\n".join(output)


def md_field(field: ApiMember) -> str:
    field_type = field.type or "any"

    return (
        f'| <a id="{md_anchor(field.name)}"></a>`{field.name}` | '
        f"{md_type(field_type)} | "
        f"{md_escape(field.description)} |"
    )


def md_anchor(name: str) -> str:
    slug = name.lower()
    slug = re.sub(r"[^\w-]+", "-", slug)
    return slug.strip("-")


def parse_markdown(
    lib: ApiLibrary,
    write_path: Path,
    ref_index: MarkdownSymbolResolver,
    relative_path: Path,
):
    docstring = f"<!-- markdownlint-disable -->\n\n# {lib.name}\n\n"
    description = md_description(lib.description)
    if description:
        docstring += description + "\n\n"

    methods: list[ApiMember] = []
    operators: list[ApiMember] = []
    fields: list[ApiMember] = []
    constructors: list[ApiMember] = []

    for member in lib.members:
        if member.kind in ("function", "method"):
            methods.append(member)
        elif member.kind == "operator":
            operators.append(member)
        elif member.kind == "field":
            fields.append(member)
        elif member.kind == "constructor":
            constructors.append(member)

    if constructors and lib.name != "Global Table":
        docstring += "## Constructors\n\n"
        for constructor in constructors:
            if constructor.name == "__call":
                params = ", ".join(param.name for param in constructor.parameters)
                docstring += (
                    f'<a id="{md_anchor(constructor.name)}"></a>\n'
                    f"```lua\n{lib.name}({params})\n```\n"
                )
            else:
                docstring += md_method(constructor, lib) + "\n"

            description = md_description(constructor.description)
            if description:
                docstring += f"\n{description}\n"

            params_doc = md_params(constructor.parameters)
            if params_doc:
                docstring += f"\n{params_doc}\n"

    if operators:
        docstring += "## Operators\n\n"
        for operator in operators:
            docstring += md_operator(operator)
            docstring += "\n\n"

    if fields:
        docstring += "## Fields\n\n"
        docstring += "| Name | Type | Description |\n" "| --- | --- | --- |\n"

        for field in fields:
            docstring += md_field(field) + "\n"

        docstring += "\n"

    if methods:
        docstring += "## Methods\n\n"
        for method in methods:
            docstring += md_method(method, lib)
            docstring += "\n\n"

    libpath = write_path / f"{lib.name}.md"
    docstring = ref_index.resolve(docstring, relative_path)

    with libpath.open(mode="w", encoding="utf-8", newline="\n") as f:
        f.write(docstring.strip() + "\n")


def gen_markdown_docs(
    libraries: list[ApiLibrary], docs_path: Path, ref_index: MarkdownSymbolResolver
):
    for lib in libraries:
        for lib in libraries:
            relative_path = get_library_relative_path(lib)
            write_path = docs_path / relative_path.parent

            write_path.mkdir(parents=True, exist_ok=True)
            parse_markdown(lib, write_path, ref_index, relative_path)


def collect_sources(root: Path, model: ApiModel):
    for source in sorted(root.rglob("*.cpp")):
        relative_path = source.relative_to(root)

        parse_source(
            source.read_text(encoding="utf-8"),
            model,
            relative_path,
        )


def get_output_directory(lib: ApiLibrary, root: Path) -> Path:
    if lib.source_path is None:
        return root

    override = GROUPED_DEFS.get(lib.source_path.stem)

    if override:
        return root / override

    return root / lib.source_path.parent


def generate(root: Path, luals: Path, markdown: Path):
    model = ApiModel()

    collect_sources(root, model)
    model.resolve()

    resolver = MarkdownSymbolResolver(model)

    for lib in model.all_libraries():
        relative_path = get_library_relative_path(lib)

        lua_out = luals / relative_path.parent
        lua_out.mkdir(parents=True, exist_ok=True)

        parse_lua(lib, lua_out)

    gen_markdown_docs(
        model.all_libraries(),
        markdown,
        resolver,
    )


if __name__ == "__main__":
    root = Path(__file__).parent.parent.parent.resolve()
    libs = root / "src" / "Lua" / "bindings"
    if not libs.exists() or not libs.is_dir():
        print(f"Invaid bindings path: '{libs}'")
        exit(1)

    api_root = root / "docs" / "Lua API"
    luals_root = api_root / "LuaLS"
    md_root = api_root / "Docs"

    if not luals_root.exists() or not luals_root.is_dir():
        try:
            luals_root.mkdir(parents=True, exist_ok=True)
        except Exception as e:
            print(f"Failed to create language definitions folder: {e}")
            exit(1)

    if not md_root.exists() or not md_root.is_dir():
        try:
            md_root.mkdir(parents=True, exist_ok=True)
        except Exception as e:
            print(f"Failed to create markdown docs folder: {e}")
            exit(1)

    clear_dir(luals_root, ignoreNames=("Natives"))
    clear_dir(md_root)
    generate(libs, luals_root, md_root)
