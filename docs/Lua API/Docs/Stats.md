<!-- markdownlint-disable -->

# Stats

## Methods

<a id="isvalid"></a>
## `IsValid`

```lua
function Stats.IsValid(baseName, permutationName) end
```

Returns whether the stat is valid.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseName` | `string` |  |
| `permutationName` | `string` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isvalid"></a>
## `IsValid`

```lua
function Stats.IsValid(baseHash, permutationHash) end
```

Returns whether the stat is valid.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseHash` | `integer` | JOAAT hash |
| `permutationHash` | `integer` | JOAAT hash |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="getint"></a>
## `GetInt`

```lua
function Stats.GetInt(baseName, permutationName) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseName` | `string` |  |
| `permutationName` | `string` |  |

### Returns

| Type | Description |
| --- | --- |
| `integer` |  |

<a id="getint"></a>
## `GetInt`

```lua
function Stats.GetInt(baseHash, permutationHash) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseHash` | `integer` | JOAAT hash |
| `permutationHash` | `integer` | JOAAT hash |

### Returns

| Type | Description |
| --- | --- |
| `integer` |  |

<a id="getfloat"></a>
## `GetFloat`

```lua
function Stats.GetFloat(baseName, permutationName) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseName` | `string` |  |
| `permutationName` | `string` |  |

### Returns

| Type | Description |
| --- | --- |
| `number` |  |

<a id="getfloat"></a>
## `GetFloat`

```lua
function Stats.GetFloat(baseHash, permutationHash) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseHash` | `integer` | JOAAT hash |
| `permutationHash` | `integer` | JOAAT hash |

### Returns

| Type | Description |
| --- | --- |
| `number` |  |

<a id="getbool"></a>
## `GetBool`

```lua
function Stats.GetBool(baseName, permutationName) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseName` | `string` |  |
| `permutationName` | `string` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="getbool"></a>
## `GetBool`

```lua
function Stats.GetBool(baseHash, permutationHash) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseHash` | `integer` | JOAAT hash |
| `permutationHash` | `integer` | JOAAT hash |

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="setint"></a>
## `SetInt`

```lua
function Stats.SetInt(baseName, permutationName, value, save) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseName` | `string` |  |
| `permutationName` | `string` |  |
| `value` | `integer` |  |
| `save` | `boolean?` | Whether to save changes. Defaults to true. |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="setint"></a>
## `SetInt`

```lua
function Stats.SetInt(baseHash, permutationHash, value, save) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseHash` | `integer` | JOAAT hash |
| `permutationHash` | `integer` | JOAAT hash |
| `value` | `integer` |  |
| `save` | `boolean?` | Whether to save changes. Defaults to true. |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="setfloat"></a>
## `SetFloat`

```lua
function Stats.SetFloat(baseName, permutationName, value, save) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseName` | `string` |  |
| `permutationName` | `string` |  |
| `value` | `number` |  |
| `save` | `boolean?` | Whether to save changes. Defaults to true. |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="setfloat"></a>
## `SetFloat`

```lua
function Stats.SetFloat(baseHash, permutationHash, value, save) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseHash` | `integer` | JOAAT hash |
| `permutationHash` | `integer` | JOAAT hash |
| `value` | `number` |  |
| `save` | `boolean?` | Whether to save changes. Defaults to true. |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="setbool"></a>
## `SetBool`

```lua
function Stats.SetBool(baseName, permutationName, value, save) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseName` | `string` |  |
| `permutationName` | `string` |  |
| `value` | `boolean` |  |
| `save` | `boolean?` | Whether to save changes. Defaults to true. |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="setbool"></a>
## `SetBool`

```lua
function Stats.SetBool(baseHash, permutationHash, value, save) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseHash` | `integer` | JOAAT hash |
| `permutationHash` | `integer` | JOAAT hash |
| `value` | `boolean` |  |
| `save` | `boolean?` | Whether to save changes. Defaults to true. |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="setstring"></a>
## `SetString`

```lua
function Stats.SetString(baseName, permutationName, value, save) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseName` | `string` |  |
| `permutationName` | `string` |  |
| `value` | `string` |  |
| `save` | `boolean?` | Whether to save changes. Defaults to true. |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="setstring"></a>
## `SetString`

```lua
function Stats.SetString(baseHash, permutationHash, value, save) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseHash` | `integer` | JOAAT hash |
| `permutationHash` | `integer` | JOAAT hash |
| `value` | `string` |  |
| `save` | `boolean?` | Whether to save changes. Defaults to true. |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

<a id="decrementint"></a>
## `DecrementInt`

```lua
function Stats.DecrementInt(baseName, permutationName, value) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseName` | `string` |  |
| `permutationName` | `string` |  |
| `value` | `integer` |  |

<a id="decrementint"></a>
## `DecrementInt`

```lua
function Stats.DecrementInt(baseHash, permutationHash, value) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseHash` | `integer` | JOAAT hash |
| `permutationHash` | `integer` | JOAAT hash |
| `value` | `integer` |  |

<a id="incrementint"></a>
## `IncrementInt`

```lua
function Stats.IncrementInt(baseName, permutationName, value) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseName` | `string` |  |
| `permutationName` | `string` |  |
| `value` | `integer` |  |

<a id="incrementint"></a>
## `IncrementInt`

```lua
function Stats.IncrementInt(baseHash, permutationHash, value) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseHash` | `integer` | JOAAT hash |
| `permutationHash` | `integer` | JOAAT hash |
| `value` | `integer` |  |

<a id="incrementfloat"></a>
## `IncrementFloat`

```lua
function Stats.IncrementFloat(baseName, permutationName, value) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseName` | `string` |  |
| `permutationName` | `string` |  |
| `value` | `number` |  |

<a id="incrementfloat"></a>
## `IncrementFloat`

```lua
function Stats.IncrementFloat(baseHash, permutationHash, value) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `baseHash` | `integer` | JOAAT hash |
| `permutationHash` | `integer` | JOAAT hash |
| `value` | `number` |  |
