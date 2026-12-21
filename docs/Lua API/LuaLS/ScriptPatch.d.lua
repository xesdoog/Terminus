---@meta

-- A wrapper returned by `Script.AddScriptPatch`.
---@class ScriptPatch
ScriptPatch = {}

---@return boolean 
function ScriptPatch:IsValid() end

-- Applies the patch.
---@return boolean 
function ScriptPatch:Apply() end

-- Restores the patch.
---@return boolean 
function ScriptPatch:Restore() end

-- Returns whether this patch is currently applied or not.
---@return boolean 
function ScriptPatch:IsApplied() end
