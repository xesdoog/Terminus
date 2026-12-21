<!-- markdownlint-disable -->

# ImGuiTableFlags

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="none"></a>`None` | `integer` |  |
| <a id="resizable"></a>`Resizable` | `integer` | Enable resizing columns. |
| <a id="reorderable"></a>`Reorderable` | `integer` | Enable reordering columns in header row (need calling TableSetupColumn() + TableHeadersRow() to display headers) |
| <a id="hideable"></a>`Hideable` | `integer` | Enable hiding/disabling columns in context menu. |
| <a id="sortable"></a>`Sortable` | `integer` | Enable sorting. Call TableGetSortSpecs() to obtain sort specs. Also see ImGuiTableFlags_SortMulti and ImGuiTableFlags_SortTristate. |
| <a id="nosavedsettings"></a>`NoSavedSettings` | `integer` | Disable persisting columns order, width and sort settings in the .ini file. |
| <a id="contextmenuinbody"></a>`ContextMenuInBody` | `integer` | Right-click on columns body/contents will display table context menu. By default it is available in TableHeadersRow(). |
| <a id="rowbg"></a>`RowBg` | `integer` | Set each RowBg color with ImGuiCol_TableRowBg or ImGuiCol_TableRowBgAlt (equivalent of calling TableSetBgColor with ImGuiTableBgFlags_RowBg0 on each row manually) |
| <a id="bordersinnerh"></a>`BordersInnerH` | `integer` | Draw horizontal borders between rows. |
| <a id="bordersouterh"></a>`BordersOuterH` | `integer` | Draw horizontal borders at the top and bottom. |
| <a id="bordersinnerv"></a>`BordersInnerV` | `integer` | Draw vertical borders between columns. |
| <a id="bordersouterv"></a>`BordersOuterV` | `integer` | Draw vertical borders on the left and right sides. |
| <a id="bordersh"></a>`BordersH` | `integer` | Draw horizontal borders. |
| <a id="bordersv"></a>`BordersV` | `integer` | Draw vertical borders. |
| <a id="bordersinner"></a>`BordersInner` | `integer` | Draw inner borders. |
| <a id="bordersouter"></a>`BordersOuter` | `integer` | Draw outer borders. |
| <a id="borders"></a>`Borders` | `integer` | Draw all borders. |
| <a id="nobordersinbody"></a>`NoBordersInBody` | `integer` | [ALPHA] Disable vertical borders in columns Body (borders will always appear in Headers). -> May move to style |
| <a id="nobordersinbodyuntilresize"></a>`NoBordersInBodyUntilResize` | `integer` | [ALPHA] Disable vertical borders in columns Body until hovered for resize (borders will always appear in Headers). -> May move to style |
| <a id="sizingfixedfit"></a>`SizingFixedFit` | `integer` | Columns default to _WidthFixed or _WidthAuto (if resizable or not resizable), matching contents width. |
| <a id="sizingfixedsame"></a>`SizingFixedSame` | `integer` | Columns default to _WidthFixed or _WidthAuto (if resizable or not resizable), matching the maximum contents width of all columns. Implicitly enable ImGuiTableFlags_NoKeepColumnsVisible. |
| <a id="sizingstretchprop"></a>`SizingStretchProp` | `integer` | Columns default to _WidthStretch with default weights proportional to each columns contents widths. |
| <a id="sizingstretchsame"></a>`SizingStretchSame` | `integer` | Columns default to _WidthStretch with default weights all equal, unless overridden by TableSetupColumn(). |
| <a id="nohostextendx"></a>`NoHostExtendX` | `integer` | Make outer width auto-fit to columns, overriding outer_size.x value. Only available when ScrollX/ScrollY are disabled and Stretch columns are not used. |
| <a id="nohostextendy"></a>`NoHostExtendY` | `integer` | Make outer height stop exactly at outer_size.y (prevent auto-extending table past the limit). Only available when ScrollX/ScrollY are disabled. Data below the limit will be clipped and not visible. |
| <a id="nokeepcolumnsvisible"></a>`NoKeepColumnsVisible` | `integer` | Disable keeping column always minimally visible when ScrollX is off and table gets too small. Not recommended if columns are resizable. |
| <a id="precisewidths"></a>`PreciseWidths` | `integer` | Disable distributing remainder width to stretched columns (width allocation on a 100-wide table with 3 columns: Without this flag: 33,33,34. With this flag: 33,33,33). With larger number of columns, resizing will appear to be less smooth. |
| <a id="noclip"></a>`NoClip` | `integer` | Disable clipping rectangle for every individual columns (reduce draw command count, items will be able to overflow into other columns). Generally incompatible with TableSetupScrollFreeze(). |
| <a id="padouterx"></a>`PadOuterX` | `integer` | Default if BordersOuterV is on. Enable outermost padding. Generally desirable if you have headers. |
| <a id="nopadouterx"></a>`NoPadOuterX` | `integer` | Default if BordersOuterV is off. Disable outermost padding. |
| <a id="nopadinnerx"></a>`NoPadInnerX` | `integer` | Disable inner padding between columns (double inner padding if BordersOuterV is on, single inner padding if BordersOuterV is off). |
| <a id="scrollx"></a>`ScrollX` | `integer` | Enable horizontal scrolling. Require 'outer_size' parameter of BeginTable() to specify the container size. Changes default sizing policy. Because this creates a child window, ScrollY is currently generally recommended when using ScrollX. |
| <a id="scrolly"></a>`ScrollY` | `integer` | Enable vertical scrolling. Require 'outer_size' parameter of BeginTable() to specify the container size. |
| <a id="sortmulti"></a>`SortMulti` | `integer` | Hold shift when clicking headers to sort on multiple column. TableGetSortSpecs() may return specs where (SpecsCount > 1). |
| <a id="sorttristate"></a>`SortTristate` | `integer` | Allow no sorting, disable default sorting. TableGetSortSpecs() may return specs where (SpecsCount == 0). |
| <a id="highlighthoveredcolumn"></a>`HighlightHoveredColumn` | `integer` | Highlight column headers when hovered (may evolve into a fuller highlight) |
| <a id="sizingmask_"></a>`SizingMask_` | `integer` |  |
