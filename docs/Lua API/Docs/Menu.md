<!-- markdownlint-disable -->

# Menu

The main bridge between Lua and the menu.

Exposes functions to register menu events, UI tabs and callbacks, commands, etc.

## Methods

## `RegisterEventHandler`

```lua
function Menu.RegisterEventHandler(event, callback) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `event` | `eMenuEvent` | The event to handle. |
| `callback` | `function` | The function to execute. |

## `GetSelectedPlayer`

```lua
function Menu.GetSelectedPlayer() end
```

### Returns

| Type | Description |
| --- | --- |
| `Player` | player The currently selected player in the menu's player list. |

## `UnloadThisModule`

```lua
function Menu.UnloadThisModule() end
```

Unloads the caller script.
