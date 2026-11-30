---@meta

-- The main bridge between Lua and the menu.
-- 
-- Exposes functions to register menu events, UI tabs and callbacks, commands, etc.
---@class Menu
Menu = {}

---@overload fun(event: 1, callback: fun(hWnd: integer, uMsg: integer, wParam: integer, lParam: integer))
---@overload fun(event: 2, callback: fun(playerName: string, playerId: integer))
---@overload fun(event: 3, callback: fun(playerName: string))
---@overload fun(event: 4, callback: fun(playerId: integer, eventArgs: { [integer]: integer }): boolean)
---@overload fun(event: 5, callback: fun(playerId: integer, chatMsg: string))
---@param event eMenuEvent The event to handle.
---@param callback function The function to execute.
function Menu.RegisterEventHandler(event, callback) end

---@return Player player The currently selected player in the menu's player list.
function Menu.GetSelectedPlayer() end

-- Unloads the caller script.
function Menu.UnloadThisModule() end
