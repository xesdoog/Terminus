<!-- markdownlint-disable -->

# Util

Provides general utility functions.

## Methods

<a id="joaat"></a>
## `Joaat`

```lua
function Util.Joaat(str) end
```

Computes the Jenkins one-at-a-time hash of a string.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `str` | `string` |  |

### Returns

| Type | Description |
| --- | --- |
| `integer` | hash |

<a id="warpintovehicle"></a>
## `WarpIntoVehicle`

```lua
function Util.WarpIntoVehicle(ped, vehicle) end
```

Warps the ped into the provided vehicle.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `ped` | `integer` | ped handle |
| `vehicle` | `integer` | vehicle handle |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="loadgroundatcoords"></a>
## `LoadGroundAtCoords`

```lua
function Util.LoadGroundAtCoords(coords) end
```

Loads ground at the provided coordinates.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `coords` | `Vector3` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="getwaypointcoords"></a>
## `GetWaypointCoords`

```lua
function Util.GetWaypointCoords() end
```

Returns the current waypoint coordinates. If no waypoint is set, returns a zero vector.

### Returns

| Type | Description |
| --- | --- |
| `Vector3` | waypoint |

<a id="teleportplayertocoords"></a>
## `TeleportPlayerToCoords`

```lua
function Util.TeleportPlayerToCoords(player, coords) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `player` | `Player` |  |
| `coords` | `Vector3` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="teleport"></a>
## `Teleport`

```lua
function Util.Teleport(entity, coords, loadGround) end
```

Teleports the entity to the desired coordinates. Must be called in a fiber.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `entity` | `integer` | entity handle |
| `coords` | `Vector3` |  |
| `loadGround` | `boolean?` | Load ground at the destination before teleporting the entity. Prevents falling through the map. |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="getscreenresolution"></a>
## `GetScreenResolution`

```lua
function Util.GetScreenResolution() end
```

Returns the game's screen resolution or a zero vector on failure.

### Returns

| Type | Description |
| --- | --- |
| `Vector2` |  |

<a id="iswindowfocused"></a>
## `IsWindowFocused`

```lua
function Util.IsWindowFocused() end
```

Returns whether RDR2's window is currently focused.

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |
