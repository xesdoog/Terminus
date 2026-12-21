<!-- markdownlint-disable -->

# Menu

The main bridge between Lua and the menu.

## Methods

<a id="registereventhandler"></a>
## `RegisterEventHandler`

```lua
function Menu.RegisterEventHandler(event, callback) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `event` | `eMenuEvent` | The event to handle. See [eMenuEvent](eMenuEvent.md) |
| `callback` | `function` | The function to execute. |

<a id="getselectedplayer"></a>
## `GetSelectedPlayer`

```lua
function Menu.GetSelectedPlayer() end
```

### Returns

| Type | Description |
| --- | --- |
| `Player` | player The currently selected player in the menu's player list. |

<a id="unloadthismodule"></a>
## `UnloadThisModule`

```lua
function Menu.UnloadThisModule() end
```

Unloads the caller script.
