<!-- markdownlint-disable -->

# ScriptGlobal

Reads / writes script globals

## Constructors

<a id="__call"></a>
```lua
ScriptGlobal(index)
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `index` | `integer` |  |
## Operators

<a id="add"></a>
### `DIL1`

```lua
---@operator __add(integer): ScriptGlobal
```

<a id="sub"></a>
### `DIL1`

```lua
---@operator __sub(integer): ScriptGlobal
```

## Methods

<a id="canaccess"></a>
## `CanAccess`

```lua
function ScriptGlobal:CanAccess(muliplayer) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `muliplayer` | `boolean?` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="at"></a>
## `At`

```lua
function ScriptGlobal:At(offset) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `offset` | `integer` |  |

### Returns

| Type | Description |
| --- | --- |
| `ScriptGlobal` |  |

<a id="at"></a>
## `At`

```lua
function ScriptGlobal:At(offset, size) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `offset` | `integer` |  |
| `size` | `integer` |  |

### Returns

| Type | Description |
| --- | --- |
| `ScriptGlobal` |  |

<a id="getpointer"></a>
## `GetPointer`

```lua
function ScriptGlobal:GetPointer() end
```

### Returns

| Type | Description |
| --- | --- |
| `Pointer` |  |

<a id="readstring"></a>
## `ReadString`

```lua
function ScriptGlobal:ReadString() end
```

### Returns

| Type | Description |
| --- | --- |
| `string` |  |

<a id="readbool"></a>
## `ReadBool`

```lua
function ScriptGlobal:ReadBool() end
```

Returns false if the value interpreted as integer equals zero, otherwise true.

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="readint"></a>
## `ReadInt`

```lua
function ScriptGlobal:ReadInt() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` |  |

<a id="readfloat"></a>
## `ReadFloat`

```lua
function ScriptGlobal:ReadFloat() end
```

### Returns

| Type | Description |
| --- | --- |
| `number` |  |

<a id="readvector3"></a>
## `ReadVector3`

```lua
function ScriptGlobal:ReadVector3() end
```

### Returns

| Type | Description |
| --- | --- |
| `Vector3` |  |

<a id="writestring"></a>
## `WriteString`

```lua
function ScriptGlobal:WriteString(value, maxLength) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `value` | `string` |  |
| `maxLength` | `integer?` | Optional maximum length. If provided and the string's size is less than this value, the difference will be padded with null terminators. |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="writeint"></a>
## `WriteInt`

```lua
function ScriptGlobal:WriteInt(value) end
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
function ScriptGlobal:WriteFloat(value) end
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
function ScriptGlobal:WriteVector3(value) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `value` | `Vector3` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |
