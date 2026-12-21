<!-- markdownlint-disable -->

# ImGuiColorEditFlags

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="none"></a>`None` | `integer` |  |
| <a id="noalpha"></a>`NoAlpha` | `integer` | ColorEdit, ColorPicker, ColorButton: ignore Alpha component (will only read 3 components from the input pointer). |
| <a id="nopicker"></a>`NoPicker` | `integer` | ColorEdit: disable picker when clicking on color square. |
| <a id="nooptions"></a>`NoOptions` | `integer` | ColorEdit: disable toggling options menu when right-clicking on inputs/small preview. |
| <a id="nosmallpreview"></a>`NoSmallPreview` | `integer` | ColorEdit, ColorPicker: disable color square preview next to the inputs. (e.g. to show only the inputs) |
| <a id="noinputs"></a>`NoInputs` | `integer` | ColorEdit, ColorPicker: disable inputs sliders/text widgets (e.g. to show only the small preview color square). |
| <a id="notooltip"></a>`NoTooltip` | `integer` | ColorEdit, ColorPicker, ColorButton: disable tooltip when hovering the preview. |
| <a id="nolabel"></a>`NoLabel` | `integer` | ColorEdit, ColorPicker: disable display of inline text label (the label is still forwarded to the tooltip and picker). |
| <a id="nosidepreview"></a>`NoSidePreview` | `integer` | ColorPicker: disable bigger color preview on right side of the picker, use small color square preview instead. |
| <a id="nodragdrop"></a>`NoDragDrop` | `integer` | ColorEdit: disable drag and drop target. ColorButton: disable drag and drop source. |
| <a id="noborder"></a>`NoBorder` | `integer` | ColorButton: disable border (which is enforced by default) |
| <a id="alphaopaque"></a>`AlphaOpaque` | `integer` | ColorEdit, ColorPicker, ColorButton: disable alpha in the preview,. Contrary to _NoAlpha it may still be edited when calling ColorEdit4()/ColorPicker4(). For ColorButton() this does the same as _NoAlpha. |
| <a id="alphanobg"></a>`AlphaNoBg` | `integer` | ColorEdit, ColorPicker, ColorButton: disable rendering a checkerboard background behind transparent color. |
| <a id="alphapreviewhalf"></a>`AlphaPreviewHalf` | `integer` | ColorEdit, ColorPicker, ColorButton: display half opaque / half transparent preview. |
| <a id="alphabar"></a>`AlphaBar` | `integer` | ColorEdit, ColorPicker: show vertical alpha bar/gradient in picker. |
| <a id="hdr"></a>`HDR` | `integer` | (WIP) ColorEdit: Currently only disable 0.0f..1.0f limits in RGBA edition (note: you probably want to use ImGuiColorEditFlags_Float flag as well). |
| <a id="displayrgb"></a>`DisplayRGB` | `integer` | ColorEdit: override _display_ type among RGB/HSV/Hex. ColorPicker: select any combination using one or more of RGB/HSV/Hex. |
| <a id="displayhsv"></a>`DisplayHSV` | `integer` | " |
| <a id="displayhex"></a>`DisplayHex` | `integer` | " |
| <a id="uint8"></a>`Uint8` | `integer` | ColorEdit, ColorPicker, ColorButton: _display_ values formatted as 0..255. |
| <a id="float"></a>`Float` | `integer` | ColorEdit, ColorPicker, ColorButton: _display_ values formatted as 0.0f..1.0f floats instead of 0..255 integers. No round-trip of value via integers. |
| <a id="pickerhuebar"></a>`PickerHueBar` | `integer` | ColorPicker: bar for Hue, rectangle for Sat/Value. |
| <a id="pickerhuewheel"></a>`PickerHueWheel` | `integer` | ColorPicker: wheel for Hue, triangle for Sat/Value. |
| <a id="inputrgb"></a>`InputRGB` | `integer` | ColorEdit, ColorPicker: input and output data in RGB format. |
| <a id="inputhsv"></a>`InputHSV` | `integer` | ColorEdit, ColorPicker: input and output data in HSV format. |
| <a id="defaultoptions_"></a>`DefaultOptions_` | `integer` |  |
| <a id="alphamask_"></a>`AlphaMask_` | `integer` |  |
| <a id="displaymask_"></a>`DisplayMask_` | `integer` |  |
| <a id="datatypemask_"></a>`DataTypeMask_` | `integer` |  |
| <a id="pickermask_"></a>`PickerMask_` | `integer` |  |
| <a id="inputmask_"></a>`InputMask_` | `integer` |  |
