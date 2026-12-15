# Icons

[This file](./icons.lua) can be imported by Lua scritps to be used in ImGui. It returns a table of named codepoints for `Lucide v1.91.0`.

## Usage Example

```Lua
local icons = require("icons")
Gui.RegisterImGui(function()
	ImGui.Text("%s cat.exe", icons.ICON_LC_CAT)
end)
```
