---@meta

---@class IK
IK = {}

---@param ped integer
---@param args integer
function IK._INVERSE_KINEMATICS_REQUEST_LOOK_AT(ped, args) end

---@param ped integer
---@param args integer
function IK._INVERSE_KINEMATICS_POINT_AT(ped, args) end

---@param ped integer
---@param ikIndex integer
---@param disabled boolean
---@return boolean
function IK._INVERSE_KINEMATICS_SET_DISABLED_FOR_PED(ped, ikIndex, disabled) end

---@param ped integer
---@param ikIndex integer
---@return boolean
function IK._INVERSE_KINEMATICS_IS_ACTIVE(ped, ikIndex) end

---@param ped integer
---@param targetEntity integer
function IK._IK_SET_FOCUS_ENTITY_FOR_PED(ped, targetEntity) end
