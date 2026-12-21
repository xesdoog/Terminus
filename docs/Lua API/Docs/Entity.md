<!-- markdownlint-disable -->

# Entity

A class representing a game entity.

## Constructors

<a id="__call"></a>
```lua
Entity(handle)
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `handle` | `integer` | The RAGE script handle of the entity. |
## Methods

<a id="isvalid"></a>
## `IsValid`

```lua
function Entity:IsValid() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isdead"></a>
## `IsDead`

```lua
function Entity:IsDead() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isped"></a>
## `IsPed`

```lua
function Entity:IsPed() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isvehicle"></a>
## `IsVehicle`

```lua
function Entity:IsVehicle() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isobject"></a>
## `IsObject`

```lua
function Entity:IsObject() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isplayer"></a>
## `IsPlayer`

```lua
function Entity:IsPlayer() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isanimal"></a>
## `IsAnimal`

```lua
function Entity:IsAnimal() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="ismissionentity"></a>
## `IsMissionEntity`

```lua
function Entity:IsMissionEntity() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isnetworked"></a>
## `IsNetworked`

```lua
function Entity:IsNetworked() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isvisible"></a>
## `IsVisible`

```lua
function Entity:IsVisible() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isinvincible"></a>
## `IsInvincible`

```lua
function Entity:IsInvincible() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="hasinterior"></a>
## `HasInterior`

```lua
function Entity:HasInterior() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="gethandle"></a>
## `GetHandle`

```lua
function Entity:GetHandle() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` | handle RAGE script handle |

<a id="getalpha"></a>
## `GetAlpha`

```lua
function Entity:GetAlpha() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` | alpha Current transparency value (0-255) |

<a id="setalpha"></a>
## `SetAlpha`

```lua
function Entity:SetAlpha(alpha) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `alpha` | `integer` | Transparency value (0-255) |

<a id="resetalpha"></a>
## `ResetAlpha`

```lua
function Entity:ResetAlpha() end
```

Restores the entity's default alpha value.

<a id="getposition"></a>
## `GetPosition`

```lua
function Entity:GetPosition() end
```

### Returns

| Type | Description |
| --- | --- |
| `Vector3` | pos the entity's current coordinates. |

<a id="setposition"></a>
## `SetPosition`

```lua
function Entity:SetPosition(pos) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `pos` | `Vector3` |  |

<a id="getrotation"></a>
## `GetRotation`

```lua
function Entity:GetRotation(order) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `order` | `integer?` | The order of rotation (0 = XYZ, 1 = XZY, 2 = YXZ, 3 = YZX, 4 = ZXY, 5 = ZYX). Defaults to 2 |

### Returns

| Type | Description |
| --- | --- |
| `Vector3` | rot the entity's current rotation vector. |

<a id="setrotation"></a>
## `SetRotation`

```lua
function Entity:SetRotation(rot, order) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `rot` | `Vector3` |  |
| `order` | `integer?` | The order of rotation (0 = XYZ, 1 = XZY, 2 = YXZ, 3 = YZX, 4 = ZXY, 5 = ZYX). Defaults to 2 |

<a id="getvelocity"></a>
## `GetVelocity`

```lua
function Entity:GetVelocity() end
```

### Returns

| Type | Description |
| --- | --- |
| `Vector3` | velocity |

<a id="setvelocity"></a>
## `SetVelocity`

```lua
function Entity:SetVelocity(vel) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `vel` | `Vector3` |  |

<a id="getmodel"></a>
## `GetModel`

```lua
function Entity:GetModel() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` | hash Entity model hash. |

<a id="getmaxhealth"></a>
## `GetMaxHealth`

```lua
function Entity:GetMaxHealth() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` | maxHp |

<a id="gethealth"></a>
## `GetHealth`

```lua
function Entity:GetHealth() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` | hp |

<a id="sethealth"></a>
## `SetHealth`

```lua
function Entity:SetHealth(hp) end
```

**WARNING:** Do not use this method on other players.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `hp` | `number` |  |

<a id="setcollision"></a>
## `SetCollision`

```lua
function Entity:SetCollision(enabled) end
```

**WARNING:** Do not use this method on other players.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `enabled` | `boolean` |  |

<a id="setfrozen"></a>
## `SetFrozen`

```lua
function Entity:SetFrozen(enabled) end
```

**WARNING:** Do not use this method on other players.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `enabled` | `boolean` |  |

<a id="setinvincible"></a>
## `SetInvincible`

```lua
function Entity:SetInvincible(enabled) end
```

**WARNING:** Do not use this method on other players.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `enabled` | `boolean` |  |

<a id="kill"></a>
## `Kill`

```lua
function Entity:Kill() end
```

**WARNING:** Do not use this method on players.

<a id="delete"></a>
## `Delete`

```lua
function Entity:Delete() end
```

**WARNING:** Do not use this method on players.
