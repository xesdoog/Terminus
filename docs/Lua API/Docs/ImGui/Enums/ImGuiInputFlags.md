<!-- markdownlint-disable -->

# ImGuiInputFlags

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="none"></a>`None` | `integer` |  |
| <a id="repeat"></a>`Repeat` | `integer` | Enable repeat. Return true on successive repeats. Default for legacy IsKeyPressed(). NOT Default for legacy IsMouseClicked(). MUST BE == 1. |
| <a id="routeactive"></a>`RouteActive` | `integer` | Route to active item only. |
| <a id="routefocused"></a>`RouteFocused` | `integer` | Route to windows in the focus stack (DEFAULT). Deep-most focused window takes inputs. Active item takes inputs over deep-most focused window. |
| <a id="routeglobal"></a>`RouteGlobal` | `integer` | Global route (unless a focused window or active item registered the route). |
| <a id="routealways"></a>`RouteAlways` | `integer` | Do not register route, poll keys directly. |
| <a id="routeoverfocused"></a>`RouteOverFocused` | `integer` | Option: global route: higher priority than focused route (unless active item in focused route). |
| <a id="routeoveractive"></a>`RouteOverActive` | `integer` | Option: global route: higher priority than active item. Unlikely you need to use that: will interfere with every active items, e.g. CTRL+A registered by InputText will be overridden by this. May not be fully honored as user/internal code is likely to always assume they can access keys when active. |
| <a id="routeunlessbgfocused"></a>`RouteUnlessBgFocused` | `integer` | Option: global route: will not be applied if underlying background/void is focused (== no Dear ImGui windows are focused). Useful for overlay applications. |
| <a id="routefromrootwindow"></a>`RouteFromRootWindow` | `integer` | Option: route evaluated from the point of view of root window rather than current window. |
| <a id="tooltip"></a>`Tooltip` | `integer` |  |
