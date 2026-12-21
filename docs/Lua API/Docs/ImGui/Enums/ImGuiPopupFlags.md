<!-- markdownlint-disable -->

# ImGuiPopupFlags

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="none"></a>`None` | `integer` |  |
| <a id="mousebuttonleft"></a>`MouseButtonLeft` | `integer` | For BeginPopupContext*(): open on Left Mouse release. Guaranteed to always be == 0 (same as ImGuiMouseButton_Left) |
| <a id="mousebuttonright"></a>`MouseButtonRight` | `integer` | For BeginPopupContext*(): open on Right Mouse release. Guaranteed to always be == 1 (same as ImGuiMouseButton_Right) |
| <a id="mousebuttonmiddle"></a>`MouseButtonMiddle` | `integer` | For BeginPopupContext*(): open on Middle Mouse release. Guaranteed to always be == 2 (same as ImGuiMouseButton_Middle) |
| <a id="mousebuttonmask_"></a>`MouseButtonMask_` | `integer` |  |
| <a id="mousebuttondefault_"></a>`MouseButtonDefault_` | `integer` |  |
| <a id="noreopen"></a>`NoReopen` | `integer` | For OpenPopup*(), BeginPopupContext*(): don't reopen same popup if already open (won't reposition, won't reinitialize navigation) |
| <a id="noopenoverexistingpopup"></a>`NoOpenOverExistingPopup` | `integer` | For OpenPopup*(), BeginPopupContext*(): don't open if there's already a popup at the same level of the popup stack |
| <a id="noopenoveritems"></a>`NoOpenOverItems` | `integer` | For BeginPopupContextWindow(): don't return true when hovering items, only when hovering empty space |
| <a id="anypopupid"></a>`AnyPopupId` | `integer` | For IsPopupOpen(): ignore the ImGuiID parameter and test for any popup. |
| <a id="anypopuplevel"></a>`AnyPopupLevel` | `integer` | For IsPopupOpen(): search/test at any level of the popup stack (default test in the current level) |
| <a id="anypopup"></a>`AnyPopup` | `integer` |  |
