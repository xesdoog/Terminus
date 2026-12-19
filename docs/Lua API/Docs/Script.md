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

## `IsActive`

```lua
function Script.IsActive(scrHash) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scrHash` | `integer` | JOAAT hash of the game script to check. Ex: `0xB77D2F91` |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | state |

## `RequesScript`

```lua
function Script.RequesScript(scrName) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scrName` | `string` | Name of the game script to request. Ex: `"shop_horse_shop"` |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

## `RequesScript`

```lua
function Script.RequesScript(scrHash) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scrHash` | `integer` | JOAAT hash of the game script to request. Ex: `0x235ACA29` |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | success |

## `RunAsScript`

```lua
function Script.RunAsScript(scrName, fn) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scrName` | `string` | Name of the game script. Ex: `"net_camp_manager"` |
| `fn` | `function` | Callback to execute once in the script's thread context. |

## `RunAsScript`

```lua
function Script.RunAsScript(scrHash, fn) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scrHash` | `integer` | JOAAT hash of the game script. Ex: `0x7369C18A` |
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

## `AddScriptPatch`

```lua
function Script.AddScriptPatch(scriptName, isMp, pattern, offset, patchBytes) end
```

Creates a script patch.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scriptName` | `string` | Name of the script, ex: `"net_camp_dog"` |
| `isMp` | `boolean` | Is multiplayer |
| `pattern` | `string` | IDA-style byte signature. |
| `offset` | `integer` | offset from function address. |
| `patchBytes` | `{ [integer]: integer }` | An array of bytes. Example: `{ 0x90, 0x90, 0x90 }`. This __MUST__ be a contiguous int array, otherwise the method will thorw. |

### Returns

| Type | Description |
| --- | --- |
| `ScriptPatch` | scrPatch A ScriptPatch instance. You can call `ScriptPatch:IsValid()` to check if your patch was successfully created. |

## `AddScriptPatch`

```lua
function Script.AddScriptPatch(scrHash, isMp, pattern, offset, patchBytes) end
```

Creates a script patch.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scrHash` | `integer` | JOAAT hash of the script, ex: `0xFD71B3B6` |
| `isMp` | `boolean` | Is multiplayer |
| `pattern` | `string` | IDA-style byte signature. |
| `offset` | `integer` | offset from function address. |
| `patchBytes` | `{ [integer]: integer }` | An array of bytes. Example: `{ 0x90, 0x90, 0x90 }`. This __MUST__ be a contiguous int array, otherwise the method will thorw. |

### Returns

| Type | Description |
| --- | --- |
| `ScriptPatch` | scrPatch A ScriptPatch instance. You can call `ScriptPatch:IsValid()` to check if your patch was successfully created. |
