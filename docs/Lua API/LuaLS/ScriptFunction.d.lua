---@meta

---@class ScriptFunction
---@overload fun(scriptName: string, pattern: string, funcName: string?): ScriptFunction
ScriptFunction = {}

-- Calls the function. Script must be running.
---@overload fun(self: ScriptFunction, retType: 0, argsDefs: { [integer]: ScrFuncArgDescriptor }): nil
---@overload fun(self: ScriptFunction, retType: 1, argsDefs: { [integer]: ScrFuncArgDescriptor }): integer
---@overload fun(self: ScriptFunction, retType: 2, argsDefs: { [integer]: ScrFuncArgDescriptor }): number
---@overload fun(self: ScriptFunction, retType: 3, argsDefs: { [integer]: ScrFuncArgDescriptor }): boolean
---@overload fun(self: ScriptFunction, retType: 4, argsDefs: { [integer]: ScrFuncArgDescriptor }): string
---@overload fun(self: ScriptFunction, retType: 5, argsDefs: { [integer]: ScrFuncArgDescriptor }): Vector3
---@overload fun(self: ScriptFunction, retType: 6, argsDefs: { [integer]: ScrFuncArgDescriptor }): Pointer
---@param retType eScrValueType Return type enum. See [eScrValueType](lua://eScrValueType)
---@param argsDefs { [integer]: ScrFuncArgDescriptor } An array of pairs (tables), each table must contain the type enum as the first value, and the value itself as the second. Example: `{ { eScrValueType.Float, 4.20 }, { eScrValueType.Bool, false } }`. This __MUST__ be a contiguous array of tables.
---@return any 
function ScriptFunction:Call(retType, argsDefs) end

-- Statically calls the function. Does not require the script to be running.
---@overload fun(self: ScriptFunction, retType: 0, argsDefs: { [integer]: ScrFuncArgDescriptor }): nil
---@overload fun(self: ScriptFunction, retType: 1, argsDefs: { [integer]: ScrFuncArgDescriptor }): integer
---@overload fun(self: ScriptFunction, retType: 2, argsDefs: { [integer]: ScrFuncArgDescriptor }): number
---@overload fun(self: ScriptFunction, retType: 3, argsDefs: { [integer]: ScrFuncArgDescriptor }): boolean
---@overload fun(self: ScriptFunction, retType: 4, argsDefs: { [integer]: ScrFuncArgDescriptor }): string
---@overload fun(self: ScriptFunction, retType: 5, argsDefs: { [integer]: ScrFuncArgDescriptor }): Vector3
---@overload fun(self: ScriptFunction, retType: 6, argsDefs: { [integer]: ScrFuncArgDescriptor }): Pointer
---@param retType eScrValueType Return type enum. See [eScrValueType](lua://eScrValueType)
---@param argsDefs { [integer]: ScrFuncArgDescriptor } An array of pairs (tables), each table must contain the type enum as the first value, and the value itself as the second. Example: `{ { eScrValueType.Float, 4.20 }, { eScrValueType.Bool, false } }`. This __MUST__ be a contiguous array of tables.
---@return any 
function ScriptFunction:StaticCall(retType, argsDefs) end
