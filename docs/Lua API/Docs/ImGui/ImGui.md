<!-- markdownlint-disable -->

# ImGui

## Methods

<a id="pushid"></a>
## `PushID`

```lua
function ImGui.PushID(id) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `id` | `integer` |  |

<a id="popid"></a>
## `PopID`

```lua
function ImGui.PopID() end
```

<a id="getitemid"></a>
## `GetItemID`

```lua
function ImGui.GetItemID() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` | itemID |

<a id="showdemowindow"></a>
## `ShowDemoWindow`

```lua
function ImGui.ShowDemoWindow() end
```

<a id="showdemowindow"></a>
## `ShowDemoWindow`

```lua
function ImGui.ShowDemoWindow(pOpen) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `pOpen` | `boolean` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="gettime"></a>
## `GetTime`

```lua
function ImGui.GetTime() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` | frameTime |

<a id="getframecount"></a>
## `GetFrameCount`

```lua
function ImGui.GetFrameCount() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` |  |

<a id="getfontsize"></a>
## `GetFontSize`

```lua
function ImGui.GetFontSize() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` |  |

<a id="getclipboardtext"></a>
## `GetClipboardText`

```lua
function ImGui.GetClipboardText() end
```

### Returns

| Type | Description |
| --- | --- |
| `string` |  |

<a id="setclipboardtext"></a>
## `SetClipboardText`

```lua
function ImGui.SetClipboardText(text) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |

<a id="setmousecursor"></a>
## `SetMouseCursor`

```lua
function ImGui.SetMouseCursor(cursorIdx) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `cursorIdx` | `integer` | [ImGuiMouseCursor](Enums/ImGuiMouseCursor.md) index |

<a id="sliderint"></a>
## `SliderInt`

```lua
function ImGui.SliderInt(label, v, vMin, vMax) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `integer` |  |
| `vMin` | `integer` | Minimum value |
| `vMax` | `integer` | Maximum value |

### Returns

| Type | Description |
| --- | --- |
| `integer` | v |
| `boolean` | changed |

<a id="sliderint"></a>
## `SliderInt`

```lua
function ImGui.SliderInt(label, v, vMin, vMax, fmt, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `integer` |  |
| `vMin` | `integer` | Minimum value |
| `vMax` | `integer` | Maximum value |
| `fmt` | `string` | format string |
| `flags` | `integer?` | Optional [ImGuiSliderFlags](Enums/ImGuiSliderFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `integer` | v |
| `boolean` | changed |

<a id="sliderfloat"></a>
## `SliderFloat`

```lua
function ImGui.SliderFloat(label, v, vMin, vMax) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `number` |  |
| `vMin` | `number` | Minimum value |
| `vMax` | `number` | Maximum value |

### Returns

| Type | Description |
| --- | --- |
| `number` | v |
| `boolean` | changed |

<a id="sliderfloat"></a>
## `SliderFloat`

```lua
function ImGui.SliderFloat(label, v, vMin, vMax, fmt, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `number` |  |
| `vMin` | `number` | Minimum value |
| `vMax` | `number` | Maximum value |
| `fmt` | `string` | format string |
| `flags` | `integer?` | Optional [ImGuiSliderFlags](Enums/ImGuiSliderFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `number` | v |
| `boolean` | changed |

<a id="inputint"></a>
## `InputInt`

```lua
function ImGui.InputInt(label, v) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `integer` |  |

### Returns

| Type | Description |
| --- | --- |
| `integer` | v |
| `boolean` | changed |

<a id="inputint"></a>
## `InputInt`

```lua
function ImGui.InputInt(label, v, step, stepFast, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `integer` |  |
| `step` | `integer` | step |
| `stepFast` | `integer` | fast step |
| `flags` | `integer?` | Optional [ImGuiInputTextFlags](Enums/ImGuiInputTextFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `integer` | v |
| `boolean` | changed |

<a id="inputfloat"></a>
## `InputFloat`

```lua
function ImGui.InputFloat(label, v) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `number` |  |

### Returns

| Type | Description |
| --- | --- |
| `number` | v |
| `boolean` | changed |

<a id="inputfloat"></a>
## `InputFloat`

```lua
function ImGui.InputFloat(label, v, step, stepFast, fmt) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `number` |  |
| `step` | `number` | step |
| `stepFast` | `number` | fast step |
| `fmt` | `string?` | Optional format string |

### Returns

| Type | Description |
| --- | --- |
| `number` | v |
| `boolean` | changed |

<a id="inputfloat"></a>
## `InputFloat`

```lua
function ImGui.InputFloat(label, v, step, stepFast, fmt, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `number` |  |
| `step` | `number` | step |
| `stepFast` | `number` | fast step |
| `fmt` | `string` | format string |
| `flags` | `integer?` | Optional [ImGuiInputTextFlags](Enums/ImGuiInputTextFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `number` | v |
| `boolean` | changed |

<a id="inputdouble"></a>
## `InputDouble`

```lua
function ImGui.InputDouble(label, v) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `number` |  |

### Returns

| Type | Description |
| --- | --- |
| `number` | v |
| `boolean` | changed |

<a id="inputdouble"></a>
## `InputDouble`

```lua
function ImGui.InputDouble(label, v, step, stepFast, fmt) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `number` |  |
| `step` | `number` | step |
| `stepFast` | `number` | fast step |
| `fmt` | `string?` | Optional format string |

### Returns

| Type | Description |
| --- | --- |
| `number` | v |
| `boolean` | changed |

<a id="inputdouble"></a>
## `InputDouble`

```lua
function ImGui.InputDouble(label, v, step, stepFast, fmt, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `number` |  |
| `step` | `number` | step |
| `stepFast` | `number` | fast step |
| `fmt` | `string` | format string |
| `flags` | `integer?` | Optional [ImGuiInputTextFlags](Enums/ImGuiInputTextFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `number` | v |
| `boolean` | changed |

<a id="inputtext"></a>
## `InputText`

```lua
function ImGui.InputText(label, text, bufferSize, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `text` | `string` |  |
| `bufferSize` | `integer` |  |
| `flags` | `integer?` | Optional [ImGuiInputTextFlags](Enums/ImGuiInputTextFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `string` | text |
| `boolean` | changed |

<a id="inputtextwithhint"></a>
## `InputTextWithHint`

```lua
function ImGui.InputTextWithHint(label, hint, text, bufferSize, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `hint` | `string` |  |
| `text` | `string` |  |
| `bufferSize` | `integer` |  |
| `flags` | `integer?` | Optional [ImGuiInputTextFlags](Enums/ImGuiInputTextFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `string` | text |
| `boolean` | changed |

<a id="inputtextmultiline"></a>
## `InputTextMultiline`

```lua
function ImGui.InputTextMultiline(label, text, bufferSize) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `text` | `string` |  |
| `bufferSize` | `integer` |  |

### Returns

| Type | Description |
| --- | --- |
| `string` | text |
| `boolean` | changed |

<a id="inputtextmultiline"></a>
## `InputTextMultiline`

```lua
function ImGui.InputTextMultiline(label, text, bufferSize, flags, size) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `text` | `string` |  |
| `bufferSize` | `integer` |  |
| `flags` | `integer` | [ImGuiInputTextFlags](Enums/ImGuiInputTextFlags.md) |
| `size` | `Vector2?` | Optional widget size |

### Returns

| Type | Description |
| --- | --- |
| `string` | text |
| `boolean` | changed |

<a id="colorbutton"></a>
## `ColorButton`

```lua
function ImGui.ColorButton(label, color) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `color` | `Vector4` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | clicked |

<a id="colorbutton"></a>
## `ColorButton`

```lua
function ImGui.ColorButton(label, color, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `color` | `Vector4` |  |
| `flags` | `integer?` | Optional [ImGuiColorEditFlags](Enums/ImGuiColorEditFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | clicked |

<a id="colorbutton"></a>
## `ColorButton`

```lua
function ImGui.ColorButton(label, color, flags, size) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `color` | `Vector4` |  |
| `flags` | `integer` | [ImGuiColorEditFlags](Enums/ImGuiColorEditFlags.md) |
| `size` | `Vector2?` | Optional picker size |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | clicked |

<a id="coloredit3"></a>
## `ColorEdit3`

```lua
function ImGui.ColorEdit3(label, outCol, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `outCol` | `Vector3` |  |
| `flags` | `integer?` | Optional [ImGuiColorEditFlags](Enums/ImGuiInputTextFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | changed Returns true when the color changes. The vector is mutated in-place. |

<a id="colorpicker3"></a>
## `ColorPicker3`

```lua
function ImGui.ColorPicker3(label, outCol, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `outCol` | `Vector3` |  |
| `flags` | `integer?` | Optional [ImGuiColorEditFlags](Enums/ImGuiInputTextFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | changed Returns true when the color changes. The vector is mutated in-place. |

<a id="coloredit4"></a>
## `ColorEdit4`

```lua
function ImGui.ColorEdit4(label, outCol, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `outCol` | `Vector4` |  |
| `flags` | `integer?` | Optional [ImGuiColorEditFlags](Enums/ImGuiInputTextFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | changed Returns true when the color changes. The vector is mutated in-place. |

<a id="colorpicker4"></a>
## `ColorPicker4`

```lua
function ImGui.ColorPicker4(label, outCol, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `outCol` | `Vector4` |  |
| `flags` | `integer?` | Optional [ImGuiColorEditFlags](Enums/ImGuiInputTextFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | changed Returns true when the color changes. The vector is mutated in-place. |

<a id="sameline"></a>
## `SameLine`

```lua
function ImGui.SameLine() end
```

<a id="sameline"></a>
## `SameLine`

```lua
function ImGui.SameLine(offsetX, spacing) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `offsetX` | `number` | X position to start at. Defaults to `0`. |
| `spacing` | `number?` | Optional spacing after the previous item. Defaults to the current item spacing. |

<a id="newline"></a>
## `NewLine`

```lua
function ImGui.NewLine() end
```

<a id="spacing"></a>
## `Spacing`

```lua
function ImGui.Spacing() end
```

<a id="separator"></a>
## `Separator`

```lua
function ImGui.Separator() end
```

<a id="separatorex"></a>
## `SeparatorEx`

```lua
function ImGui.SeparatorEx(flags, thickness) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `flags` | `integer` | [ImGuiSeparatorFlags](Enums/ImGuiSeparatorFlags.md) |
| `thickness` | `number?` | Optional separator thickness. Defaults to 1.0 |

<a id="indent"></a>
## `Indent`

```lua
function ImGui.Indent(indentX) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `indentX` | `number?` | Optional indentation width. Defaults to the current item spacing. |

<a id="unindent"></a>
## `Unindent`

```lua
function ImGui.Unindent(indentX) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `indentX` | `number?` | Optional indentation width. Defaults to the current item spacing. |

<a id="begindisabled"></a>
## `BeginDisabled`

```lua
function ImGui.BeginDisabled(cond) end
```

Disables all ImGui widgets created between this call and EndDisabled

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `cond` | `boolean?` | Optional condition |

<a id="enddisabled"></a>
## `EndDisabled`

```lua
function ImGui.EndDisabled() end
```

<a id="dummy"></a>
## `Dummy`

```lua
function ImGui.Dummy(size) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `size` | `Vector2` |  |

<a id="getmousepos"></a>
## `GetMousePos`

```lua
function ImGui.GetMousePos() end
```

### Returns

| Type | Description |
| --- | --- |
| `Vector2` | cursorPos |

<a id="teleportmousepos"></a>
## `TeleportMousePos`

```lua
function ImGui.TeleportMousePos(pos) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `pos` | `Vector2` |  |

<a id="ismouseposvalid"></a>
## `IsMousePosValid`

```lua
function ImGui.IsMousePosValid(pos) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `pos` | `Vector2` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="getcursorpos"></a>
## `GetCursorPos`

```lua
function ImGui.GetCursorPos() end
```

### Returns

| Type | Description |
| --- | --- |
| `Vector2` | cursorPos |

<a id="getcursorposx"></a>
## `GetCursorPosX`

```lua
function ImGui.GetCursorPosX() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` | x Current X position relative to the current window. |

<a id="getcursorposy"></a>
## `GetCursorPosY`

```lua
function ImGui.GetCursorPosY() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` | y Current Y position relative to the current window. |

<a id="setcursorpos"></a>
## `SetCursorPos`

```lua
function ImGui.SetCursorPos(pos) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `pos` | `Vector2` |  |

<a id="setcursorposx"></a>
## `SetCursorPosX`

```lua
function ImGui.SetCursorPosX(x) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `x` | `number` | X position relative to the current window. |

<a id="setcursorposy"></a>
## `SetCursorPosY`

```lua
function ImGui.SetCursorPosY(y) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `y` | `number` | Y position relative to the current window. |

<a id="getcontentregionavail"></a>
## `GetContentRegionAvail`

```lua
function ImGui.GetContentRegionAvail() end
```

### Returns

| Type | Description |
| --- | --- |
| `Vector2` | avail Available content region. |

<a id="getitemrectmin"></a>
## `GetItemRectMin`

```lua
function ImGui.GetItemRectMin() end
```

### Returns

| Type | Description |
| --- | --- |
| `Vector2` |  |

<a id="getitemrectmax"></a>
## `GetItemRectMax`

```lua
function ImGui.GetItemRectMax() end
```

### Returns

| Type | Description |
| --- | --- |
| `Vector2` |  |

<a id="getitemrectsize"></a>
## `GetItemRectSize`

```lua
function ImGui.GetItemRectSize() end
```

### Returns

| Type | Description |
| --- | --- |
| `Vector2` | size |

<a id="getwindowwidth"></a>
## `GetWindowWidth`

```lua
function ImGui.GetWindowWidth() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` | width |

<a id="getwindowheight"></a>
## `GetWindowHeight`

```lua
function ImGui.GetWindowHeight() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` | height |

<a id="getwindowsize"></a>
## `GetWindowSize`

```lua
function ImGui.GetWindowSize() end
```

### Returns

| Type | Description |
| --- | --- |
| `Vector2` | windowSize |

<a id="getwindowpos"></a>
## `GetWindowPos`

```lua
function ImGui.GetWindowPos() end
```

### Returns

| Type | Description |
| --- | --- |
| `Vector2` | windowPos Current window position. |

<a id="setwindowsize"></a>
## `SetWindowSize`

```lua
function ImGui.SetWindowSize(size, cond) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `size` | `Vector2` | Window size |
| `cond` | `integer?` | Optional [ImGuiCond](Enums/ImGuiCond.md) |

<a id="setwindowsize"></a>
## `SetWindowSize`

```lua
function ImGui.SetWindowSize(name, size, cond) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `name` | `string` | Window name |
| `size` | `Vector2` | Window size |
| `cond` | `integer?` | Optional [ImGuiCond](Enums/ImGuiCond.md) |

<a id="setwindowpos"></a>
## `SetWindowPos`

```lua
function ImGui.SetWindowPos(pos, cond) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `pos` | `Vector2` | New position |
| `cond` | `integer?` | Optional [ImGuiCond](Enums/ImGuiCond.md) |

<a id="setwindowpos"></a>
## `SetWindowPos`

```lua
function ImGui.SetWindowPos(name, pos, cond) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `name` | `string` | Window name |
| `pos` | `Vector2` | New position |
| `cond` | `integer?` | Optional [ImGuiCond](Enums/ImGuiCond.md) |

<a id="setnextwindowsize"></a>
## `SetNextWindowSize`

```lua
function ImGui.SetNextWindowSize(pos, cond) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `pos` | `Vector2` |  |
| `cond` | `integer?` | Optional [ImGuiCond](Enums/ImGuiCond.md) |

<a id="setnextwindowsize"></a>
## `SetNextWindowSize`

```lua
function ImGui.SetNextWindowSize(size, cond) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `size` | `Vector2` |  |
| `cond` | `integer?` | Optional [ImGuiCond](Enums/ImGuiCond.md) |

<a id="setnextwindowsizeconstraints"></a>
## `SetNextWindowSizeConstraints`

```lua
function ImGui.SetNextWindowSizeConstraints(minSize, maxSize) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `minSize` | `Vector2` |  |
| `maxSize` | `Vector2` |  |

<a id="pushitemwidth"></a>
## `PushItemWidth`

```lua
function ImGui.PushItemWidth(width) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `width` | `number` | Width of subsequent items. |

<a id="popitemwidth"></a>
## `PopItemWidth`

```lua
function ImGui.PopItemWidth() end
```

<a id="setnextitemwidth"></a>
## `SetNextItemWidth`

```lua
function ImGui.SetNextItemWidth(width) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `width` | `number` | Width of the next item. |

<a id="setitemdefaultfocus"></a>
## `SetItemDefaultFocus`

```lua
function ImGui.SetItemDefaultFocus() end
```

<a id="gettextlineheight"></a>
## `GetTextLineHeight`

```lua
function ImGui.GetTextLineHeight() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` |  |

<a id="gettextlineheightwithspacing"></a>
## `GetTextLineHeightWithSpacing`

```lua
function ImGui.GetTextLineHeightWithSpacing() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` |  |

<a id="getframeheight"></a>
## `GetFrameHeight`

```lua
function ImGui.GetFrameHeight() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` | frameHeight |

<a id="getframeheightwithspacing"></a>
## `GetFrameHeightWithSpacing`

```lua
function ImGui.GetFrameHeightWithSpacing() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` | frameHeight Frame height with spacing. |

<a id="getstyle"></a>
## `GetStyle`

```lua
function ImGui.GetStyle() end
```

### Returns

| Type | Description |
| --- | --- |
| `ImGuiStyle` |  |

<a id="pushstylevar"></a>
## `PushStyleVar`

```lua
function ImGui.PushStyleVar(styleVar, v) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `styleVar` | `integer` | [ImGuiStyleVar](Enums/ImGuiStyleVar.md) index |
| `v` | `number` | style value |

<a id="pushstylevar"></a>
## `PushStyleVar`

```lua
function ImGui.PushStyleVar(styleVar, v) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `styleVar` | `integer` | [ImGuiStyleVar](Enums/ImGuiStyleVar.md) index |
| `v` | `Vector2` |  |

<a id="popstylevar"></a>
## `PopStyleVar`

```lua
function ImGui.PopStyleVar(count) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `count` | `integer?` | Count of pushed style variables to pop. Defaults to 1; Must match the number of pushed style vars. |

<a id="pushstylecolor"></a>
## `PushStyleColor`

```lua
function ImGui.PushStyleColor(colIdx, color) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `colIdx` | `integer` | [ImGuiCol](Enums/ImGuiCol.md) index |
| `color` | `Vector4` |  |

<a id="popstylecolor"></a>
## `PopStyleColor`

```lua
function ImGui.PopStyleColor(count) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `count` | `integer?` | Count of pushed style colors to pop. Defaults to 1; Must match the number of pushed style cols. |

<a id="begintable"></a>
## `BeginTable`

```lua
function ImGui.BeginTable(label, columnCount, tableFlags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `columnCount` | `integer` | child size. |
| `tableFlags` | `integer?` | Optional [ImGuiTableFlags](Enums/ImGuiTableFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | visible |

<a id="begintable"></a>
## `BeginTable`

```lua
function ImGui.BeginTable(label, columnCount, tableFlags, outerSize, innerWidth) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `columnCount` | `integer` | child size. |
| `tableFlags` | `integer` | [ImGuiTableFlags](Enums/ImGuiTableFlags.md) |
| `outerSize` | `Vector2` |  |
| `innerWidth` | `number?` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | visible |

<a id="tablesetupcolumn"></a>
## `TableSetupColumn`

```lua
function ImGui.TableSetupColumn(label, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `flags` | `integer?` | Optional [ImGuiTableColumnFlags](Enums/ImGuiTableColumnFlags.md) |

<a id="tablesetupcolumn"></a>
## `TableSetupColumn`

```lua
function ImGui.TableSetupColumn(label, flags, initWidthOrWeight) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `flags` | `integer` | [ImGuiTableColumnFlags](Enums/ImGuiTableColumnFlags.md) |
| `initWidthOrWeight` | `number?` | Optional initial column width or weight |

<a id="tablesetupscrollfreeze"></a>
## `TableSetupScrollFreeze`

```lua
function ImGui.TableSetupScrollFreeze(columns, rows) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `columns` | `integer` |  |
| `rows` | `integer` |  |

<a id="tableheadersrow"></a>
## `TableHeadersRow`

```lua
function ImGui.TableHeadersRow() end
```

<a id="tableangledheadersrow"></a>
## `TableAngledHeadersRow`

```lua
function ImGui.TableAngledHeadersRow() end
```

Submit a row with angled headers for every column with the ImGuiTableColumnFlags_AngledHeader flag. MUST BE FIRST ROW.

<a id="tablenextrow"></a>
## `TableNextRow`

```lua
function ImGui.TableNextRow(flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `flags` | `integer?` | Optional [ImGuiTableRowFlags](Enums/ImGuiTableRowFlags.md) |

<a id="tablenextcolumn"></a>
## `TableNextColumn`

```lua
function ImGui.TableNextColumn() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="tablesetcolumnindex"></a>
## `TableSetColumnIndex`

```lua
function ImGui.TableSetColumnIndex() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="tablegetrowindex"></a>
## `TableGetRowIndex`

```lua
function ImGui.TableGetRowIndex() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` |  |

<a id="tablegetcolumnindex"></a>
## `TableGetColumnIndex`

```lua
function ImGui.TableGetColumnIndex() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` |  |

<a id="tablegetcolumncount"></a>
## `TableGetColumnCount`

```lua
function ImGui.TableGetColumnCount() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` |  |

<a id="tablegetcolumnname"></a>
## `TableGetColumnName`

```lua
function ImGui.TableGetColumnName(columnNumber) end
```

Returns an empty string if column didn't have a name declared by TableSetupColumn(). Pass -1 to use current column.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `columnNumber` | `integer?` |  |

### Returns

| Type | Description |
| --- | --- |
| `string` |  |

<a id="tablegetcolumnflags"></a>
## `TableGetColumnFlags`

```lua
function ImGui.TableGetColumnFlags(columnNumber) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `columnNumber` | `integer?` |  |

### Returns

| Type | Description |
| --- | --- |
| `integer` |  |

<a id="tablesetcolumnenabled"></a>
## `TableSetColumnEnabled`

```lua
function ImGui.TableSetColumnEnabled(columnNumber, enabled) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `columnNumber` | `integer` |  |
| `enabled` | `boolean` |  |

<a id="tablesetbgcolor"></a>
## `TableSetBgColor`

```lua
function ImGui.TableSetBgColor(target, color, columnNumber) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `target` | `integer` | [ImGuiTableBgTarget](ImGuiTableBgTarget) |
| `color` | `integer` |  |
| `columnNumber` | `integer?` |  |

<a id="endtable"></a>
## `EndTable`

```lua
function ImGui.EndTable() end
```

<a id="pushfont"></a>
## `PushFont`

```lua
function ImGui.PushFont(font) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `font` | `userdata` |  |

<a id="popfont"></a>
## `PopFont`

```lua
function ImGui.PopFont() end
```

<a id="pushtextwrappos"></a>
## `PushTextWrapPos`

```lua
function ImGui.PushTextWrapPos(wrapPos) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `wrapPos` | `number` |  |

<a id="poptextwrappos"></a>
## `PopTextWrapPos`

```lua
function ImGui.PopTextWrapPos() end
```

<a id="calctextsize"></a>
## `CalcTextSize`

```lua
function ImGui.CalcTextSize(text, wrapWidth) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |
| `wrapWidth` | `number?` |  |

### Returns

| Type | Description |
| --- | --- |
| `Vector2` | size |

<a id="calctextsize"></a>
## `CalcTextSize`

```lua
function ImGui.CalcTextSize(text, hideTextAfterDoubleHash, wrapWidth) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |
| `hideTextAfterDoubleHash` | `boolean` |  |
| `wrapWidth` | `number?` |  |

### Returns

| Type | Description |
| --- | --- |
| `Vector2` | size |

<a id="setwindowfontscale"></a>
## `SetWindowFontScale`

```lua
function ImGui.SetWindowFontScale(scale) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scale` | `number` |  |

<a id="text"></a>
## `Text`

```lua
function ImGui.Text(text, ...) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |
| `...` | `any` | Optional string format arguments |

<a id="textdisabled"></a>
## `TextDisabled`

```lua
function ImGui.TextDisabled(text, ...) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |
| `...` | `any` | Optional string format arguments |

<a id="textwrapped"></a>
## `TextWrapped`

```lua
function ImGui.TextWrapped(text, ...) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |
| `...` | `any` | Optional string format arguments |

<a id="textunformatted"></a>
## `TextUnformatted`

```lua
function ImGui.TextUnformatted(text) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |

<a id="textcolored"></a>
## `TextColored`

```lua
function ImGui.TextColored(col, text, ...) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `col` | `Vector4` |  |
| `text` | `string` |  |
| `...` | `any` | Optional string format arguments |

<a id="textcentered"></a>
## `TextCentered`

```lua
function ImGui.TextCentered(text, availWidth) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |
| `availWidth` | `number?` |  |

<a id="bullettext"></a>
## `BulletText`

```lua
function ImGui.BulletText(text, ...) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |
| `...` | `any` | Optional string format arguments |

<a id="separatortext"></a>
## `SeparatorText`

```lua
function ImGui.SeparatorText(text) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |

<a id="isitemhovered"></a>
## `IsItemHovered`

```lua
function ImGui.IsItemHovered(flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `flags` | `integer?` | Optional [ImGuiHoveredFlags](ImGuiHoveredFlags) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isitemclicked"></a>
## `IsItemClicked`

```lua
function ImGui.IsItemClicked(mouseBtn) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `mouseBtn` | `integer?` | 0: "left" \| 1: "right" \| 2: "middle" |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isitemactive"></a>
## `IsItemActive`

```lua
function ImGui.IsItemActive() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isitemfocused"></a>
## `IsItemFocused`

```lua
function ImGui.IsItemFocused() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isitemvisible"></a>
## `IsItemVisible`

```lua
function ImGui.IsItemVisible() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isitemedited"></a>
## `IsItemEdited`

```lua
function ImGui.IsItemEdited() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isitemactivated"></a>
## `IsItemActivated`

```lua
function ImGui.IsItemActivated() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isitemdeactivated"></a>
## `IsItemDeactivated`

```lua
function ImGui.IsItemDeactivated() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isitemdeactivatedafteredit"></a>
## `IsItemDeactivatedAfterEdit`

```lua
function ImGui.IsItemDeactivatedAfterEdit() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isitemtoggledopen"></a>
## `IsItemToggledOpen`

```lua
function ImGui.IsItemToggledOpen() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isanyitemhovered"></a>
## `IsAnyItemHovered`

```lua
function ImGui.IsAnyItemHovered() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isanyitemactive"></a>
## `IsAnyItemActive`

```lua
function ImGui.IsAnyItemActive() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isanyitemfocused"></a>
## `IsAnyItemFocused`

```lua
function ImGui.IsAnyItemFocused() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="iskeydown"></a>
## `IsKeyDown`

```lua
function ImGui.IsKeyDown(key) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `key` | `integer` | [ImGuiKey](Enums/ImGuiKey.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="iskeyreleased"></a>
## `IsKeyReleased`

```lua
function ImGui.IsKeyReleased(key) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `key` | `integer` | [ImGuiKey](Enums/ImGuiKey.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="iskeypressed"></a>
## `IsKeyPressed`

```lua
function ImGui.IsKeyPressed(key, repeat) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `key` | `integer` | [ImGuiKey](Enums/ImGuiKey.md) |
| `repeat` | `boolean?` | Defaults to true |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="ismousehoveringrect"></a>
## `IsMouseHoveringRect`

```lua
function ImGui.IsMouseHoveringRect(min, max, clip) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `min` | `Vector2` | Rect min |
| `max` | `Vector2` | Rect max |
| `clip` | `boolean?` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="ismouseclicked"></a>
## `IsMouseClicked`

```lua
function ImGui.IsMouseClicked(button, repeat, button, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `button` | `integer` | [ImGuiMouseButton](Enums/ImGuiMouseButton.md) |
| `repeat` | `boolean?` | Defaults to true |
| `button` | `integer` | [ImGuiMouseButton](Enums/ImGuiMouseButton.md) |
| `flags` | `integer` | [ImGuiInputFlags](Enums/ImGuiInputFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |
| `boolean` |  |

<a id="ismousereleased"></a>
## `IsMouseReleased`

```lua
function ImGui.IsMouseReleased(button) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `button` | `integer` | [ImGuiMouseButton](Enums/ImGuiMouseButton.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="ismousereleasedwithdelay"></a>
## `IsMouseReleasedWithDelay`

```lua
function ImGui.IsMouseReleasedWithDelay(button, delay) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `button` | `integer` | [ImGuiMouseButton](Enums/ImGuiMouseButton.md) |
| `delay` | `number` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="ismousedoubleclicked"></a>
## `IsMouseDoubleClicked`

```lua
function ImGui.IsMouseDoubleClicked(button) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `button` | `integer` | [ImGuiMouseButton](Enums/ImGuiMouseButton.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="getmouseclickedcount"></a>
## `GetMouseClickedCount`

```lua
function ImGui.GetMouseClickedCount(button) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `button` | `integer` | [ImGuiMouseButton](Enums/ImGuiMouseButton.md) |

### Returns

| Type | Description |
| --- | --- |
| `integer` |  |

<a id="settooltip"></a>
## `SetTooltip`

```lua
function ImGui.SetTooltip(text, ...) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |
| `...` | `any` | Optional format args |

<a id="begintooltip"></a>
## `BeginTooltip`

```lua
function ImGui.BeginTooltip() end
```

<a id="endtooltip"></a>
## `EndTooltip`

```lua
function ImGui.EndTooltip() end
```

<a id="tooltip"></a>
## `Tooltip`

```lua
function ImGui.Tooltip(text) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |

<a id="tooltip"></a>
## `Tooltip`

```lua
function ImGui.Tooltip(text, delayed) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |
| `delayed` | `boolean?` |  |

<a id="tooltip"></a>
## `Tooltip`

```lua
function ImGui.Tooltip(text, delayed, wrapWidth) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |
| `delayed` | `boolean` |  |
| `wrapWidth` | `number?` |  |

<a id="tooltip"></a>
## `Tooltip`

```lua
function ImGui.Tooltip(text, delayed, wrapWidth, font) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |
| `delayed` | `boolean` |  |
| `wrapWidth` | `number` |  |
| `font` | `userdata?` |  |

<a id="helpmarker"></a>
## `HelpMarker`

```lua
function ImGui.HelpMarker(text) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |

<a id="warningmarker"></a>
## `WarningMarker`

```lua
function ImGui.WarningMarker(text) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |

<a id="errormarker"></a>
## `ErrorMarker`

```lua
function ImGui.ErrorMarker(text) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `text` | `string` |  |

<a id="colorconvertu32tofloat4"></a>
## `ColorConvertU32ToFloat4`

```lua
function ImGui.ColorConvertU32ToFloat4(col) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `col` | `integer` | Packed 32bit integer |

### Returns

| Type | Description |
| --- | --- |
| `Vector4` | rgba Normalised RGBA |

<a id="colorconvertfloat4tou32"></a>
## `ColorConvertFloat4ToU32`

```lua
function ImGui.ColorConvertFloat4ToU32(col) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `col` | `Vector4` | Normalised RGBA |

### Returns

| Type | Description |
| --- | --- |
| `integer` | u32 Packed 32bit integer |

<a id="colorconverthsvtorgb"></a>
## `ColorConvertHSVtoRGB`

```lua
function ImGui.ColorConvertHSVtoRGB(h, s, v) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `h` | `number` |  |
| `s` | `number` |  |
| `v` | `number` |  |

### Returns

| Type | Description |
| --- | --- |
| `number` | r |
| `number` | g |
| `number` | b |

<a id="colorconvertrgbtohsv"></a>
## `ColorConvertRGBtoHSV`

```lua
function ImGui.ColorConvertRGBtoHSV(r, g, b) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `r` | `number` |  |
| `g` | `number` |  |
| `b` | `number` |  |

### Returns

| Type | Description |
| --- | --- |
| `number` | h |
| `number` | s |
| `number` | v |

<a id="bullet"></a>
## `Bullet`

```lua
function ImGui.Bullet() end
```

<a id="button"></a>
## `Button`

```lua
function ImGui.Button(label, size) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `size` | `Vector2?` | Optional button size |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | clicked |

<a id="smallbutton"></a>
## `SmallButton`

```lua
function ImGui.SmallButton(label) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | clicked |

<a id="arrowbutton"></a>
## `ArrowButton`

```lua
function ImGui.ArrowButton(label, direction) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `direction` | `integer` | [ImGuiDir](Enums/ImGuiDir.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | clicked |

<a id="invisiblebutton"></a>
## `InvisibleButton`

```lua
function ImGui.InvisibleButton(label, size) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `size` | `Vector2` | Button size |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | clicked |

<a id="radiobutton"></a>
## `RadioButton`

```lua
function ImGui.RadioButton(label, active) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `active` | `boolean` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | clicked |

<a id="radiobutton"></a>
## `RadioButton`

```lua
function ImGui.RadioButton(label, v, vButton) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `integer` | Current index |
| `vButton` | `integer` | Index to change to |

### Returns

| Type | Description |
| --- | --- |
| `integer` | newValue |
| `boolean` | clicked |

<a id="checkbox"></a>
## `Checkbox`

```lua
function ImGui.Checkbox(label, v) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `boolean` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | value |
| `boolean` | clicked |

<a id="toggle"></a>
## `Toggle`

```lua
function ImGui.Toggle(label, v) end
```

Draws a toggle widget that can be used instead of a regular ImGui checkbox.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `boolean` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | value |
| `boolean` | clicked |

<a id="toggle"></a>
## `Toggle`

```lua
function ImGui.Toggle(label, v, size) end
```

Draws a toggle widget that can be used instead of a regular ImGui checkbox.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `v` | `boolean` |  |
| `size` | `Vector2` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | value |
| `boolean` | clicked |

<a id="progressbar"></a>
## `ProgressBar`

```lua
function ImGui.ProgressBar(fraction, size, overlayText) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `fraction` | `number` |  |
| `size` | `Vector2?` | Optional frame size |
| `overlayText` | `string?` | Optional overlay text. Defaults to precentage. |

<a id="selectable"></a>
## `Selectable`

```lua
function ImGui.Selectable(label, selected, flags, size) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `selected` | `boolean` |  |
| `flags` | `integer?` | Optional [ImGuiSelectableFlags](Enums/ImGuiSelectableFlags.md) |
| `size` | `Vector2?` | Optional selectable size |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | clicked |

<a id="menuitem"></a>
## `MenuItem`

```lua
function ImGui.MenuItem(label, selected) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `selected` | `boolean` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | selected |
| `boolean` | clicked |

<a id="getwindowdrawlist"></a>
## `GetWindowDrawList`

```lua
function ImGui.GetWindowDrawList() end
```

### Returns

| Type | Description |
| --- | --- |
| `ImDrawList` |  |

<a id="getbackgrounddrawlist"></a>
## `GetBackgroundDrawList`

```lua
function ImGui.GetBackgroundDrawList() end
```

### Returns

| Type | Description |
| --- | --- |
| `ImDrawList` |  |

<a id="getforegrounddrawlist"></a>
## `GetForegroundDrawList`

```lua
function ImGui.GetForegroundDrawList() end
```

### Returns

| Type | Description |
| --- | --- |
| `ImDrawList` |  |

<a id="begin"></a>
## `Begin`

```lua
function ImGui.Begin(name) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `name` | `string` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | visible |

<a id="begin"></a>
## `Begin`

```lua
function ImGui.Begin(name, windowFlags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `name` | `string` |  |
| `windowFlags` | `integer` | [ImGuiWindowFlags](Enums/ImGuiWindowFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | visible |

<a id="begin"></a>
## `Begin`

```lua
function ImGui.Begin(name, open, windowFlags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `name` | `string` |  |
| `open` | `boolean` |  |
| `windowFlags` | `integer?` | Optional [ImGuiWindowFlags](Enums/ImGuiWindowFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | visible |

<a id="end"></a>
## `End`

```lua
function ImGui.End() end
```

<a id="beginchild"></a>
## `BeginChild`

```lua
function ImGui.BeginChild(name, size) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `name` | `string` |  |
| `size` | `Vector2?` | child size. |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | visible |

<a id="beginchild"></a>
## `BeginChild`

```lua
function ImGui.BeginChild(name, size, childFlags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `name` | `string` |  |
| `size` | `Vector2` | child size. |
| `childFlags` | `integer?` | [ImGuiChildFlags](Enums/ImGuiChildFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | visible |

<a id="beginchild"></a>
## `BeginChild`

```lua
function ImGui.BeginChild(name, size, childFlags, windowFlags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `name` | `string` |  |
| `size` | `Vector2` | child size. |
| `childFlags` | `integer` | [ImGuiChildFlags](Enums/ImGuiChildFlags.md) |
| `windowFlags` | `integer?` | Optional [ImGuiWindowFlags](Enums/ImGuiWindowFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | visible |

<a id="endchild"></a>
## `EndChild`

```lua
function ImGui.EndChild() end
```

<a id="openpopup"></a>
## `OpenPopup`

```lua
function ImGui.OpenPopup(name, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `name` | `string` | Popup name |
| `flags` | `integer?` | Optional [ImGuiPopupFlags](Enums/ImGuiPopupFlags.md) |

<a id="ispopupopen"></a>
## `IsPopupOpen`

```lua
function ImGui.IsPopupOpen(name, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `name` | `string` | Popup name |
| `flags` | `integer?` | Optional [ImGuiPopupFlags](Enums/ImGuiPopupFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="closecurrentpopup"></a>
## `CloseCurrentPopup`

```lua
function ImGui.CloseCurrentPopup() end
```

<a id="beginpopup"></a>
## `BeginPopup`

```lua
function ImGui.BeginPopup(name, windowFlags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `name` | `string` |  |
| `windowFlags` | `integer?` | Optional [ImGuiWindowFlags](Enums/ImGuiWindowFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | isOpen |

<a id="beginpopupmodal"></a>
## `BeginPopupModal`

```lua
function ImGui.BeginPopupModal(name, windowFlags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `name` | `string` |  |
| `windowFlags` | `integer?` | Optional [ImGuiWindowFlags](Enums/ImGuiWindowFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | visible |

<a id="beginpopupmodal"></a>
## `BeginPopupModal`

```lua
function ImGui.BeginPopupModal(name, open, windowFlags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `name` | `string` |  |
| `open` | `boolean` | When true, the popup will have a `(x)` close button in the title bar. |
| `windowFlags` | `integer?` | Optional [ImGuiWindowFlags](Enums/ImGuiWindowFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | visible |
| `boolean` | open |

<a id="endpopup"></a>
## `EndPopup`

```lua
function ImGui.EndPopup() end
```

<a id="begintabbar"></a>
## `BeginTabBar`

```lua
function ImGui.BeginTabBar(strID, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `strID` | `string` |  |
| `flags` | `integer?` | Optional [ImGuiTabBarFlags](Enums/ImGuiTabBarFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="endtabbar"></a>
## `EndTabBar`

```lua
function ImGui.EndTabBar() end
```

<a id="begintabitem"></a>
## `BeginTabItem`

```lua
function ImGui.BeginTabItem(strID) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `strID` | `string` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="begintabitem"></a>
## `BeginTabItem`

```lua
function ImGui.BeginTabItem(strID, open, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `strID` | `string` |  |
| `open` | `boolean` |  |
| `flags` | `integer?` | Optional [ImGuiTabItemFlags](Enums/ImGuiTabItemFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="endtabitem"></a>
## `EndTabItem`

```lua
function ImGui.EndTabItem() end
```

<a id="tabitembutton"></a>
## `TabItemButton`

```lua
function ImGui.TabItemButton(strID, flags) end
```

Creates a Tab behaving like a button. Returns true when clicked and cannot be selected in the tab bar.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `strID` | `string` |  |
| `flags` | `integer?` | Optional [ImGuiTabItemFlags](Enums/ImGuiTabItemFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="combo"></a>
## `Combo`

```lua
function ImGui.Combo(label, currentItem, itemsSeparatedByZeros) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `currentItem` | `integer` |  |
| `itemsSeparatedByZeros` | `string` | A string with items separated by null terminators. Ex: `"Item1\0Item2\0Item3"` |

### Returns

| Type | Description |
| --- | --- |
| `integer` | currentItem |
| `boolean` | opened |

<a id="combo"></a>
## `Combo`

```lua
function ImGui.Combo(label, currentItem, items) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `currentItem` | `integer` |  |
| `items` | `{[integer]: string}` | A table of strings. Must be a contiguous string array, anything else will be ignored. |

### Returns

| Type | Description |
| --- | --- |
| `integer` | currentItem |
| `boolean` | opened |

<a id="begincombo"></a>
## `BeginCombo`

```lua
function ImGui.BeginCombo(label, preview, flags) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `preview` | `string` |  |
| `flags` | `integer?` | Optional [ImGuiComboFlags](Enums/ImGuiComboFlags.md) |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | opened |

<a id="endcombo"></a>
## `EndCombo`

```lua
function ImGui.EndCombo() end
```

<a id="listbox"></a>
## `ListBox`

```lua
function ImGui.ListBox(label, currentItem, items, heightInItems) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `currentItem` | `integer` |  |
| `items` | `{[integer]: string}` | A table of strings. Must be a contiguous string array, anything else will be ignored. |
| `heightInItems` | `integer?` | Optional max items to show. Defaults to -1 |

### Returns

| Type | Description |
| --- | --- |
| `integer` | currentItem |
| `boolean` | visible |

<a id="beginlistbox"></a>
## `BeginListBox`

```lua
function ImGui.BeginListBox(label, size) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `label` | `string` |  |
| `size` | `Vector2?` | Optional listbox size |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | visible |

<a id="endlistbox"></a>
## `EndListBox`

```lua
function ImGui.EndListBox() end
```
