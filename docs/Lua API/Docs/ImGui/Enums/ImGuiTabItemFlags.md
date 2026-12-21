<!-- markdownlint-disable -->

# ImGuiTabItemFlags

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="none"></a>`None` | `integer` |  |
| <a id="unsaveddocument"></a>`UnsavedDocument` | `integer` | Display a dot next to the title + set ImGuiTabItemFlags_NoAssumedClosure. |
| <a id="setselected"></a>`SetSelected` | `integer` | Trigger flag to programmatically make the tab selected when calling BeginTabItem() |
| <a id="noclosewithmiddlemousebutton"></a>`NoCloseWithMiddleMouseButton` | `integer` | Disable behavior of closing tabs (that are submitted with p_open != NULL) with middle mouse button. You may handle this behavior manually on user's side with if (IsItemHovered() && IsMouseClicked(2)) *p_open = false. |
| <a id="nopushid"></a>`NoPushId` | `integer` | Don't call PushID()/PopID() on BeginTabItem()/EndTabItem() |
| <a id="notooltip"></a>`NoTooltip` | `integer` | Disable tooltip for the given tab |
| <a id="noreorder"></a>`NoReorder` | `integer` | Disable reordering this tab or having another tab cross over this tab |
| <a id="leading"></a>`Leading` | `integer` | Enforce the tab position to the left of the tab bar (after the tab list popup button) |
| <a id="trailing"></a>`Trailing` | `integer` | Enforce the tab position to the right of the tab bar (before the scrolling buttons) |
| <a id="noassumedclosure"></a>`NoAssumedClosure` | `integer` | Tab is selected when trying to close + closure is not immediately assumed (will wait for user to stop submitting the tab). Otherwise closure is assumed when pressing the X, so if you keep submitting the tab may reappear at end of tab bar. |
