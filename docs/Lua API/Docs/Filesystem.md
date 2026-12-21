<!-- markdownlint-disable -->

# Filesystem

Provides file system functions. Paths are limited to the `scripts/` folder only.

## Methods

<a id="myroot"></a>
## `MyRoot`

```lua
function Filesystem.MyRoot() end
```

Returns the module's root path.

### Returns

| Type | Description |
| --- | --- |
| `Path` |  |

<a id="iterdir"></a>
## `IterDir`

```lua
function Filesystem.IterDir(path) end
```

Recursive directory iterator.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `path` | `Path` |  |

### Returns

| Type | Description |
| --- | --- |
| `fun():` | Path |

<a id="rename"></a>
## `Rename`

```lua
function Filesystem.Rename(oldPath, newPath) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `oldPath` | `Path` |  |
| `newPath` | `Path` |  |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | successOrFailure |
| `string` | failReason |

<a id="remove"></a>
## `Remove`

```lua
function Filesystem.Remove(path, emptyOnly) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `path` | `Path` |  |
| `emptyOnly` | `boolean?` | If true, non-empty folders will not be removed. Defaults to `true`. |

### Returns

| Type | Description |
| --- | --- |
| `boolean` | successOrFailure |
| `string` | failReason |
