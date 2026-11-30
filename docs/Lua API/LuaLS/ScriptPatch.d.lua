---@meta

---@class ScriptPatch
ScriptPatch = {}

---@return boolean 
function ScriptPatch:IsValid() end

-- Applies the patch.
function ScriptPatch:Apply() end

-- Restores the patch.
function ScriptPatch:Restore() end

-- Returns whether this patch is currently applied or not.
---@return boolean 
function ScriptPatch:IsApplied() end
