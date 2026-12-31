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


cmdlib: dict[str, list[Command]] = {}
class_sig = re.compile(
    r"\bclass\s+(?P<classname>\w+)\s*:\s*public\s+\b(?:Command|BoolCommand)\b\b"
)


def parse(p: Path):
    if not p.is_dir():
        return

    for sub in p.iterdir():
        if sub.is_dir():
            parse(sub)
        else:
            txt = sub.read_text().strip()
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
                    f"Failed to find the command's static initializer in file {sub.name}"
                )

            try:
                cmd = initializer.group("cmd")
                if cmd in cmdlib:
                    continue

                name = initializer.group("name")
                desc = initializer.group("desc")
                cmdlib.setdefault(cmd, [])
                cmdlib[cmd].append(Command(cmd, name, desc))
            except Exception as e:
                raise Exception(f"Failed to extract command information: {e}")


def write_markdown():
    docstring = "<!-- markdownlint-disable -->\n\n"
    docstring += (
        "# Commands\n\nA list of all menu commands that can be invoked from Lua.\n\n"
    )
    docstring += "## Usage:\n\n"
    docstring += "```Lua\n"
    docstring += 'Commands.Call("bringall")\n'
    docstring += "```\n\n"

    for cmdlist in cmdlib.values():
        for command in cmdlist:
            docstring += f"### {command.name}\n\n"
            docstring += "| Command | Description |\n| --- | --- |\n"
            docstring += f"| {command.cmd} | {command.description} |\n\n"

    (DOCS / "Commands.md").write_text(docstring + "\n", encoding="utf-8")


def write_lua():
    docstring = "---@meta\n\n"
    docstring += """--[[
This file can me imported into Lua scripts to have command hints
so instead of having to look at the markdown doc, you can simply
index this table. Example:

local cmdmeta = require("CommandMeta") -- or whatever you named the file
Commands.Call(cmdmeta.tptocamp) -- tptocamp shows information when hovered (menu feature's name and description)

This is not necessary, just a convenience.
]]


"""
    docstring += "return {\n"

    for cmdlist in cmdlib.values():
        docstring += "\n".join(
            f'\t{command.cmd} = "{command.cmd}", -- __{command.name}:__ {command.description}\n'
            for command in cmdlist
        )

    (DOCS / "CommandMeta.d.lua").write_text(docstring + "}\n", encoding="utf-8")


if __name__ == "__main__":
    for p in FEATS.iterdir():
        parse(p)

    DOCS.mkdir(parents=True, exist_ok=True)
    write_markdown()
    write_lua()
