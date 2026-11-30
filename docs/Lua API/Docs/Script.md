<!-- markdownlint-disable -->

# Script

## Methods

## `RunInFiber`

```lua
function Script.RunInFiber(callback) end
```

Executes a callback in a fiber context

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `callback` | `function` | The callback to execute |

## `Sleep`

```lua
function Script.Sleep(ms) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `ms` | `integer` | Sleep time in milliseconds |

## `Yield`

```lua
function Script.Yield(ms) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `ms` | `integer?` | Optional yield time in milliseconds |

## `IsActive`

```lua
function Script.IsActive(scrName) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scrName` | `string` | Name of the game script to check. Ex: `"aberdeenpigfarm"` |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | state |

## `RunAsScript`

```lua
function Script.RunAsScript(scrName, fn) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scrName` | `string` | Name of the game script. Ex: `"net_camp_manager"` |
| `fn` | `function` | Callback to execute once in the script's thread context. |

## `IsUsingMPScripts`

```lua
function Script.IsUsingMPScripts() end
```

Returns whether we're currently using multiplayer scripts.

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

## `MakePatch`

```lua
function Script.MakePatch(scriptName, isMp, pattern, patchBytes) end
```

Creates a script patch.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scriptName` | `string` | Name of the script, ex: `"net_camp_dog"` |
| `isMp` | `boolean` | Is multiplayer |
| `pattern` | `string` | IDA-style byte signature. |
| `patchBytes` | `{ [integer]: integer }` | An array of bytes. Example: `{ 0x90, 0x90, 0x90 }`. This __MUST__ be a contiguous int array, otherwise the method will thorw. |

### Returns

| Type | Description |
| --- | --- |
| `ScriptPatch` |  |

## `CallScriptFunction`

```lua
function Script.CallScriptFunction(scrName, pattern, retType, argsDefs) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scrName` | `string` | Name of the script, ex: `"net_camp_dog"` |
| `pattern` | `string` | IDA-style byte signature. |
| `retType` | `eScrValueType` | Return type enum. |
| `argsDefs` | `{ [integer]: ScrFuncArgDescriptor }` | An array of pairs (tables), each table must contain the type enum as the first value, and the value itself as the second. Example: `{ { eScrValueType.Float, 4.20 }, { eScrValueType.Bool, false } }`. This __MUST__ be a contiguous array of tables. |

### Returns

| Type | Description |
| --- | --- |
| `any` |  |
