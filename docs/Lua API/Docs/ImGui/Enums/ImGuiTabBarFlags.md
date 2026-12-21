<!-- markdownlint-disable -->

# ImGuiTabBarFlags

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="none"></a>`None` | `integer` |  |
| <a id="reorderable"></a>`Reorderable` | `integer` | Allow manually dragging tabs to re-order them + New tabs are appended at the end of list |
| <a id="autoselectnewtabs"></a>`AutoSelectNewTabs` | `integer` | Automatically select new tabs when they appear |
| <a id="tablistpopupbutton"></a>`TabListPopupButton` | `integer` | Disable buttons to open the tab list popup |
| <a id="noclosewithmiddlemousebutton"></a>`NoCloseWithMiddleMouseButton` | `integer` | Disable behavior of closing tabs (that are submitted with p_open != NULL) with middle mouse button. You may handle this behavior manually on user's side with if (IsItemHovered() && IsMouseClicked(2)) *p_open = false. |
| <a id="notablistscrollingbuttons"></a>`NoTabListScrollingButtons` | `integer` | Disable scrolling buttons (apply when fitting policy is ImGuiTabBarFlags_FittingPolicyScroll) |
| <a id="notooltip"></a>`NoTooltip` | `integer` | Disable tooltips when hovering a tab |
| <a id="drawselectedoverline"></a>`DrawSelectedOverline` | `integer` | Draw selected overline markers over selected tab |
| <a id="fittingpolicymixed"></a>`FittingPolicyMixed` | `integer` | Shrink down tabs when they don't fit, until width is style.TabMinWidthShrink, then enable scrolling buttons. |
| <a id="fittingpolicyshrink"></a>`FittingPolicyShrink` | `integer` | Shrink down tabs when they don't fit |
| <a id="fittingpolicyscroll"></a>`FittingPolicyScroll` | `integer` | Enable scrolling buttons when tabs don't fit |
| <a id="fittingpolicymask_"></a>`FittingPolicyMask_` | `integer` |  |
| <a id="fittingpolicydefault_"></a>`FittingPolicyDefault_` | `integer` |  |
