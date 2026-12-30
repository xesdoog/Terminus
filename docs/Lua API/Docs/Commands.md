<!-- markdownlint-disable -->

# Commands

Provides an interface to call [menu commands](https://github.com/xesdoog/Terminus/tree/master/docs/Lua%20API/Commands/Commands.md).

## Methods

<a id="call"></a>
## `Call`

```lua
function Commands.Call(cmd) end
```

Invokes the command in a fiber.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `cmd` | `string` | The command to call |
