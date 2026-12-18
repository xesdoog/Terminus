---@meta

---@class FIRE
FIRE = {}

---@param x number
---@param y number
---@param z number
---@param p3 integer
---@param p4 number
---@param p5 boolean
---@param soundsetName any
---@param p7 number
---@param p8 integer
---@return integer
function FIRE.START_SCRIPT_FIRE(x, y, z, p3, p4, p5, soundsetName, p7, p8) end

---@param fireHandle integer
function FIRE.REMOVE_SCRIPT_FIRE(fireHandle) end

---@param entity integer
---@param intensity number
---@param boneIndex integer
---@param fireFlags integer
function FIRE.START_ENTITY_FIRE(entity, intensity, boneIndex, fireFlags) end

---@param p0 any
---@param p1 any
function FIRE.STOP_ENTITY_FIRE(p0, p1) end

---@param entity integer
---@return boolean
function FIRE.IS_ENTITY_ON_FIRE(entity) end

---@param p0 any
function FIRE._0x754937C28271BC65(p0) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@return integer
function FIRE.GET_NUMBER_OF_FIRES_IN_RANGE(x, y, z, radius) end

---@param x number
---@param y number
---@param z number
---@param radius number
function FIRE.STOP_FIRE_IN_RANGE(x, y, z, radius) end

---@param posX number
---@param posY number
---@param posZ number
---@param rotX number
---@param rotY number
---@param rotZ number
---@param scaleX number
---@param scaleY number
---@param scaleZ number
function FIRE._STOP_FIRE_IN_BOX(posX, posY, posZ, rotX, rotY, rotZ, scaleX, scaleY, scaleZ) end

---@param outPosition Vector3
---@param x number
---@param y number
---@param z number
---@return boolean
---@return Vector3
function FIRE.GET_CLOSEST_FIRE_POS(outPosition, x, y, z) end

---@param outPosition Vector3
---@param posX number
---@param posY number
---@param posZ number
---@param rotX number
---@param rotY number
---@param rotZ number
---@param scaleX number
---@param scaleY number
---@param scaleZ number
---@return boolean
---@return Vector3
function FIRE._GET_CLOSEST_FIRE_POS_IN_VOLUME(outPosition, posX, posY, posZ, rotX, rotY, rotZ, scaleX, scaleY, scaleZ) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
---@param p6 any
---@param p7 any
---@param p8 any
---@param p9 any
---@return any
function FIRE._0x41B87A6495EE13DD(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9) end

---@param entity integer
---@return boolean
function FIRE._IS_ENTITY_BEING_DAMAGED_BY_FIRE(entity) end

---@param entity integer
---@return boolean
function FIRE._IS_ENTITY_CONSUMED_BY_FIRE(entity) end

---@param x number
---@param y number
---@param z number
---@param explosionType integer
---@param damageScale number
---@param isAudible boolean
---@param isInvisible boolean
---@param cameraShake number
function FIRE.ADD_EXPLOSION(x, y, z, explosionType, damageScale, isAudible, isInvisible, cameraShake) end

---@param ped integer
---@param x number
---@param y number
---@param z number
---@param explosionType integer
---@param damageScale number
---@param isAudible boolean
---@param isInvisible boolean
---@param cameraShake number
function FIRE.ADD_OWNED_EXPLOSION(ped, x, y, z, explosionType, damageScale, isAudible, isInvisible, cameraShake) end

---@param entity integer
---@param p1 integer
---@param x number
---@param y number
---@param z number
---@param explosionType integer
---@param damageScale number
---@param isAudible boolean
---@param isInvisible boolean
---@param cameraShake number
function FIRE._ADD_EXPLOSION_WITH_DAMAGE_CAUSER(entity, p1, x, y, z, explosionType, damageScale, isAudible, isInvisible, cameraShake) end

---@param x number
---@param y number
---@param z number
---@param explosionType integer
---@param explosionFx integer
---@param damageScale number
---@param isAudible boolean
---@param isInvisible boolean
---@param cameraShake number
function FIRE.ADD_EXPLOSION_WITH_USER_VFX(x, y, z, explosionType, explosionFx, damageScale, isAudible, isInvisible, cameraShake) end

---@param entity integer
---@param p1 boolean
---@param x number
---@param y number
---@param z number
---@param explosionType integer
---@param explosionFx integer
---@param damageScale number
---@param isAudible boolean
---@param isInvisible boolean
---@param cameraShake number
function FIRE._ADD_EXPLOSION_WITH_USER_VFX_AND_DAMAGE_CAUSER(entity, p1, x, y, z, explosionType, explosionFx, damageScale, isAudible, isInvisible, cameraShake) end

---@param explosionType integer
---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@return boolean
function FIRE.IS_EXPLOSION_IN_AREA(explosionType, x1, y1, z1, x2, y2, z2) end

---@param explosionType integer
---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@return boolean
function FIRE.IS_EXPLOSION_ACTIVE_IN_AREA(explosionType, x1, y1, z1, x2, y2, z2) end

---@param explosionType integer
---@param x number
---@param y number
---@param z number
---@param radius number
---@return boolean
function FIRE.IS_EXPLOSION_IN_SPHERE(explosionType, x, y, z, radius) end

---@param explosionType integer
---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param angle number
---@return boolean
function FIRE.IS_EXPLOSION_IN_ANGLED_AREA(explosionType, x1, y1, z1, x2, y2, z2, angle) end

---@param explosionType integer
---@param volume integer
---@return boolean
function FIRE._IS_EXPLOSION_IN_VOLUME(explosionType, volume) end

---@param explosionType integer
---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param radius number
---@return integer
function FIRE.GET_OWNER_OF_EXPLOSION_IN_ANGLED_AREA(explosionType, x1, y1, z1, x2, y2, z2, radius) end

---@param x number
---@param y number
---@param z number
---@param p3 number
function FIRE._0x68F6A75FDF5A70D6(x, y, z, p3) end

---@param p0 number
function FIRE._0x24DB6B9F2B719043(p0) end

---@param ped integer
---@param p1 integer
---@return boolean
function FIRE._IS_PED_SHOCKING_EVENT_ACTIVE(ped, p1) end
