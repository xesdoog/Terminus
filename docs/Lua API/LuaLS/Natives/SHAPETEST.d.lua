---@meta

---@class SHAPETEST
SHAPETEST = {}

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param flags integer
---@param entity integer
---@param p8 integer
---@return integer
function SHAPETEST.START_SHAPE_TEST_LOS_PROBE(x1, y1, z1, x2, y2, z2, flags, entity, p8) end

---@param p0 any
---@param p1 any
---@return any
function SHAPETEST._0x04AA59CA40571C2E(p0, p1) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param flags integer
---@param entityToIgnore integer
---@param p8 integer
---@return integer
function SHAPETEST.START_EXPENSIVE_SYNCHRONOUS_SHAPE_TEST_LOS_PROBE(x1, y1, z1, x2, y2, z2, flags, entityToIgnore, p8) end

---@param posX number
---@param posY number
---@param posZ number
---@param dimensionsX number
---@param dimensionsY number
---@param dimensionsZ number
---@param rotX number
---@param rotY number
---@param rotZ number
---@param rotationOrder integer
---@param flags integer
---@param entityToIgnore integer
---@param options integer
---@return integer
function SHAPETEST.START_SHAPE_TEST_BOX(posX, posY, posZ, dimensionsX, dimensionsY, dimensionsZ, rotX, rotY, rotZ, rotationOrder, flags, entityToIgnore, options) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param radius number
---@param flags integer
---@param entityToIgnore integer
---@param p9 integer
---@return integer
function SHAPETEST.START_SHAPE_TEST_CAPSULE(x1, y1, z1, x2, y2, z2, radius, flags, entityToIgnore, p9) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param radius number
---@param flags integer
---@param entity integer
---@param p9 any
---@return integer
function SHAPETEST.START_SHAPE_TEST_SWEPT_SPHERE(x1, y1, z1, x2, y2, z2, radius, flags, entity, p9) end

---@param pVec1 Vector3
---@param pVec2 Vector3
---@param flag integer
---@param entity integer
---@param flag2 integer
---@return integer
---@return Vector3
---@return Vector3
function SHAPETEST.START_SHAPE_TEST_MOUSE_CURSOR_LOS_PROBE(pVec1, pVec2, flag, entity, flag2) end

---@param shapeTestHandle integer
---@param hit boolean
---@param endCoords Vector3
---@param surfaceNormal Vector3
---@param entityHit integer
---@return integer
---@return boolean
---@return Vector3
---@return Vector3
---@return integer
function SHAPETEST.GET_SHAPE_TEST_RESULT(shapeTestHandle, hit, endCoords, surfaceNormal, entityHit) end
