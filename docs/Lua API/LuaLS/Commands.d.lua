---@meta

-- Provides an interface to call [menu commands](https://github.com/xesdoog/Terminus/tree/master/docs/Lua%20API/Commands/Commands.md).
---@class Commands
Commands = {}

-- Invokes the command in a fiber.
---@param cmd string The command to call
function Commands.Call(cmd) end
