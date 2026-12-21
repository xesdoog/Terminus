<!-- markdownlint-disable -->

# ImGuiSelectableFlags

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="none"></a>`None` | `integer` |  |
| <a id="noautoclosepopups"></a>`NoAutoClosePopups` | `integer` | Clicking this doesn't close parent popup window (overrides ImGuiItemFlags_AutoClosePopups) |
| <a id="spanallcolumns"></a>`SpanAllColumns` | `integer` | Frame will span all columns of its container table (text will still fit in current column) |
| <a id="allowdoubleclick"></a>`AllowDoubleClick` | `integer` | Generate press events on double clicks too |
| <a id="disabled"></a>`Disabled` | `integer` | Cannot be selected, display grayed out text |
| <a id="allowoverlap"></a>`AllowOverlap` | `integer` | (WIP) Hit testing to allow subsequent widgets to overlap this one |
| <a id="highlight"></a>`Highlight` | `integer` | Make the item be displayed as if it is hovered |
| <a id="selectonnav"></a>`SelectOnNav` | `integer` | Auto-select when moved into, unless Ctrl is held. Automatic when in a BeginMultiSelect() block. |
