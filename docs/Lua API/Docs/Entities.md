<!-- markdownlint-disable -->

# Entities

## Methods

<a id="getallpedsashandles"></a>
## `GetAllPedsAsHandles`

```lua
function Entities.GetAllPedsAsHandles() end
```

### Returns

| Type | Description |
| --- | --- |
| `table<integer,integer>` | peds Array of handles |

<a id="getallvehiclesashandles"></a>
## `GetAllVehiclesAsHandles`

```lua
function Entities.GetAllVehiclesAsHandles() end
```

### Returns

| Type | Description |
| --- | --- |
| `table<integer,integer>` | vehicles Array of handles |

<a id="getallobjectsashandles"></a>
## `GetAllObjectsAsHandles`

```lua
function Entities.GetAllObjectsAsHandles() end
```

### Returns

| Type | Description |
| --- | --- |
| `table<integer,integer>` | objects Array of handles |

<a id="getallpickupsashandles"></a>
## `GetAllPickupsAsHandles`

```lua
function Entities.GetAllPickupsAsHandles() end
```

### Returns

| Type | Description |
| --- | --- |
| `table<integer,integer>` | pickups Array of handles |

<a id="getpedfromblip"></a>
## `GetPedFromBlip`

```lua
function Entities.GetPedFromBlip(blipIndex) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `blipIndex` | `integer` |  |

### Returns

| Type | Description |
| --- | --- |
| `integer` | ped entity handle or 0 |

<a id="getvehiclefromblip"></a>
## `GetVehicleFromBlip`

```lua
function Entities.GetVehicleFromBlip(blipIndex) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `blipIndex` | `integer` |  |

### Returns

| Type | Description |
| --- | --- |
| `integer` | vehicle entity handle or 0 |

<a id="getobjectfromblip"></a>
## `GetObjectFromBlip`

```lua
function Entities.GetObjectFromBlip(blipIndex) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `blipIndex` | `integer` |  |

### Returns

| Type | Description |
| --- | --- |
| `integer` | object entity handle or 0 |
