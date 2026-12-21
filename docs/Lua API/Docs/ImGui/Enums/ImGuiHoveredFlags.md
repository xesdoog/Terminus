<!-- markdownlint-disable -->

# ImGuiHoveredFlags

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="none"></a>`None` | `integer` | Return true if directly over the item/window, not obstructed by another window, not obstructed by an active popup or modal blocking inputs under them. |
| <a id="childwindows"></a>`ChildWindows` | `integer` | IsWindowHovered() only: Return true if any children of the window is hovered |
| <a id="rootwindow"></a>`RootWindow` | `integer` | IsWindowHovered() only: Test from root window (top most parent of the current hierarchy) |
| <a id="anywindow"></a>`AnyWindow` | `integer` | IsWindowHovered() only: Return true if any window is hovered |
| <a id="nopopuphierarchy"></a>`NoPopupHierarchy` | `integer` | IsWindowHovered() only: Do not consider popup hierarchy (do not treat popup emitter as parent of popup) (when used with _ChildWindows or _RootWindow) |
| <a id="allowwhenblockedbypopup"></a>`AllowWhenBlockedByPopup` | `integer` | Return true even if a popup window is normally blocking access to this item/window |
| <a id="allowwhenblockedbyactiveitem"></a>`AllowWhenBlockedByActiveItem` | `integer` | Return true even if an active item is blocking access to this item/window. Useful for Drag and Drop patterns. |
| <a id="allowwhenoverlappedbyitem"></a>`AllowWhenOverlappedByItem` | `integer` | IsItemHovered() only: Return true even if the item uses AllowOverlap mode and is overlapped by another hoverable item. |
| <a id="allowwhenoverlappedbywindow"></a>`AllowWhenOverlappedByWindow` | `integer` | IsItemHovered() only: Return true even if the position is obstructed or overlapped by another window. |
| <a id="allowwhendisabled"></a>`AllowWhenDisabled` | `integer` | IsItemHovered() only: Return true even if the item is disabled |
| <a id="nonavoverride"></a>`NoNavOverride` | `integer` | IsItemHovered() only: Disable using keyboard/gamepad navigation state when active, always query mouse |
| <a id="allowwhenoverlapped"></a>`AllowWhenOverlapped` | `integer` |  |
| <a id="rectonly"></a>`RectOnly` | `integer` |  |
| <a id="rootandchildwindows"></a>`RootAndChildWindows` | `integer` |  |
| <a id="stationary"></a>`Stationary` | `integer` | Require mouse to be stationary for style.HoverStationaryDelay (~0.15 sec) _at least one time_. After this, can move on same item/window. Using the stationary test tends to reduces the need for a long delay. |
| <a id="delaynone"></a>`DelayNone` | `integer` | IsItemHovered() only: Return true immediately (default). As this is the default you generally ignore this. |
| <a id="delayshort"></a>`DelayShort` | `integer` | IsItemHovered() only: Return true after style.HoverDelayShort elapsed (~0.15 sec) (shared between items) + requires mouse to be stationary for style.HoverStationaryDelay (once per item). |
| <a id="delaynormal"></a>`DelayNormal` | `integer` | IsItemHovered() only: Return true after style.HoverDelayNormal elapsed (~0.40 sec) (shared between items) + requires mouse to be stationary for style.HoverStationaryDelay (once per item). |
| <a id="noshareddelay"></a>`NoSharedDelay` | `integer` | IsItemHovered() only: Disable shared delay system where moving from one item to the next keeps the previous timer for a short time (standard for tooltips with long delays) |
