---@meta

---@class ImGuiInputFlags : integer
---@field None integer 
---@field Repeat integer Enable repeat. Return true on successive repeats. Default for legacy IsKeyPressed(). NOT Default for legacy IsMouseClicked(). MUST BE == 1.
---@field RouteActive integer Route to active item only.
---@field RouteFocused integer Route to windows in the focus stack (DEFAULT). Deep-most focused window takes inputs. Active item takes inputs over deep-most focused window.
---@field RouteGlobal integer Global route (unless a focused window or active item registered the route).
---@field RouteAlways integer Do not register route, poll keys directly.
---@field RouteOverFocused integer Option: global route: higher priority than focused route (unless active item in focused route).
---@field RouteOverActive integer Option: global route: higher priority than active item. Unlikely you need to use that: will interfere with every active items, e.g. CTRL+A registered by InputText will be overridden by this. May not be fully honored as user/internal code is likely to always assume they can access keys when active.
---@field RouteUnlessBgFocused integer Option: global route: will not be applied if underlying background/void is focused (== no Dear ImGui windows are focused). Useful for overlay applications.
---@field RouteFromRootWindow integer Option: route evaluated from the point of view of root window rather than current window.
---@field Tooltip integer 
ImGuiInputFlags = {}
