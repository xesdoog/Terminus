<!-- markdownlint-disable -->

# log

Provides functions to output text to console and log file.

## Methods

<a id="info"></a>
## `info`

```lua
function log.info(...) end
```

Logs an information message. Arguments are the same as [print](lua://print)

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `...` | `any` |  |

<a id="warning"></a>
## `warning`

```lua
function log.warning(...) end
```

Logs a warning message. Arguments are the same as [print](lua://print)

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `...` | `any` |  |

<a id="debug"></a>
## `debug`

```lua
function log.debug(...) end
```

Logs a debug message. Arguments are the same as [print](lua://print)

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `...` | `any` |  |

<a id="error"></a>
## `error`

```lua
function log.error(...) end
```

Logs an error message. Arguments are the same as [print](lua://print)

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `...` | `any` |  |

<a id="finfo"></a>
## `finfo`

```lua
function log.finfo(msg, ...) end
```

Logs a formatted information message. Formatting works the same as [string.format](lua://string.format)

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `msg` | `string` | Message. |
| `...` | `any` | Optional format arguments. |

<a id="fwarning"></a>
## `fwarning`

```lua
function log.fwarning(msg, ...) end
```

Logs a formatted warning message. Formatting works the same as [string.format](lua://string.format)

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `msg` | `string` | Message. |
| `...` | `any` | Optional format arguments. |

<a id="fdebug"></a>
## `fdebug`

```lua
function log.fdebug(msg, ...) end
```

Logs a formatted debug message. Formatting works the same as [string.format](lua://string.format)

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `msg` | `string` | Message. |
| `...` | `any` | Optional format arguments. |

<a id="ferror"></a>
## `ferror`

```lua
function log.ferror(msg, ...) end
```

Logs a formatted error message. Formatting works the same as [string.format](lua://string.format)

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `msg` | `string` | Message. |
| `...` | `any` | Optional format arguments. |
