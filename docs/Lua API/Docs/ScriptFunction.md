<!-- markdownlint-disable -->

# ScriptFunction

## Constructors

<a id="__call"></a>
```lua
ScriptFunction(scriptName, pattern, funcName)
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `scriptName` | `string` |  |
| `pattern` | `string` |  |
| `funcName` | `string?` |  |
## Methods

<a id="call"></a>
## `Call`

```lua
function ScriptFunction:Call(retType, argsDefs) end
```

Calls the function. Script must be running.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `retType` | `eScrValueType` | Return type enum. See [eScrValueType](eScrValueType.md) |
| `argsDefs` | `{ [integer]: ScrFuncArgDescriptor }` | An array of pairs (tables), each table must contain the type enum as the first value, and the value itself as the second. Example: `{ { eScrValueType.Float, 4.20 }, { eScrValueType.Bool, false } }`. This __MUST__ be a contiguous array of tables. |

### Returns

| Type | Description |
| --- | --- |
| `any` |  |

<a id="staticcall"></a>
## `StaticCall`

```lua
function ScriptFunction:StaticCall(retType, argsDefs) end
```

Statically calls the function. Does not require the script to be running.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `retType` | `eScrValueType` | Return type enum. See [eScrValueType](eScrValueType.md) |
| `argsDefs` | `{ [integer]: ScrFuncArgDescriptor }` | An array of pairs (tables), each table must contain the type enum as the first value, and the value itself as the second. Example: `{ { eScrValueType.Float, 4.20 }, { eScrValueType.Bool, false } }`. This __MUST__ be a contiguous array of tables. |

### Returns

| Type | Description |
| --- | --- |
| `any` |  |
