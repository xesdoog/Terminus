<!-- markdownlint-disable -->

# Ped

A class representing a game ped.

## Constructors

<a id="__call"></a>
```lua
Ped(handle)
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `handle` | `integer` | The RAGE script handle of the ped. |
## Methods

<a id="isenemy"></a>
## `IsEnemy`

```lua
function Ped:IsEnemy() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="getmount"></a>
## `GetMount`

```lua
function Ped:GetMount() end
```

### Returns

| Type | Description |
| --- | --- |
| `Ped` | mount The ped's current mount, if any. |

<a id="getlastmount"></a>
## `GetLastMount`

```lua
function Ped:GetLastMount() end
```

### Returns

| Type | Description |
| --- | --- |
| `Ped` | mount The ped's last mount, if any. |

<a id="getvehicle"></a>
## `GetVehicle`

```lua
function Ped:GetVehicle() end
```

### Returns

| Type | Description |
| --- | --- |
| `Vehicle` | vehicle The ped's current vehicle, if any. |

<a id="getmaxstamina"></a>
## `GetMaxStamina`

```lua
function Ped:GetMaxStamina() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` |  |

<a id="getstamina"></a>
## `GetStamina`

```lua
function Ped:GetStamina() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` |  |

<a id="setstamina"></a>
## `SetStamina`

```lua
function Ped:SetStamina(value) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `value` | `number` |  |

<a id="getragdoll"></a>
## `GetRagdoll`

```lua
function Ped:GetRagdoll() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="setragdoll"></a>
## `SetRagdoll`

```lua
function Ped:SetRagdoll(enabled) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `enabled` | `boolean` |  |

<a id="getboneposition"></a>
## `GetBonePosition`

```lua
function Ped:GetBonePosition(bone) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `bone` | `integer` | The bone index. |

### Returns

| Type | Description |
| --- | --- |
| `Vector3` | bonePos The world position of the specified bone. |
