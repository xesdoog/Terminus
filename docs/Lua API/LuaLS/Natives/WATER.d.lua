---@meta

---@class WATER
WATER = {}

function WATER.DISABLE_WATER_LOOKUP() end

function WATER.ENABLE_WATER_LOOKUP() end

---@param x number
---@param y number
---@param z number
---@param height number
---@return boolean
---@return number
function WATER.GET_WATER_HEIGHT(x, y, z, height) end

---@param x number
---@param y number
---@param z number
---@param height number
---@return boolean
---@return number
function WATER.GET_WATER_HEIGHT_NO_WAVES(x, y, z, height) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param flags integer
---@param intersectionPos Vector3
---@return integer
---@return Vector3
function WATER.TEST_PROBE_AGAINST_ALL_WATER(x1, y1, z1, x2, y2, z2, flags, intersectionPos) end

---@param x number
---@param y number
---@param z number
---@param flags integer
---@param waterHeight number
---@return integer
---@return number
function WATER.TEST_VERTICAL_PROBE_AGAINST_ALL_WATER(x, y, z, flags, waterHeight) end

---@param index integer
function WATER.REMOVE_EXTRA_CALMING_QUAD(index) end

---@param p0 integer
function WATER._0x09A1C7DFDCE54FBC(p0) end

---@param ped integer
function WATER._0xF0FBF193F1F5C0EA(ped) end

function WATER._0xA33F5069B0CB89B8() end

---@param entity integer
function WATER._0xB34A6009A0DB80B8(entity) end

---@param wavesHeight number
---@param p1 number
---@param wavesDirection integer
---@param p3 number
---@param wavesAmount number
---@param p5 number
---@param wavesSpeed number
---@param wavesStrength number
---@param ignoreHeight boolean
function WATER._SET_OCEAN_GUARMA_WATER_QUADRANT(wavesHeight, p1, wavesDirection, p3, wavesAmount, p5, wavesSpeed, wavesStrength, ignoreHeight) end

function WATER._RESET_GUARMA_WATER_STATE() end

---@param waterType integer
function WATER._SET_WORLD_WATER_TYPE(waterType) end

---@return integer
function WATER._GET_WORLD_WATER_TYPE() end

---@param entity integer
---@param p1 integer
function WATER._0x0DCEC6A92E497E17(entity, p1) end

function WATER._0xE8126623008372AA() end
