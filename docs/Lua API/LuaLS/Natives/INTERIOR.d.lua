---@meta

---@class INTERIOR
INTERIOR = {}

---@param interior integer
---@return boolean
function INTERIOR.IS_VALID_INTERIOR(interior) end

---@param interior integer
---@param position Vector3
---@param nameHash integer
---@return Vector3
---@return integer
function INTERIOR.GET_INTERIOR_LOCATION_AND_NAMEHASH(interior, position, nameHash) end

---@param interior integer
---@return integer
function INTERIOR._GET_INTERIOR_MINIMAP_HASH(interior) end

---@param interior integer
---@return Vector3
function INTERIOR._GET_INTERIOR_POSITION(interior) end

---@return boolean
function INTERIOR.IS_INTERIOR_SCENE() end

---@param entity integer
function INTERIOR.CLEAR_ROOM_FOR_ENTITY(entity) end

---@param entity integer
---@param interior integer
---@param roomHashKey integer
function INTERIOR.FORCE_ROOM_FOR_ENTITY(entity, interior, roomHashKey) end

---@param entity integer
---@return integer
function INTERIOR.GET_ROOM_KEY_FROM_ENTITY(entity) end

---@param entity integer
---@return integer
function INTERIOR.GET_KEY_FOR_ENTITY_IN_ROOM(entity) end

---@param entity integer
---@return integer
function INTERIOR.GET_INTERIOR_FROM_ENTITY(entity) end

---@param entity integer
---@param interior integer
function INTERIOR.RETAIN_ENTITY_IN_INTERIOR(entity, interior) end

---@param interiorID integer
---@param roomHashKey integer
function INTERIOR.FORCE_ROOM_FOR_GAME_VIEWPORT(interiorID, roomHashKey) end

function INTERIOR.CLEAR_ROOM_FOR_GAME_VIEWPORT() end

---@return integer
function INTERIOR.GET_INTERIOR_FROM_PRIMARY_VIEW() end

---@param x number
---@param y number
---@param z number
---@return integer
function INTERIOR.GET_INTERIOR_AT_COORDS(x, y, z) end

---@param interior integer
function INTERIOR.PIN_INTERIOR_IN_MEMORY(interior) end

---@param interior integer
function INTERIOR.UNPIN_INTERIOR(interior) end

---@param interior integer
---@return boolean
function INTERIOR.IS_INTERIOR_READY(interior) end

---@param interior integer
---@return boolean
function INTERIOR.SET_INTERIOR_IN_USE(interior) end

---@param x number
---@param y number
---@param z number
---@param interiorType any
---@return integer
function INTERIOR.GET_INTERIOR_AT_COORDS_WITH_TYPE(x, y, z, interiorType) end

---@param x number
---@param y number
---@param z number
---@param typeHash integer
---@return integer
function INTERIOR.GET_INTERIOR_AT_COORDS_WITH_TYPEHASH(x, y, z, typeHash) end

---@param x number
---@param y number
---@param z number
---@return boolean
function INTERIOR.IS_COLLISION_MARKED_OUTSIDE(x, y, z) end

---@param x number
---@param y number
---@param z number
---@return integer
function INTERIOR.GET_INTERIOR_FROM_COLLISION(x, y, z) end

---@param interior integer
---@param entitySetName any
---@param p2 integer
function INTERIOR.ACTIVATE_INTERIOR_ENTITY_SET(interior, entitySetName, p2) end

---@param interior integer
---@param entitySetName any
---@param p2 boolean
function INTERIOR.DEACTIVATE_INTERIOR_ENTITY_SET(interior, entitySetName, p2) end

---@param interior integer
---@param entitySetName any
---@return boolean
function INTERIOR.IS_INTERIOR_ENTITY_SET_ACTIVE(interior, entitySetName) end

---@param interior integer
---@param entitySetName any
---@return boolean
function INTERIOR._IS_INTERIOR_ENTITY_SET_VALID(interior, entitySetName) end

---@param interior integer
---@param toggle boolean
function INTERIOR.DISABLE_INTERIOR(interior, toggle) end

---@param p0 any
---@param p1 any
function INTERIOR._0x2533F2AB0EB9C6F9(p0, p1) end

---@param p0 any
---@param p1 any
function INTERIOR._0xFE2B3D5500B1B2E4(p0, p1) end
