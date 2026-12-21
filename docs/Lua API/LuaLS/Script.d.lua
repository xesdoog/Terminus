---@meta

---@class Script
Script = {}

-- Executes a callback in a fiber context
---@param callback function The callback to execute
function Script.RunInFiber(callback) end

---@param ms integer Sleep time in milliseconds
function Script.Sleep(ms) end

---@param ms integer? Optional yield time in milliseconds
function Script.Yield(ms) end

---@param scrName string Name of the game script to check. Ex: `"aberdeenpigfarm"`
---@return boolean state
function Script.IsActive(scrName) end

---@param scrHash integer JOAAT hash of the game script to check. Ex: `0xB77D2F91`
---@return boolean state
function Script.IsActive(scrHash) end

---@param scrName string Name of the game script to request. Ex: `"shop_horse_shop"`
---@return boolean success
function Script.RequestScript(scrName) end

---@param scrHash integer JOAAT hash of the game script to request. Ex: `0x235ACA29`
---@return boolean success
function Script.RequestScript(scrHash) end

---@param scrName string Name of the game script. Ex: `"net_camp_manager"`
---@param fn function Callback to execute once in the script's thread context.
function Script.RunAsScript(scrName, fn) end

---@param scrHash integer JOAAT hash of the game script. Ex: `0x7369C18A`
---@param fn function Callback to execute once in the script's thread context.
function Script.RunAsScript(scrHash, fn) end

-- Returns whether we're currently using multiplayer scripts.
---@return boolean 
function Script.IsUsingMPScripts() end

-- Creates a script patch.
---@param scriptName string Name of the script, ex: `"net_camp_dog"`
---@param isMp boolean Is multiplayer
---@param pattern string IDA-style byte signature.
---@param offset integer offset from function address.
---@param patchBytes { [integer]: integer } An array of bytes. Example: `{ 0x90, 0x90, 0x90 }`. This __MUST__ be a contiguous int array, otherwise the method will thorw.
---@return ScriptPatch scrPatch A ScriptPatch instance. You can call `ScriptPatch:IsValid()` to check if your patch was successfully created.
function Script.AddScriptPatch(scriptName, isMp, pattern, offset, patchBytes) end

-- Creates a script patch.
---@param scrHash integer JOAAT hash of the script, ex: `0xFD71B3B6`
---@param isMp boolean Is multiplayer
---@param pattern string IDA-style byte signature.
---@param offset integer offset from function address.
---@param patchBytes { [integer]: integer } An array of bytes. Example: `{ 0x90, 0x90, 0x90 }`. This __MUST__ be a contiguous int array, otherwise the method will thorw.
---@return ScriptPatch scrPatch A ScriptPatch instance. You can call `ScriptPatch:IsValid()` to check if your patch was successfully created.
function Script.AddScriptPatch(scrHash, isMp, pattern, offset, patchBytes) end
