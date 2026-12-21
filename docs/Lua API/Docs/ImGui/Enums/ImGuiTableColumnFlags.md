<!-- markdownlint-disable -->

# ImGuiTableColumnFlags

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="none"></a>`None` | `integer` |  |
| <a id="disabled"></a>`Disabled` | `integer` | Overriding/master disable flag: hide column, won't show in context menu (unlike calling TableSetColumnEnabled() which manipulates the user accessible state) |
| <a id="defaulthide"></a>`DefaultHide` | `integer` | Default as a hidden/disabled column. |
| <a id="defaultsort"></a>`DefaultSort` | `integer` | Default as a sorting column. |
| <a id="widthstretch"></a>`WidthStretch` | `integer` | Column will stretch. Preferable with horizontal scrolling disabled (default if table sizing policy is _SizingStretchSame or _SizingStretchProp). |
| <a id="widthfixed"></a>`WidthFixed` | `integer` | Column will not stretch. Preferable with horizontal scrolling enabled (default if table sizing policy is _SizingFixedFit and table is resizable). |
| <a id="noresize"></a>`NoResize` | `integer` | Disable manual resizing. |
| <a id="noreorder"></a>`NoReorder` | `integer` | Disable manual reordering this column, this will also prevent other columns from crossing over this column. |
| <a id="nohide"></a>`NoHide` | `integer` | Disable ability to hide/disable this column. |
| <a id="noclip"></a>`NoClip` | `integer` | Disable clipping for this column (all NoClip columns will render in a same draw command). |
| <a id="nosort"></a>`NoSort` | `integer` | Disable ability to sort on this field (even if ImGuiTableFlags_Sortable is set on the table). |
| <a id="nosortascending"></a>`NoSortAscending` | `integer` | Disable ability to sort in the ascending direction. |
| <a id="nosortdescending"></a>`NoSortDescending` | `integer` | Disable ability to sort in the descending direction. |
| <a id="noheaderlabel"></a>`NoHeaderLabel` | `integer` | TableHeadersRow() will submit an empty label for this column. Convenient for some small columns. Name will still appear in context menu or in angled headers. You may append into this cell by calling TableSetColumnIndex() right after the TableHeadersRow() call. |
| <a id="noheaderwidth"></a>`NoHeaderWidth` | `integer` | Disable header text width contribution to automatic column width. |
| <a id="prefersortascending"></a>`PreferSortAscending` | `integer` | Make the initial sort direction Ascending when first sorting on this column (default). |
| <a id="prefersortdescending"></a>`PreferSortDescending` | `integer` | Make the initial sort direction Descending when first sorting on this column. |
| <a id="indentenable"></a>`IndentEnable` | `integer` | Use current Indent value when entering cell (default for column 0). |
| <a id="indentdisable"></a>`IndentDisable` | `integer` | Ignore current Indent value when entering cell (default for columns > 0). Indentation changes _within_ the cell will still be honored. |
| <a id="angledheader"></a>`AngledHeader` | `integer` | TableHeadersRow() will submit an angled header row for this column. Note this will add an extra row. |
| <a id="isenabled"></a>`IsEnabled` | `integer` | Status: is enabled == not hidden by user/api (referred to as "Hide" in _DefaultHide and _NoHide) flags. |
| <a id="isvisible"></a>`IsVisible` | `integer` | Status: is visible == is enabled AND not clipped by scrolling. |
| <a id="issorted"></a>`IsSorted` | `integer` | Status: is currently part of the sort specs |
| <a id="ishovered"></a>`IsHovered` | `integer` | Status: is hovered by mouse |
| <a id="widthmask_"></a>`WidthMask_` | `integer` |  |
| <a id="indentmask_"></a>`IndentMask_` | `integer` |  |
| <a id="statusmask_"></a>`StatusMask_` | `integer` |  |
| <a id="nodirectresize_"></a>`NoDirectResize_` | `integer` | [Internal] Disable user resizing this column directly (it may however we resized indirectly from its left edge) |
