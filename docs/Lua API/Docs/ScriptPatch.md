<!-- markdownlint-disable -->

# ScriptPatch

A wrapper returned by `Script.AddScriptPatch`.

## Methods

<a id="isvalid"></a>
## `IsValid`

```lua
function ScriptPatch:IsValid() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="apply"></a>
## `Apply`

```lua
function ScriptPatch:Apply() end
```

Applies the patch.

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="restore"></a>
## `Restore`

```lua
function ScriptPatch:Restore() end
```

Restores the patch.

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isapplied"></a>
## `IsApplied`

```lua
function ScriptPatch:IsApplied() end
```

Returns whether this patch is currently applied or not.

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |
