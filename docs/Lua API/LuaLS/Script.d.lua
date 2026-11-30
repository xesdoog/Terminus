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

---@param scrName string Name of the game script. Ex: `"net_camp_manager"`
---@param fn function Callback to execute once in the script's thread context.
function Script.RunAsScript(scrName, fn) end

-- Returns whether we're currently using multiplayer scripts.
---@return boolean 
function Script.IsUsingMPScripts() end

-- Creates a script patch.
---@param scriptName string Name of the script, ex: `"net_camp_dog"`
---@param isMp boolean Is multiplayer
---@param pattern string IDA-style byte signature.
---@param patchBytes { [integer]: integer } An array of bytes. Example: `{ 0x90, 0x90, 0x90 }`. This __MUST__ be a contiguous int array, otherwise the method will thorw.
---@return ScriptPatch 
function Script.MakePatch(scriptName, isMp, pattern, patchBytes) end

---@overload fun(scrName: string, pattern: string, retType: 0, argsDefs: { [integer]: ScrFuncArgDescriptor }): nil
---@overload fun(scrName: string, pattern: string, retType: 1, argsDefs: { [integer]: ScrFuncArgDescriptor }): integer
---@overload fun(scrName: string, pattern: string, retType: 2, argsDefs: { [integer]: ScrFuncArgDescriptor }): number
---@overload fun(scrName: string, pattern: string, retType: 3, argsDefs: { [integer]: ScrFuncArgDescriptor }): boolean
---@overload fun(scrName: string, pattern: string, retType: 4, argsDefs: { [integer]: ScrFuncArgDescriptor }): string
---@overload fun(scrName: string, pattern: string, retType: 5, argsDefs: { [integer]: ScrFuncArgDescriptor }): Vector3
---@overload fun(scrName: string, pattern: string, retType: 6, argsDefs: { [integer]: ScrFuncArgDescriptor }): integer
---@overload fun(scrName: string, pattern: string, retType: 7, argsDefs: { [integer]: ScrFuncArgDescriptor }): integer
---@overload fun(scrName: string, pattern: string, retType: 8, argsDefs: { [integer]: ScrFuncArgDescriptor }): Pointer
---@param scrName string Name of the script, ex: `"net_camp_dog"`
---@param pattern string IDA-style byte signature.
---@param retType eScrValueType Return type enum.
---@param argsDefs { [integer]: ScrFuncArgDescriptor } An array of pairs (tables), each table must contain the type enum as the first value, and the value itself as the second. Example: `{ { eScrValueType.Float, 4.20 }, { eScrValueType.Bool, false } }`. This __MUST__ be a contiguous array of tables.
---@return any 
function Script.CallScriptFunction(scrName, pattern, retType, argsDefs) end
