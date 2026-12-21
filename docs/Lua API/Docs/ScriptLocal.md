<!-- markdownlint-disable -->

# ScriptLocal

Reads / writes script locals

## Constructors

<a id="__call"></a>
```lua
ScriptLocal(scriptName, index)
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scriptName` | `string` |  |
| `index` | `integer` |  |
<a id="__call"></a>
```lua
ScriptLocal(scriptHash, index)
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scriptHash` | `integer` |  |
| `index` | `integer` |  |
## Operators

<a id="add"></a>
### `DIL1`

```lua
---@operator __add(integer): ScriptLocal
```

<a id="sub"></a>
### `DIL1`

```lua
---@operator __sub(integer): ScriptLocal
```

## Methods

<a id="at"></a>
## `At`

```lua
function ScriptLocal:At(offset) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `offset` | `integer` |  |

### Returns

| Type | Description |
| --- | --- |
| `ScriptLocal` |  |

<a id="at"></a>
## `At`

```lua
function ScriptLocal:At(offset, size) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `offset` | `integer` |  |
| `size` | `integer` |  |

### Returns

| Type | Description |
| --- | --- |
| `ScriptLocal` |  |

<a id="getpointer"></a>
## `GetPointer`

```lua
function ScriptLocal:GetPointer() end
```

### Returns

| Type | Description |
| --- | --- |
| `Pointer` |  |

<a id="readbool"></a>
## `ReadBool`

```lua
function ScriptLocal:ReadBool() end
```

Returns false if the value interpreted as integer equals zero, otherwise true.

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="readint"></a>
## `ReadInt`

```lua
function ScriptLocal:ReadInt() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` |  |

<a id="readfloat"></a>
## `ReadFloat`

```lua
function ScriptLocal:ReadFloat() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` |  |

<a id="readvector3"></a>
## `ReadVector3`

```lua
function ScriptLocal:ReadVector3() end
```

### Returns

| Type | Description |
| --- | --- |
| `Vector3` |  |

<a id="writeint"></a>
## `WriteInt`

```lua
function ScriptLocal:WriteInt(value) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `value` | `integer` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="writefloat"></a>
## `WriteFloat`

```lua
function ScriptLocal:WriteFloat(value) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `value` | `number` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="writevector3"></a>
## `WriteVector3`

```lua
function ScriptLocal:WriteVector3(value) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `value` | `Vector3` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |
