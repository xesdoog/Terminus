---@meta

---@class GRAPHICS
GRAPHICS = {}

function GRAPHICS.FREE_MEMORY_FOR_MISSION_CREATOR_PHOTO() end

---@param p0 integer
---@param p1 any
---@param p2 any
---@param p3 any
---@return boolean
function GRAPHICS.LOAD_MISSION_CREATOR_PHOTO(p0, p1, p2, p3) end

---@param contentId any
---@return integer
function GRAPHICS.GET_STATUS_OF_LOAD_MISSION_CREATOR_PHOTO(contentId) end

---@return boolean
function GRAPHICS.BEGIN_TAKE_HIGH_QUALITY_PHOTO() end

---@return integer
function GRAPHICS.GET_STATUS_OF_TAKE_HIGH_QUALITY_PHOTO() end

function GRAPHICS.FREE_MEMORY_FOR_HIGH_QUALITY_PHOTO() end

---@param p0 boolean
function GRAPHICS._SET_PHOTO_SELF_STAT(p0) end

---@param p0 integer
function GRAPHICS._SET_PHOTO_STUDIO_STAT(p0) end

---@param posseId any
function GRAPHICS._SET_POSSE_ID_FOR_PHOTO(posseId) end

---@param p0 boolean
---@param p1 boolean
function GRAPHICS._0x9F6D859C80708B26(p0, p1) end

---@return boolean
function GRAPHICS.IS_PHOTO_FRAME() end

---@param p0 boolean
function GRAPHICS._SET_PHOTO_IN_PHOTOMODE_STAT(p0) end

---@param p0 integer
function GRAPHICS._SET_PHOTO_OVERLAY_EFFECT_STAT(p0) end

---@param p0 any
function GRAPHICS._0x0D5B19C34068FEE7(p0) end

---@param player integer
function GRAPHICS._SET_PLAYER_APPEAR_IN_PHOTO(player) end

---@param p0 any
function GRAPHICS._SET_REGION_PHOTO_TAKEN_STAT(p0) end

---@param p0 any
function GRAPHICS._SET_DISTRICT_PHOTO_TAKEN_STAT(p0) end

---@param p0 any
function GRAPHICS._SET_STATE_PHOTO_TAKEN_STAT(p0) end

---@param unused integer
---@return boolean
function GRAPHICS.SAVE_HIGH_QUALITY_PHOTO(unused) end

---@return integer
function GRAPHICS.GET_STATUS_OF_SAVE_HIGH_QUALITY_PHOTO() end

---@param p0 integer
---@return boolean
function GRAPHICS.BEGIN_CREATE_LOW_QUALITY_COPY_OF_PHOTO(p0) end

---@param p0 any
---@return integer
function GRAPHICS.GET_STATUS_OF_CREATE_LOW_QUALITY_COPY_OF_PHOTO(p0) end

function GRAPHICS.FREE_MEMORY_FOR_LOW_QUALITY_PHOTO() end

---@param p0 boolean
---@param photoRotation integer
function GRAPHICS.DRAW_LOW_QUALITY_PHOTO_TO_PHONE(p0, photoRotation) end

---@return integer
function GRAPHICS._GET_MAX_NUMBER_OF_LOCAL_PHOTOS() end

---@return integer
function GRAPHICS._GET_CURRENT_NUMBER_OF_LOCAL_PHOTOS() end

---@return boolean
function GRAPHICS.QUEUE_OPERATION_TO_CREATE_SORTED_LIST_OF_PHOTOS() end

---@return integer
function GRAPHICS.GET_STATUS_OF_SORTED_LIST_OPERATION() end

---@param posX number
---@param posY number
---@param posZ number
---@param colorR integer
---@param colorG integer
---@param colorB integer
---@param range number
---@param intensity number
function GRAPHICS.DRAW_LIGHT_WITH_RANGE(posX, posY, posZ, colorR, colorG, colorB, range, intensity) end

---@param entity integer
function GRAPHICS.UPDATE_LIGHTS_ON_ENTITY(entity) end

---@param entity integer
---@param red integer
---@param green integer
---@param blue integer
function GRAPHICS._SET_LIGHTS_COLOR_FOR_ENTITY(entity, red, green, blue) end

---@param entity integer
---@param intensity number
function GRAPHICS._SET_LIGHTS_INTENSITY_FOR_ENTITY(entity, intensity) end

---@param entity integer
---@param type integer
function GRAPHICS._SET_LIGHTS_TYPE_FOR_ENTITY(entity, type) end

---@param type integer
---@param posX number
---@param posY number
---@param posZ number
---@param dirX number
---@param dirY number
---@param dirZ number
---@param rotX number
---@param rotY number
---@param rotZ number
---@param scaleX number
---@param scaleY number
---@param scaleZ number
---@param red integer
---@param green integer
---@param blue integer
---@param alpha integer
---@param bobUpAndDown boolean
---@param faceCamera boolean
---@param p19 integer
---@param rotate boolean
---@param textureDict any
---@param textureName any
---@param drawOnEnts boolean
function GRAPHICS._DRAW_MARKER(type, posX, posY, posZ, dirX, dirY, dirZ, rotX, rotY, rotZ, scaleX, scaleY, scaleZ, red, green, blue, alpha, bobUpAndDown, faceCamera, p19, rotate, textureDict, textureName, drawOnEnts) end

---@param typeHash integer
---@param posX1 number
---@param posY1 number
---@param posZ1 number
---@param posX2 number
---@param posY2 number
---@param posZ2 number
---@param radius number
---@param red integer
---@param green integer
---@param blue integer
---@param alpha integer
---@param reserved integer
---@return integer
function GRAPHICS.CREATE_CHECKPOINT_WITH_NAMEHASH(typeHash, posX1, posY1, posZ1, posX2, posY2, posZ2, radius, red, green, blue, alpha, reserved) end

---@param checkpoint integer
---@return boolean
function GRAPHICS._DOES_CHECKPOINT_HAVE_FX(checkpoint) end

---@param checkpoint integer
---@param red integer
---@param green integer
---@param blue integer
---@param alpha integer
function GRAPHICS.SET_CHECKPOINT_RGBA(checkpoint, red, green, blue, alpha) end

---@param checkpoint integer
---@param red integer
---@param green integer
---@param blue integer
---@param alpha integer
function GRAPHICS.SET_CHECKPOINT_RGBA2(checkpoint, red, green, blue, alpha) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
function GRAPHICS._0xCC3B787E73E64160(p0, p1, p2, p3, p4) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
function GRAPHICS._0x171C18E994C1A395(p0, p1, p2, p3, p4) end

---@param checkpoint integer
function GRAPHICS.DELETE_CHECKPOINT(checkpoint) end

---@param x number
---@param y number
---@param width number
---@param height number
---@param red integer
---@param green integer
---@param blue integer
---@param alpha integer
---@param p8 boolean
---@param p9 boolean
function GRAPHICS.DRAW_RECT(x, y, width, height, red, green, blue, alpha, p8, p9) end

---@param toggle boolean
function GRAPHICS.SET_SCRIPT_GFX_DRAW_BEHIND_PAUSEMENU(toggle) end

---@param drawOrder integer
function GRAPHICS.SET_SCRIPT_GFX_DRAW_ORDER(drawOrder) end

---@param textureDict any
---@param textureName any
---@param screenX number
---@param screenY number
---@param width number
---@param height number
---@param heading number
---@param red integer
---@param green integer
---@param blue integer
---@param alpha integer
---@param p11 boolean
function GRAPHICS.DRAW_SPRITE(textureDict, textureName, screenX, screenY, width, height, heading, red, green, blue, alpha, p11) end

---@param entity integer
function GRAPHICS.ATTACH_TV_AUDIO_TO_ENTITY(entity) end

---@param toggle boolean
function GRAPHICS.SET_TV_AUDIO_FRONTEND(toggle) end

---@param x integer
---@param y integer
---@return integer
---@return integer
function GRAPHICS.GET_SCREEN_RESOLUTION(x, y) end

---@param p0 any
---@param p1 any
function GRAPHICS._0xA04EF43030593ABC(p0, p1) end

function GRAPHICS._0xA21AF60C9F99CCC5() end

---@return any
function GRAPHICS._0xC28F62AC9774FC1B() end

---@param p0 any
function GRAPHICS._0xEB48CE48EEC41FD4(p0) end

---@param worldX number
---@param worldY number
---@param worldZ number
---@param screenX number
---@param screenY number
---@return boolean
---@return number
---@return number
function GRAPHICS.GET_SCREEN_COORD_FROM_WORLD_COORD(worldX, worldY, worldZ, screenX, screenY) end

---@param txdHash integer
---@param dict integer
---@return boolean
function GRAPHICS._IS_TEXTURE_IN_DICT(txdHash, dict) end

---@param state boolean
function GRAPHICS.SET_ARTIFICIAL_LIGHTS_STATE(state) end

function GRAPHICS.DISABLE_HDTEX_THIS_FRAME() end

---@param p0 boolean
function GRAPHICS._0x1A9F09AB458D49C6(p0) end

---@return integer
function GRAPHICS.CREATE_TRACKED_POINT() end

---@param point integer
---@param x number
---@param y number
---@param z number
---@param radius number
function GRAPHICS.SET_TRACKED_POINT_INFO(point, x, y, z, radius) end

---@param point integer
---@return boolean
function GRAPHICS.IS_TRACKED_POINT_VISIBLE(point) end

---@param iTrackedPoint integer
---@return integer
function GRAPHICS._NUM_PIXELS_VISIBLE_AT_TRACKED_POINT(iTrackedPoint) end

---@param point integer
function GRAPHICS.DESTROY_TRACKED_POINT(point) end

---@param point integer
---@return boolean
function GRAPHICS._IS_TRACKED_POINT_VALID(point) end

---@param x number
---@param y number
---@param z number
---@param p3 number
---@param p4 integer
---@return integer
function GRAPHICS.SET_GRASS_CULL_SPHERE(x, y, z, p3, p4) end

---@param handle integer
function GRAPHICS.REMOVE_GRASS_CULL_SPHERE(handle) end

---@param volume integer
---@param p1 integer
---@param flags integer
---@param p3 integer
---@return integer
function GRAPHICS._ADD_VEG_MODIFIER_ZONE(volume, p1, flags, p3) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@param modType integer
---@param flags integer
---@param p6 integer
---@return integer
function GRAPHICS.ADD_VEG_MODIFIER_SPHERE(x, y, z, radius, modType, flags, p6) end

---@param vegModifierHandle integer
---@param p1 integer
function GRAPHICS.REMOVE_VEG_MODIFIER_SPHERE(vegModifierHandle, p1) end

---@param p0 integer
function GRAPHICS._ENABLE_STATIC_VEG_MODIFIER(p0) end

---@param p0 integer
function GRAPHICS._DISABLE_STATIC_VEG_MODIFIER(p0) end

---@param p0 integer
---@return boolean
function GRAPHICS._IS_STATIC_VEG_MODIFIER_ENABLED(p0) end

function GRAPHICS._0xEC3F7F24EEEB3BA3() end

---@param p0 any
function GRAPHICS._0x9F158A49B0D84C3C(p0) end

function GRAPHICS._0x910E260AEAD855DE() end

---@param slots integer
---@return boolean
function GRAPHICS._CREATE_SWATCH_TEXTURE_DICT(slots) end

function GRAPHICS._DESTROY_SWATCH_TEXTURE_DICT() end

---@param slot integer
---@param p1 any
function GRAPHICS._GENERATE_SWATCH_TEXTURE_DIRECTLY(slot, p1) end

---@param slotId integer
---@param componentHash integer
---@param metapedType integer
---@param p3 boolean
function GRAPHICS._GENERATE_SWATCH_TEXTURE(slotId, componentHash, metapedType, p3) end

---@param p0 any
---@param p1 boolean
---@param p2 number
---@param p3 number
---@param p4 number
---@param p5 number
---@param p6 boolean
---@param p7 number
function GRAPHICS.CASCADE_SHADOWS_SET_CASCADE_BOUNDS(p0, p1, p2, p3, p4, p5, p6, p7) end

---@param toggle boolean
function GRAPHICS.CASCADE_SHADOWS_ENABLE_ENTITY_TRACKER(toggle) end

---@param type any
function GRAPHICS.CASCADE_SHADOWS_SET_SHADOW_SAMPLE_TYPE(type) end

function GRAPHICS.CASCADE_SHADOWS_CLEAR_SHADOW_SAMPLE_TYPE() end

---@param p0 any
function GRAPHICS._0x503941F65DBA24EC(p0) end

function GRAPHICS._0x815653A42C5ABE76() end

---@param p0 any
function GRAPHICS._0xFF8018C778349234(p0) end

---@param unk integer
function GRAPHICS.RESET_ADAPTATION(unk) end

---@param toggle boolean
function GRAPHICS.TOGGLE_PAUSED_RENDERPHASES(toggle) end

---@return boolean
function GRAPHICS.GET_TOGGLE_PAUSED_RENDERPHASES_STATUS() end

function GRAPHICS.RESET_PAUSED_RENDERPHASES() end

---@param p0 boolean
---@param p1 boolean
---@param p2 number
---@param p3 number
---@param p4 number
---@param p5 number
function GRAPHICS.SET_HIDOF_OVERRIDE(p0, p1, p2, p3, p4, p5) end

---@param maskName any
function GRAPHICS._SET_MASK_OVERLAY(maskName) end

function GRAPHICS._RESET_MASK_OVERLAY() end

---@param p0 boolean
---@return boolean
function GRAPHICS._0xEC3D8C228FE553D7(p0) end

---@param bEnabled boolean
function GRAPHICS._SET_PHOTO_MODE_AO_ENHANCED(bEnabled) end

---@param locked boolean
function GRAPHICS._SET_PHOTO_MODE_EXPOSURE_LOCKED(locked) end

---@param value number
function GRAPHICS._CHANGE_PHOTO_MODE_EXPOSURE(value) end

---@return number
function GRAPHICS._GET_PHOTO_MODE_EXPOSURE() end

---@param value number
function GRAPHICS._CHANGE_PHOTO_MODE_CONTRAST(value) end

---@return number
function GRAPHICS._GET_PHOTO_MODE_CONTRAST() end

function GRAPHICS._UPDATE_PHOTO_MODE_EXPOSURE() end

---@param effectName any
---@param xPos number
---@param yPos number
---@param zPos number
---@param xRot number
---@param yRot number
---@param zRot number
---@param scale number
---@param xAxis boolean
---@param yAxis boolean
---@param zAxis boolean
---@return boolean
function GRAPHICS.START_PARTICLE_FX_NON_LOOPED_AT_COORD(effectName, xPos, yPos, zPos, xRot, yRot, zRot, scale, xAxis, yAxis, zAxis) end

---@param effectName any
---@param xPos number
---@param yPos number
---@param zPos number
---@param xRot number
---@param yRot number
---@param zRot number
---@param scale number
---@param xAxis boolean
---@param yAxis boolean
---@param zAxis boolean
---@return boolean
function GRAPHICS.START_NETWORKED_PARTICLE_FX_NON_LOOPED_AT_COORD(effectName, xPos, yPos, zPos, xRot, yRot, zRot, scale, xAxis, yAxis, zAxis) end

---@param effectName any
---@param ped integer
---@param offsetX number
---@param offsetY number
---@param offsetZ number
---@param rotX number
---@param rotY number
---@param rotZ number
---@param boneIndex integer
---@param scale number
---@param axisX boolean
---@param axisY boolean
---@param axisZ boolean
---@return boolean
function GRAPHICS.START_PARTICLE_FX_NON_LOOPED_ON_PED_BONE(effectName, ped, offsetX, offsetY, offsetZ, rotX, rotY, rotZ, boneIndex, scale, axisX, axisY, axisZ) end

---@param effectName any
---@param entity integer
---@param offsetX number
---@param offsetY number
---@param offsetZ number
---@param rotX number
---@param rotY number
---@param rotZ number
---@param scale number
---@param axisX boolean
---@param axisY boolean
---@param axisZ boolean
---@return boolean
function GRAPHICS.START_PARTICLE_FX_NON_LOOPED_ON_ENTITY(effectName, entity, offsetX, offsetY, offsetZ, rotX, rotY, rotZ, scale, axisX, axisY, axisZ) end

---@param effectName any
---@param entity integer
---@param offsetX number
---@param offsetY number
---@param offsetZ number
---@param rotX number
---@param rotY number
---@param rotZ number
---@param scale number
---@param axisX boolean
---@param axisY boolean
---@param axisZ boolean
---@return boolean
function GRAPHICS.START_NETWORKED_PARTICLE_FX_NON_LOOPED_ON_ENTITY(effectName, entity, offsetX, offsetY, offsetZ, rotX, rotY, rotZ, scale, axisX, axisY, axisZ) end

---@param effectName any
---@param ped integer
---@param offsetX number
---@param offsetY number
---@param offsetZ number
---@param rotX number
---@param rotY number
---@param rotZ number
---@param boneIndex integer
---@param scale number
---@param axisX boolean
---@param axisY boolean
---@param axisZ boolean
---@return boolean
function GRAPHICS._START_PARTICLE_FX_NON_LOOPED_ON_PED_BONE_2(effectName, ped, offsetX, offsetY, offsetZ, rotX, rotY, rotZ, boneIndex, scale, axisX, axisY, axisZ) end

---@param r number
---@param g number
---@param b number
function GRAPHICS.SET_PARTICLE_FX_NON_LOOPED_COLOUR(r, g, b) end

---@param alpha number
function GRAPHICS.SET_PARTICLE_FX_NON_LOOPED_ALPHA(alpha) end

---@param p0 number
---@param p1 number
---@param p2 number
function GRAPHICS._SET_PARTICLE_FX_NON_LOOPED_EMITTER_SCALE(p0, p1, p2) end

---@param effectName any
---@param x number
---@param y number
---@param z number
---@param xRot number
---@param yRot number
---@param zRot number
---@param scale number
---@param xAxis boolean
---@param yAxis boolean
---@param zAxis boolean
---@param p11 boolean
---@return integer
function GRAPHICS.START_PARTICLE_FX_LOOPED_AT_COORD(effectName, x, y, z, xRot, yRot, zRot, scale, xAxis, yAxis, zAxis, p11) end

---@param effectName any
---@param ped integer
---@param xOffset number
---@param yOffset number
---@param zOffset number
---@param xRot number
---@param yRot number
---@param zRot number
---@param boneIndex integer
---@param scale number
---@param xAxis boolean
---@param yAxis boolean
---@param zAxis boolean
---@return integer
function GRAPHICS.START_PARTICLE_FX_LOOPED_ON_PED_BONE(effectName, ped, xOffset, yOffset, zOffset, xRot, yRot, zRot, boneIndex, scale, xAxis, yAxis, zAxis) end

---@param effectName any
---@param entity integer
---@param xOffset number
---@param yOffset number
---@param zOffset number
---@param xRot number
---@param yRot number
---@param zRot number
---@param scale number
---@param xAxis boolean
---@param yAxis boolean
---@param zAxis boolean
---@return integer
function GRAPHICS.START_PARTICLE_FX_LOOPED_ON_ENTITY(effectName, entity, xOffset, yOffset, zOffset, xRot, yRot, zRot, scale, xAxis, yAxis, zAxis) end

---@param effectName any
---@param entity integer
---@param xOffset number
---@param yOffset number
---@param zOffset number
---@param xRot number
---@param yRot number
---@param zRot number
---@param boneIndex integer
---@param scale number
---@param xAxis boolean
---@param yAxis boolean
---@param zAxis boolean
---@return integer
function GRAPHICS.START_PARTICLE_FX_LOOPED_ON_ENTITY_BONE(effectName, entity, xOffset, yOffset, zOffset, xRot, yRot, zRot, boneIndex, scale, xAxis, yAxis, zAxis) end

---@param effectName any
---@param entity integer
---@param xOffset number
---@param yOffset number
---@param zOffset number
---@param xRot number
---@param yRot number
---@param zRot number
---@param scale number
---@param xAxis boolean
---@param yAxis boolean
---@param zAxis boolean
---@return integer
function GRAPHICS.START_NETWORKED_PARTICLE_FX_LOOPED_ON_ENTITY(effectName, entity, xOffset, yOffset, zOffset, xRot, yRot, zRot, scale, xAxis, yAxis, zAxis) end

---@param effectName any
---@param entity integer
---@param xOffset number
---@param yOffset number
---@param zOffset number
---@param xRot number
---@param yRot number
---@param zRot number
---@param boneIndex integer
---@param scale number
---@param xAxis boolean
---@param yAxis boolean
---@param zAxis boolean
---@return integer
function GRAPHICS.START_NETWORKED_PARTICLE_FX_LOOPED_ON_ENTITY_BONE(effectName, entity, xOffset, yOffset, zOffset, xRot, yRot, zRot, boneIndex, scale, xAxis, yAxis, zAxis) end

---@param ptfxHandle integer
---@param p1 boolean
function GRAPHICS.STOP_PARTICLE_FX_LOOPED(ptfxHandle, p1) end

---@param ptfxHandle integer
---@return boolean
function GRAPHICS.DOES_PARTICLE_FX_LOOPED_EXIST(ptfxHandle) end

---@param ptfxHandle integer
---@param x number
---@param y number
---@param z number
---@param rotX number
---@param rotY number
---@param rotZ number
function GRAPHICS.SET_PARTICLE_FX_LOOPED_OFFSETS(ptfxHandle, x, y, z, rotX, rotY, rotZ) end

---@param ptfxHandle integer
---@param propertyName any
---@param amount number
---@param noNetwork boolean
function GRAPHICS.SET_PARTICLE_FX_LOOPED_EVOLUTION(ptfxHandle, propertyName, amount, noNetwork) end

---@param ptfxHandle integer
---@param r number
---@param g number
---@param b number
---@param p4 boolean
function GRAPHICS.SET_PARTICLE_FX_LOOPED_COLOUR(ptfxHandle, r, g, b, p4) end

---@param ptfxHandle integer
---@param alpha number
function GRAPHICS.SET_PARTICLE_FX_LOOPED_ALPHA(ptfxHandle, alpha) end

---@param ptfxHandle integer
---@param scale number
function GRAPHICS.SET_PARTICLE_FX_LOOPED_SCALE(ptfxHandle, scale) end

---@param ptfxHandle integer
---@param range number
function GRAPHICS.SET_PARTICLE_FX_LOOPED_FAR_CLIP_DIST(ptfxHandle, range) end

---@param ptfxHandle integer
---@param scalar number
function GRAPHICS._SET_PARTICLE_FX_LOOPED_UPDATE_DISTANT_SMOKE(ptfxHandle, scalar) end

---@param ptfxHandle integer
---@param p1 boolean
function GRAPHICS.REMOVE_PARTICLE_FX(ptfxHandle, p1) end

---@param entity integer
function GRAPHICS.REMOVE_PARTICLE_FX_FROM_ENTITY(entity) end

---@param X number
---@param Y number
---@param Z number
---@param radius number
function GRAPHICS.REMOVE_PARTICLE_FX_IN_RANGE(X, Y, Z, radius) end

---@param fxName any
function GRAPHICS.USE_PARTICLE_FX_ASSET(fxName) end

---@param oldAsset any
---@param newAsset any
function GRAPHICS.SET_PARTICLE_FX_OVERRIDE(oldAsset, newAsset) end

---@param name any
function GRAPHICS.RESET_PARTICLE_FX_OVERRIDE(name) end

---@param entity integer
---@param p1 any
---@param p2 any
---@param p3 number
function GRAPHICS._0x4FB67D172C4476F3(entity, p1, p2, p3) end

---@param entity integer
---@param p1 any
---@param r number
---@param g number
---@param b number
function GRAPHICS.SET_PARTICLE_FX_AMBIENT_COLOUR(entity, p1, r, g, b) end

---@param p0 number
function GRAPHICS._0xD1472AFF30C103D6(p0) end

---@param scale number
function GRAPHICS.SET_PARTICLE_FX_BULLET_IMPACT_SCALE(scale) end

---@param p0 number
function GRAPHICS.SET_PARTICLE_FX_BULLET_IMPACT_LODRANGE_SCALE(p0) end

---@param enabled boolean
function GRAPHICS._SET_SNIPER_GLINTS_ENABLED(enabled) end

---@param p0 number
function GRAPHICS.SET_PARTICLE_FX_FOOT_LODRANGE_SCALE(p0) end

function GRAPHICS._0x4046493D2EEACA0E() end

---@param object integer
---@param toggle boolean
function GRAPHICS.SET_PICKUP_LIGHT(object, toggle) end

---@param pickupObject integer
---@param toggle boolean
function GRAPHICS._BLOCK_PICKUP_OBJECT_LIGHT(pickupObject, toggle) end

---@param pickup integer
---@param toggle boolean
function GRAPHICS.BLOCK_PICKUP_PLACEMENT_LIGHT(pickup, toggle) end

---@param pickupObject integer
---@param allow boolean
function GRAPHICS.ALLOW_PICKUP_LIGHT_SYNC(pickupObject, allow) end

---@param object integer
---@param toggle boolean
function GRAPHICS._SET_PEARLESCENT_FX_ENABLED(object, toggle) end

---@param x number
---@param y number
---@param z number
---@param range number
function GRAPHICS.REMOVE_DECALS_IN_RANGE(x, y, z, range) end

---@param obj integer
function GRAPHICS.REMOVE_DECALS_FROM_OBJECT(obj) end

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
---@param p10 any
---@param p11 any
---@param p12 any
---@param p13 any
---@param p14 any
---@param p15 any
---@param p16 any
---@param p17 any
---@param p18 any
---@param p19 any
---@param p20 any
---@param p21 any
---@return integer
function GRAPHICS.ADD_DECAL(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21) end

---@param x number
---@param y number
---@param z number
---@param unused boolean
function GRAPHICS._ADD_BLOOD_POOL(x, y, z, unused) end

---@param x number
---@param y number
---@param z number
---@param p3 number
---@param size number
---@param p5 number
---@param permanent boolean
---@param p7 number
---@param p8 boolean
function GRAPHICS._ADD_BLOOD_POOL_2(x, y, z, p3, size, p5, permanent, p7, p8) end

---@param ped integer
function GRAPHICS._ADD_BLOOD_POOLS_FOR_PED(ped) end

---@param ped integer
---@param p1 number
---@param size number
---@param p3 number
function GRAPHICS._ADD_BLOOD_POOLS_FOR_PED_WITH_PARAMS(ped, p1, size, p3) end

---@param p0 any
---@param p1 any
function GRAPHICS.START_PETROL_TRAIL_DECALS(p0, p1) end

---@param x number
---@param y number
---@param z number
---@param p3 number
function GRAPHICS.ADD_PETROL_TRAIL_DECAL_INFO(x, y, z, p3) end

function GRAPHICS.END_PETROL_TRAIL_DECALS() end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
---@param p6 any
---@return any
function GRAPHICS._0xE63D68F455CA0B47(p0, p1, p2, p3, p4, p5, p6) end

---@param decal integer
function GRAPHICS.REMOVE_DECAL(decal) end

---@param decal integer
---@return boolean
function GRAPHICS.IS_DECAL_ALIVE(decal) end

function GRAPHICS.SET_DISABLE_PETROL_DECALS_IGNITING_THIS_FRAME() end

function GRAPHICS._0xB032C085D9A03907() end

---@param p0 boolean
function GRAPHICS._0xFB680A9B33D0EDBE(p0) end

---@param p0 number
function GRAPHICS._0x41F88A85A579A61D(p0) end

---@param waypointRecording any
---@param p1 number
function GRAPHICS._BLOOD_TRAIL_FOR_WAYPOINT(waypointRecording, p1) end

---@param x number
---@param y number
---@param z number
function GRAPHICS._ADD_BLOOD_TRAIL_POINT(x, y, z) end

function GRAPHICS._0x812C1563185C6FB2() end

---@param p0 any
function GRAPHICS._0x4BD66B4E3427689B(p0) end

---@param x number
---@param y number
---@param z number
function GRAPHICS._ADD_BLOOD_TRAIL_SPLAT(x, y, z) end

function GRAPHICS._0xF2F543D48F319A3A() end

function GRAPHICS._0x1460B644397453EB() end

---@param disable boolean
function GRAPHICS._DISABLE_FAR_ARTIFICIAL_LIGHTS(disable) end

---@param p0 boolean
function GRAPHICS._0x453D16D41FC51D3E(p0) end

---@param entity integer
function GRAPHICS._0xC06F2F45A73EABCD(entity) end

---@param modifierName any
function GRAPHICS.SET_TIMECYCLE_MODIFIER(modifierName) end

---@param strength number
function GRAPHICS.SET_TIMECYCLE_MODIFIER_STRENGTH(strength) end

---@param modifierName any
---@param transitionBlend number
function GRAPHICS.SET_TRANSITION_TIMECYCLE_MODIFIER(modifierName, transitionBlend) end

---@param strength number
function GRAPHICS.SET_TRANSITION_OUT_OF_TIMECYCLE_MODIFIER(strength) end

function GRAPHICS.CLEAR_TIMECYCLE_MODIFIER() end

---@return integer
function GRAPHICS.GET_TIMECYCLE_MODIFIER_INDEX() end

---@return integer
function GRAPHICS.GET_TIMECYCLE_TRANSITION_MODIFIER_INDEX() end

---@param p0 any
function GRAPHICS._0x67B0778C62E74423(p0) end

---@param p0 any
function GRAPHICS._0x6C03118E9E5C1A14(p0) end

---@return number
function GRAPHICS._GET_MODIFIED_VISIBILITY_DISTANCE() end

---@param strength number
function GRAPHICS.ENABLE_MOON_CYCLE_OVERRIDE(strength) end

---@param channel integer
function GRAPHICS.SET_TV_CHANNEL(channel) end

---@return integer
function GRAPHICS.GET_TV_CHANNEL() end

---@param volume number
function GRAPHICS.SET_TV_VOLUME(volume) end

---@param xPos number
---@param yPos number
---@param xScale number
---@param yScale number
---@param rotation number
---@param red integer
---@param green integer
---@param blue integer
---@param alpha integer
function GRAPHICS.DRAW_TV_CHANNEL(xPos, yPos, xScale, yScale, rotation, red, green, blue, alpha) end

---@param tvChannel integer
---@param playlistName any
---@param restart boolean
function GRAPHICS.SET_TV_CHANNEL_PLAYLIST(tvChannel, playlistName, restart) end

---@param videoCliphash integer
---@return boolean
function GRAPHICS.IS_TVSHOW_CURRENTLY_PLAYING(videoCliphash) end

---@return any
function GRAPHICS._0x5C674EB487891F6B() end

---@param toggle boolean
function GRAPHICS.ENABLE_MOVIE_SUBTITLES(toggle) end

function GRAPHICS._0x32DE2BFFDA43E62A() end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
function GRAPHICS._0xD543487A1F12828F(p0, p1, p2, p3) end

---@param p0 any
function GRAPHICS._0xD9BC98B55BCFAA9B(p0) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
---@param p6 any
function GRAPHICS._0x48FE0DB54045B975(p0, p1, p2, p3, p4, p5, p6) end

---@param p0 any
---@param p1 any
---@param p2 any
function GRAPHICS._0x735762E8D7573E42(p0, p1, p2) end

function GRAPHICS._0x981C7D863980FA51() end

---@param effectName any
function GRAPHICS._ANIMPOSTFX_PRELOAD_POSTFX(effectName) end

---@param effectName any
---@return boolean
function GRAPHICS._ANIMPOSTFX_HAS_LOADED(effectName) end

---@param effectName any
function GRAPHICS._ANIMPOSTFX_SET_TO_UNLOAD(effectName) end

---@param effectName any
function GRAPHICS.ANIMPOSTFX_PLAY(effectName) end

---@param effectName any
---@param duration integer
function GRAPHICS._ANIMPOSTFX_PLAY_TIMED(effectName, duration) end

---@param effectName any
function GRAPHICS.ANIMPOSTFX_STOP(effectName) end

---@param effectName any
---@param effectName2 any
---@param p2 any
---@param p3 any
function GRAPHICS._0x26DD2FB0A88CC412(effectName, effectName2, p2, p3) end

---@param effectName any
function GRAPHICS._ANIMPOSTFX_CLEAR_EFFECT(effectName) end

---@param effectName any
---@return boolean
function GRAPHICS.ANIMPOSTFX_IS_RUNNING(effectName) end

---@param effectName any
---@return boolean
function GRAPHICS._ANIMPOSTFX_IS_TAG_PLAYING(effectName) end

function GRAPHICS.ANIMPOSTFX_STOP_ALL() end

---@param effectName any
function GRAPHICS._ANIMPOSTFX_STOP_TAG(effectName) end

---@param effectName any
---@param strength number
function GRAPHICS._ANIMPOSTFX_SET_STRENGTH(effectName, strength) end

---@param effectName any
---@param p1 integer
---@param potency number
function GRAPHICS._ANIMPOSTFX_SET_POTENCY(effectName, p1, potency) end

---@param effectName any
---@param p1 integer
---@param red integer
---@param green integer
---@param blue integer
---@param alpha integer
function GRAPHICS._ANIMPOSTFX_SET_POSTFX_COLOR(effectName, p1, red, green, blue, alpha) end

---@param effectName any
---@return boolean
function GRAPHICS._0xB958D97A0DFAA0C2(effectName) end

---@param effectName any
function GRAPHICS._0xA201A3D0AC087C37(effectName) end

---@param effectName any
---@param eventType integer
---@param bPeekOnly boolean
---@param bIsRegistered boolean
---@return boolean
---@return boolean
function GRAPHICS._ANIMPOSTFX_HAS_EVENT_TRIGGERED(effectName, eventType, bPeekOnly, bIsRegistered) end

---@param effectName any
---@return integer
function GRAPHICS._ANIMPOSTFX_GET_STACKHASH(effectName) end

---@param effectNameHash integer
function GRAPHICS._ANIMPOSTFX_PRELOAD_POSTFX_BY_STACKHASH(effectNameHash) end

---@param effectNameHash integer
---@return boolean
function GRAPHICS.ANIMPOSTFX_IS_PRELOADING_BY_STACKHASH(effectNameHash) end

---@param effectNameHash integer
function GRAPHICS._0x38D9D50F2085E9B3(effectNameHash) end

---@param effectNameHash integer
function GRAPHICS._ANIMPOSTFX_PLAY_TAG(effectNameHash) end

---@param effectNameHash integer
function GRAPHICS._0xC76FC4C2FC5F4405(effectNameHash) end

---@param effectNameHash integer
function GRAPHICS._ANIMPOSTFX_STOP_STACKHASH_POSTFX(effectNameHash) end

---@param effectNameHash integer
---@return boolean
function GRAPHICS._ANIMPOSTFX_IS_STACKHASH_PLAYING(effectNameHash) end

---@param effectNameHash integer
---@return boolean
function GRAPHICS._0xE75CDDEBF618C8FF(effectNameHash) end

---@param effectNameHash integer
function GRAPHICS._0x71845905BCCDE781(effectNameHash) end

---@param effectNameHash integer
---@param eventType integer
---@param bPeekOnly boolean
---@param bIsRegistered boolean
---@return boolean
---@return boolean
function GRAPHICS.ANIMPOSTFX_HAS_EVENT_TRIGGERED_BY_STACKHASH(effectNameHash, eventType, bPeekOnly, bIsRegistered) end

---@return boolean
function GRAPHICS._0xFF584F097C17FA8F() end

---@return boolean
function GRAPHICS._0x3DA7A10583A4BEC0() end

---@return any
function GRAPHICS._0xC37792A3F9C90771() end

---@param p0 any
---@param p1 any
function GRAPHICS._0xA0F4D12D6042F6D5(p0, p1) end

---@param p0 any
function GRAPHICS._0x8996FA6AD9FE4E90(p0) end

---@param vehicle integer
---@param toggle boolean
function GRAPHICS._SET_ENTITY_RENDER_GUARMA_SHIP(vehicle, toggle) end

---@return boolean
function GRAPHICS.PEDSHOT_IS_AVAILABLE() end

---@param p0 any
---@return boolean
function GRAPHICS._0xFD05B1DDE83749FA(p0) end

function GRAPHICS._PEDSHOT_FINISH_CLEANUP_DATA() end

function GRAPHICS._PEDSHOT_PREVIOUS_PERSONA_PHOTO_DATA_CLEANUP() end

function GRAPHICS._PEDSHOT_INIT_CLEANUP_DATA() end

---@param texture any
---@param ped integer
---@param playerSlot integer
---@return boolean
function GRAPHICS._PEDSHOT_GENERATE_PERSONA_PHOTO(texture, ped, playerSlot) end

---@param personaPhotoLocalCacheType integer
function GRAPHICS._PEDSHOT_SET_PERSONA_PHOTO_TYPE(personaPhotoLocalCacheType) end

---@param personaPhotoLocalCacheType integer
function GRAPHICS._0xA1A86055792FB249(personaPhotoLocalCacheType) end

---@param p0 any
---@param x number
---@param y number
---@param z number
---@param p4 number
---@param p5 number
---@param heading number
---@return boolean
function GRAPHICS._0x402E1A61D2587FCD(p0, x, y, z, p4, p5, heading) end

---@param p0 any
---@return any
function GRAPHICS._0x5C9C3A466B3296A8(p0) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@return any
function GRAPHICS._0xA15CCAB8AD038291(p0, p1, p2, p3) end

---@return any
function GRAPHICS._0x285438C26C732F9D() end

---@param proxyInteriorIndex integer
---@param state boolean
function GRAPHICS._SET_PROXY_INTERIOR_INDEX_ARTIFICIAL_LIGHTS_STATE(proxyInteriorIndex, state) end

---@param proxyInteriorIndex integer
---@return boolean
function GRAPHICS._IS_PROXY_INTERIOR_INDEX_ARTIFICIAL_LIGHTS_ENABLED(proxyInteriorIndex) end

---@param interiorId integer
---@return integer
function GRAPHICS._GET_PROXY_INTERIOR_INDEX(interiorId) end

function GRAPHICS._0x9D1B0B5066205692() end

---@param p0 any
---@param p1 any
function GRAPHICS._0xC489FE31AC726512(p0, p1) end

---@param x number
---@param y number
---@param p2 integer
function GRAPHICS._SET_CLOUD_LAYER(x, y, p2) end

---@param x number
---@param y number
---@param z number
function GRAPHICS._SET_CLOUD_NOISE(x, y, z) end

---@param x number
---@param y number
---@param z number
function GRAPHICS._SET_CLOUD_POSITION(x, y, z) end

---@param height number
function GRAPHICS._SET_CLOUD_HEIGHT(height) end

---@param p0 any
---@param p1 any
function GRAPHICS._0x085C5B61A0114F32(p0, p1) end

---@param p0 any
---@param p1 any
function GRAPHICS._0x1FF8731BE1DFC0C0(p0, p1) end

---@return any
function GRAPHICS._0xFC9B53C072F418E0() end

---@param p0 any
function GRAPHICS._0x94B261F1F35293E1(p0) end

function GRAPHICS.ENABLE_ENTITYMASK() end

function GRAPHICS.DISABLE_ENTITYMASK() end

---@param entity integer
---@param mask integer
function GRAPHICS._ADD_ENTITY_TO_ENTITY_MASK(entity, mask) end

---@param entity integer
---@param mask integer
---@param intensity number
function GRAPHICS._ADD_ENTITY_TO_ENTITY_MASK_WITH_INTENSITY(entity, mask, intensity) end

---@param entity integer
function GRAPHICS._REMOVE_ENTITY_FROM_ENTITY_MASK(entity) end

---@param entity integer
---@param layer0 number
---@param layer1 number
---@param layer2 number
---@param layer3 number
---@return boolean
---@return number
---@return number
---@return number
---@return number
function GRAPHICS._GET_ENTITY_MASK_LAYERS(entity, layer0, layer1, layer2, layer3) end

---@param entity integer
---@param layer0 number
---@param layer1 number
---@param layer2 number
---@param layer3 number
---@return number
---@return number
---@return number
---@return number
function GRAPHICS._SET_ENTITY_MASK_LAYERS(entity, layer0, layer1, layer2, layer3) end

---@param p0 number
---@param p1 number
---@param p2 number
function GRAPHICS._SET_ENTITY_AURA(p0, p1, p2) end

function GRAPHICS._RESET_ENTITY_AURA() end

---@param type integer
function GRAPHICS._SET_SNOW_COVERAGE_TYPE(type) end

---@param p0 any
function GRAPHICS._0x519928DF02EB5101(p0) end

function GRAPHICS._0x1C6306E5BC25C29C() end
