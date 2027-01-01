import re
from dataclasses import dataclass
from pathlib import Path

ROOT = Path(__file__).parents[2].resolve()
FEATS = ROOT / "src" / "game" / "features"
DOCS = ROOT / "docs" / "Lua API" / "Commands"


@dataclass
class Command:
    cmd: str
    name: str
    description: str = ""
    typename: str = "Toggle"


cmdlib: dict[str, list[Command]] = {}
class_sig = re.compile(
    r"\bclass\s+(?P<classname>\w+)\s*:\s*public\s+(?P<type>\b(?:Command|BoolCommand|LoopedCommand)\b)\b"
)


def append_command(match: re.Match, cmd_type: str):
    try:
        cmd = match.group("cmd")
        if cmd in cmdlib:
            return

        cmdlib.setdefault(cmd, [])
        name = match.group("name")
        desc = match.group("desc")
        type_name = "Toggle"
        if cmd_type == "Command":
            type_name = "Call To Action"

        cmdlib[cmd].append(Command(cmd, name, desc, type_name))
    except Exception as e:
        raise Exception(f"Failed to extract command information: {e}")


def parse(p: Path):
    if not p.is_dir():
        return

    for sub in p.iterdir():
        if sub.is_dir():
            parse(sub)
        else:
            txt = sub.read_text().strip()
            outside_def = re.search(
                r"(?P<type>\b(?:Command|BoolCommand)\b)\s*\w+(?:\{{|\()\s?\"(?P<cmd>\w+)\",\s?\"(?P<name>.*)\",\s?\"(?P<desc>.*)\",?\s?(?:true|false)?,?\s?(?:true|false)?\s?(?:\}}|\));",
                txt,
            )
            if outside_def:
                append_command(outside_def, outside_def.group("type"))

            cls_match = class_sig.search(txt)
            if not cls_match:
                continue

            clsname = cls_match.group("classname")
            if not clsname:
                raise Exception("Failed to extract class name!")

            initializer = re.search(
                rf"static\s+{clsname}\s*_{clsname}(?:\{{|\()\s?\"(?P<cmd>\w+)\",\s?\"(?P<name>.*)\",\s?\"(?P<desc>.*)\",?\s?(?:true|false)?\s?(?:\}}|\));",
                txt,
            )

            if not initializer:
                raise Exception(
                    f"Failed to extract static initializer from class {clsname} in file {sub}"
                )

            append_command(initializer, cls_match.group("type"))


def write_markdown():
    docstring = "<!-- markdownlint-disable -->\n\n"
    docstring += """# Commands

A list of all menu commands that can be invoked from Lua.

Some commands immediately execute a callback when invoked _(type: `Call To Action`)_ while others set menu features on/off _(type: `Toggle`)_.


"""
    docstring += "## Usage:\n\n"
    docstring += "```Lua\n"
    docstring += 'Commands.Call("bringall")\n'
    docstring += "```\n\n"

    for cmdlist in cmdlib.values():
        for command in cmdlist:
            docstring += f"### {command.name}\n\n"
            docstring += "| Command | Type | Description |\n| --- | --- | --- |\n"
            docstring += (
                f"| {command.cmd}| {command.typename} | {command.description} |\n\n"
            )

    (DOCS / "Commands.md").write_text(docstring + "\n", encoding="utf-8")


def write_lua():
    docstring = "---@meta\n\n"
    docstring += """--[[
This file can me imported into Lua scripts to have command hints
instead of having to look at the markdown reference. Example:

    local cmdmeta = require("CommandMeta") -- or whatever you named the file
    Commands.Call(cmdmeta.tptocamp) -- tptocamp shows information when hovered (feature's name, type, and description)

This is not necessary, just a convenience.
]]


"""
    docstring += "return {\n"

    for cmdlist in cmdlib.values():
        docstring += "\n".join(
            f'\t{command.cmd} = "{command.cmd}", -- __{command.name}__ _({command.typename})_: {command.description}\n'
            for command in cmdlist
        )

    (DOCS / "CommandMeta.d.lua").write_text(docstring + "}\n", encoding="utf-8")


if __name__ == "__main__":
    for p in FEATS.iterdir():
        parse(p)

    DOCS.mkdir(parents=True, exist_ok=True)
    write_markdown()
    write_lua()
    print(f"Generated docs for {len(cmdlib)} commands.")
