<!-- markdownlint-disable -->

# LocalPlayer

A simple Local Player wrapper.

## Methods

<a id="getped"></a>
## `GetPed`

```lua
function LocalPlayer.GetPed() end
```

Returns the local player's [Ped](Ped.md) class instance.

### Returns

| Type | Description |
| --- | --- |
| `Ped` | ped |

<a id="getplayer"></a>
## `GetPlayer`

```lua
function LocalPlayer.GetPlayer() end
```

Returns the local player's [Player](Player.md) class instance.

### Returns

| Type | Description |
| --- | --- |
| `Player` | player |

<a id="getmount"></a>
## `GetMount`

```lua
function LocalPlayer.GetMount() end
```

Returns the local player's mount if any.

### Returns

| Type | Description |
| --- | --- |
| `Ped` | mount |

<a id="getvehicle"></a>
## `GetVehicle`

```lua
function LocalPlayer.GetVehicle() end
```

Returns the local player's vehicle if any.

### Returns

| Type | Description |
| --- | --- |
| `Vehicle` | vehicle |

<a id="getinventorylist"></a>
## `GetInventoryList`

```lua
function LocalPlayer.GetInventoryList(inventoryType) end
```

Returns the local player's inventory list.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `inventoryType` | `integer?` | Undocumented parameter. Defaults to 2. |

### Returns

| Type | Description |
| --- | --- |
| `PlayerInventory` | list |

<a id="teleport"></a>
## `Teleport`

```lua
function LocalPlayer.Teleport(coords, loadGround) end
```

Teleports you to the coordinates. Must be called in a fiber.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `coords` | `Vector3` |  |
| `loadGround` | `boolean?` | Optional: load ground at the coordinates before teleporting. Defaults to `true` |
