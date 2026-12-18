---@meta

---@class ENTITY
ENTITY = {}

---@param entity integer
---@return boolean
function ENTITY.DOES_ENTITY_EXIST(entity) end

---@param entity integer
---@param p1 boolean
---@return boolean
function ENTITY.DOES_ENTITY_BELONG_TO_THIS_SCRIPT(entity, p1) end

---@param entity integer
---@return boolean
function ENTITY.DOES_ENTITY_HAVE_DRAWABLE(entity) end

---@param entity integer
---@return boolean
function ENTITY.DOES_ENTITY_HAVE_PHYSICS(entity) end

---@param entity integer
---@return boolean
function ENTITY.HAS_ENTITY_BEEN_DAMAGED_BY_ANY_OBJECT(entity) end

---@param entity integer
---@return boolean
function ENTITY.HAS_ENTITY_BEEN_DAMAGED_BY_ANY_PED(entity) end

---@param entity integer
---@return boolean
function ENTITY.HAS_ENTITY_BEEN_DAMAGED_BY_ANY_VEHICLE(entity) end

---@param entity1 integer
---@param entity2 integer
---@param p2 boolean
---@param p3 boolean
---@return boolean
function ENTITY.HAS_ENTITY_BEEN_DAMAGED_BY_ENTITY(entity1, entity2, p2, p3) end

---@param entity1 integer
---@param entity2 integer
---@param p2 any
---@param p3 any
---@return boolean
function ENTITY._0x3EC28DA1FFAC9DDD(entity1, entity2, p2, p3) end

---@param entity integer
---@return integer
function ENTITY._GET_LAST_ENTITY_TO_DAMAGE_ENTITY(entity) end

---@param entity1 integer
---@param entity2 integer
---@param traceType integer
---@return boolean
function ENTITY.HAS_ENTITY_CLEAR_LOS_TO_ENTITY(entity1, entity2, traceType) end

---@param entity integer
---@param x number
---@param y number
---@param z number
---@param flags integer
---@return boolean
function ENTITY.HAS_ENTITY_CLEAR_LOS_TO_COORD(entity, x, y, z, flags) end

---@param entity1 integer
---@param entity2 integer
---@param traceType integer
---@return boolean
function ENTITY.HAS_ENTITY_CLEAR_LOS_TO_ENTITY_IN_FRONT(entity1, entity2, traceType) end

---@param entity integer
---@return boolean
function ENTITY.HAS_ENTITY_COLLIDED_WITH_ANYTHING(entity) end

---@param entity integer
---@return number
function ENTITY._GET_COLLISION_INTENSITY(entity) end

---@param entity1 integer
---@param entity2 integer
---@return number
function ENTITY._GET_ENTITY_COLLISION_INTENSITY(entity1, entity2) end

---@param animDict any
---@param animName any
---@return number
function ENTITY.GET_ANIM_DURATION(animDict, animName) end

---@param entity integer
---@return integer
function ENTITY.GET_ENTITY_ATTACHED_TO(entity) end

---@param entity integer
---@param alive boolean
---@param realCoords boolean
---@return Vector3
function ENTITY.GET_ENTITY_COORDS(entity, alive, realCoords) end

---@param entity integer
---@return Vector3
function ENTITY.GET_ENTITY_FORWARD_VECTOR(entity) end

---@param entity integer
---@return number
function ENTITY.GET_ENTITY_FORWARD_X(entity) end

---@param entity integer
---@return number
function ENTITY.GET_ENTITY_FORWARD_Y(entity) end

---@param entity integer
---@return Vector3
function ENTITY._GET_ENTITY_FORWARD_VECTOR_YX(entity) end

---@param entity integer
---@return number
function ENTITY.GET_ENTITY_HEADING(entity) end

---@param entity integer
---@return integer
function ENTITY.GET_ENTITY_HEALTH(entity) end

---@param entity integer
---@return number
function ENTITY._GET_ENTITY_HEALTH_FLOAT(entity) end

---@param entity integer
---@param amount number
---@param entity2 integer
---@param weaponHash integer
---@return boolean
function ENTITY._CHANGE_ENTITY_HEALTH(entity, amount, entity2, weaponHash) end

---@param entity integer
---@param p1 boolean
---@return integer
function ENTITY.GET_ENTITY_MAX_HEALTH(entity, p1) end

---@param entity integer
---@param value integer
function ENTITY.SET_ENTITY_MAX_HEALTH(entity, value) end

---@param entity integer
---@param X number
---@param Y number
---@param Z number
---@param atTop boolean
---@param inWorldCoords boolean
---@return number
function ENTITY.GET_ENTITY_HEIGHT(entity, X, Y, Z, atTop, inWorldCoords) end

---@param entity integer
---@return number
function ENTITY.GET_ENTITY_HEIGHT_ABOVE_GROUND(entity) end

---@param entity integer
---@param minimum Vector3
---@param maximum Vector3
---@return Vector3
---@return Vector3
function ENTITY._GET_ENTITY_WORLD_POSITION_OF_DIMENSIONS(entity, minimum, maximum) end

---@param entity integer
---@param rightVector Vector3
---@param forwardVector Vector3
---@param upVector Vector3
---@param position Vector3
---@return Vector3
---@return Vector3
---@return Vector3
---@return Vector3
function ENTITY.GET_ENTITY_MATRIX(entity, rightVector, forwardVector, upVector, position) end

---@param entity integer
---@return integer
function ENTITY.GET_ENTITY_MODEL(entity) end

---@param ped integer
---@return integer
function ENTITY._GET_PED_ANIMAL_TYPE(ped) end

---@param entity integer
---@return boolean
function ENTITY.GET_IS_ANIMAL(entity) end

---@param entity integer
---@return boolean
function ENTITY._GET_IS_BIRD(entity) end

---@param entity integer
---@return boolean
function ENTITY._GET_IS_PREDATOR(entity) end

---@param entity integer
---@param posX number
---@param posY number
---@param posZ number
---@return Vector3
function ENTITY.GET_OFFSET_FROM_ENTITY_GIVEN_WORLD_COORDS(entity, posX, posY, posZ) end

---@param entity integer
---@param offsetX number
---@param offsetY number
---@param offsetZ number
---@return Vector3
function ENTITY.GET_OFFSET_FROM_ENTITY_IN_WORLD_COORDS(entity, offsetX, offsetY, offsetZ) end

---@param entity integer
---@return number
function ENTITY.GET_ENTITY_PITCH(entity) end

---@param entity integer
---@return number
function ENTITY.GET_ENTITY_ROLL(entity) end

---@param entity integer
---@param rotationOrder integer
---@return Vector3
function ENTITY.GET_ENTITY_ROTATION(entity, rotationOrder) end

---@param entity integer
---@param argStruct integer
---@return integer
function ENTITY._GET_ENTITY_SCRIPT(entity, argStruct) end

---@param entity integer
---@return number
function ENTITY.GET_ENTITY_SPEED(entity) end

---@param entity integer
---@param relative boolean
---@return Vector3
function ENTITY.GET_ENTITY_SPEED_VECTOR(entity, relative) end

---@param entity integer
---@return number
function ENTITY.GET_ENTITY_UPRIGHT_VALUE(entity) end

---@param entity integer
---@param p1 integer
---@return Vector3
function ENTITY.GET_ENTITY_VELOCITY(entity, p1) end

---@param entity integer
---@return integer
function ENTITY.GET_OBJECT_INDEX_FROM_ENTITY_INDEX(entity) end

---@param entity integer
---@return integer
function ENTITY.GET_PED_INDEX_FROM_ENTITY_INDEX(entity) end

---@param entity integer
---@return integer
function ENTITY.GET_VEHICLE_INDEX_FROM_ENTITY_INDEX(entity) end

---@param entity integer
---@param boneIndex integer
---@return Vector3
function ENTITY.GET_WORLD_POSITION_OF_ENTITY_BONE(entity, boneIndex) end

---@param entity integer
---@param boneIndex integer
---@return Vector3
function ENTITY._0x5E214112806591EA(entity, boneIndex) end

---@param entity integer
---@param boneIndex integer
---@param p2 integer
---@param p3 integer
---@return Vector3
function ENTITY._GET_HEADING_OF_ENTITY_BONE(entity, boneIndex, p2, p3) end

---@param entity integer
---@param playerPedToIgnore integer
---@param flags integer
---@return integer
function ENTITY.GET_NEAREST_PLAYER_TO_ENTITY(entity, playerPedToIgnore, flags) end

---@param entity integer
---@param team integer
---@param playerPedToIgnore integer
---@param flags integer
---@return integer
function ENTITY.GET_NEAREST_PLAYER_TO_ENTITY_ON_TEAM(entity, team, playerPedToIgnore, flags) end

---@param entity integer
---@return integer
function ENTITY.GET_NEAREST_PARTICIPANT_TO_ENTITY(entity) end

---@param entity integer
---@param p1 boolean
---@return boolean
function ENTITY.PLACE_ENTITY_ON_GROUND_PROPERLY(entity, p1) end

---@param entity integer
---@return integer
function ENTITY.GET_ENTITY_TYPE(entity) end

---@param entity integer
---@return integer
function ENTITY.GET_ENTITY_POPULATION_TYPE(entity) end

---@param handle integer
---@return boolean
function ENTITY.IS_AN_ENTITY(handle) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_A_PED(entity) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_A_MISSION_ENTITY(entity) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_A_VEHICLE(entity) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_AN_OBJECT(entity) end

---@param entity integer
---@param xPos number
---@param yPos number
---@param zPos number
---@param xSize number
---@param ySize number
---@param zSize number
---@param p7 boolean
---@param p8 boolean
---@param p9 integer
---@return boolean
function ENTITY.IS_ENTITY_AT_COORD(entity, xPos, yPos, zPos, xSize, ySize, zSize, p7, p8, p9) end

---@param entity1 integer
---@param entity2 integer
---@param xSize number
---@param ySize number
---@param zSize number
---@param p5 boolean
---@param p6 boolean
---@param p7 integer
---@return boolean
function ENTITY.IS_ENTITY_AT_ENTITY(entity1, entity2, xSize, ySize, zSize, p5, p6, p7) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_ATTACHED(entity) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_ATTACHED_TO_ANY_OBJECT(entity) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_ATTACHED_TO_ANY_PED(entity) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_ATTACHED_TO_ANY_VEHICLE(entity) end

---@param from integer
---@param to integer
---@return boolean
function ENTITY.IS_ENTITY_ATTACHED_TO_ENTITY(from, to) end

---@param entity integer
---@return boolean
function ENTITY._IS_ENTITY_OWNED_BY_PERSISTENCE_SYSTEM(entity) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_DEAD(entity) end

---@param entity integer
---@param p1 any
---@return boolean
function ENTITY.IS_ENTITY_IN_AIR(entity, p1) end

---@param entity integer
---@param originX number
---@param originY number
---@param originZ number
---@param edgeX number
---@param edgeY number
---@param edgeZ number
---@param angle number
---@param p8 boolean
---@param p9 boolean
---@param p10 any
---@return boolean
function ENTITY.IS_ENTITY_IN_ANGLED_AREA(entity, originX, originY, originZ, edgeX, edgeY, edgeZ, angle, p8, p9, p10) end

---@param entity integer
---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param p7 boolean
---@param p8 boolean
---@param p9 any
---@return boolean
function ENTITY.IS_ENTITY_IN_AREA(entity, x1, y1, z1, x2, y2, z2, p7, p8, p9) end

---@param entity integer
---@param volume integer
---@param p2 boolean
---@param p3 integer
---@return boolean
function ENTITY.IS_ENTITY_IN_VOLUME(entity, volume, p2, p3) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_IN_WATER(entity) end

---@param entity integer
---@param p1 boolean
---@return boolean
function ENTITY._IS_ENTITY_UNDERWATER(entity, p1) end

---@param entity integer
---@return number
function ENTITY.GET_ENTITY_SUBMERGED_LEVEL(entity) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_REQUIRES_MORE_EXPENSIVE_RIVER_CHECK(entity, toggle) end

---@param p0 any
---@param p1 any
function ENTITY._0x7A49D40DE437BC8D(p0, p1) end

---@param p0 any
---@param p1 any
function ENTITY._0x978AA2323ED32209(p0, p1) end

---@param p0 any
---@param p1 any
function ENTITY._0x002AAC783ED323ED(p0, p1) end

---@param p0 any
---@param p1 any
---@param p2 any
function ENTITY._0x007AAC783ED323ED(p0, p1, p2) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_ON_SCREEN(entity) end

---@param entity integer
---@param animDict any
---@param animName any
---@param animType integer
---@return boolean
function ENTITY.IS_ENTITY_PLAYING_ANIM(entity, animDict, animName, animType) end

---@param entity integer
---@param p1 integer
---@return boolean
function ENTITY._IS_ENTITY_PLAYING_ANY_ANIM(entity, p1) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_STATIC(entity) end

---@param entity integer
---@param targetEntity integer
---@return boolean
function ENTITY.IS_ENTITY_TOUCHING_ENTITY(entity, targetEntity) end

---@param entity integer
---@param modelHash integer
---@return boolean
function ENTITY.IS_ENTITY_TOUCHING_MODEL(entity, modelHash) end

---@param entity integer
---@param angle number
---@return boolean
function ENTITY.IS_ENTITY_UPRIGHT(entity, angle) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_UPSIDEDOWN(entity) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_VISIBLE(entity) end

---@param entity integer
---@param toggle boolean
function ENTITY._0xFF9965C47FA404DA(entity, toggle) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_VISIBLE_TO_SCRIPT(entity) end

---@param entity integer
function ENTITY._REQUEST_ENTITY_VISIBILITY_TRACKING(entity) end

---@param p0 any
function ENTITY._0x0DB41D59E0F1502B(p0) end

---@param entity integer
---@return boolean
function ENTITY._IS_TRACKED_ENTITY_VISIBLE(entity) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_OCCLUDED(entity) end

---@param entityModelHash integer
---@param x number
---@param y number
---@param z number
---@param p4 boolean
---@return boolean
function ENTITY.WOULD_ENTITY_BE_OCCLUDED(entityModelHash, x, y, z, p4) end

---@param entity integer
---@return boolean
function ENTITY.IS_ENTITY_WAITING_FOR_WORLD_COLLISION(entity) end

---@param entity integer
---@return boolean
function ENTITY._IS_ENTITY_ON_TRAIN_TRACK(entity) end

---@param entity integer
---@param p1 integer
function ENTITY._0xCDB682BB47C02F0A(entity, p1) end

---@param p0 any
---@param p1 any
function ENTITY._0xE19035EB65AB2932(p0, p1) end

---@param entity integer
---@param lootTable integer
---@return boolean
function ENTITY.SCRIPT_OVERRIDE_ENTITY_LOOT_TABLE_PERMANENT(entity, lootTable) end

---@param entity integer
---@param lootTable integer
---@return boolean
---@return integer
function ENTITY._GET_SCRIPT_OVERRIDE_ENTITY_LOOT_TABLE_PERMANENT(entity, lootTable) end

---@param mount integer
---@param argStruct integer
---@param visiblelootslotrequestType integer
---@param flag integer
---@param p4 integer
---@param p5 boolean
---@return boolean
function ENTITY._REQUEST_ENTITY_LOOT_LIST(mount, argStruct, visiblelootslotrequestType, flag, p4, p5) end

---@param p0 any
---@param p1 any
---@param p2 any
---@return any
function ENTITY._0xE31FC20319874CB3(p0, p1, p2) end

---@param p0 any
---@param p1 any
---@param p2 any
---@return any
function ENTITY._0x582F73ACFE969571(p0, p1, p2) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@return any
function ENTITY._0xBA2A089E60ED1163(p0, p1, p2, p3, p4) end

---@param entity integer
---@return integer
function ENTITY.GET_CARRIABLE_ENTITY_STATE(entity) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@return any
function ENTITY._0xD46BF94C4C66FAB0(p0, p1, p2, p3) end

---@param entity integer
---@param index integer
---@return integer
function ENTITY._GET_OPTIMAL_CARRY_CONFIG(entity, index) end

---@param p0 any
---@return any
function ENTITY._0xD21C7418C590BB40(p0) end

---@param entity integer
---@return integer
function ENTITY._GET_ENTITY_CARRY_CONFIG(entity) end

---@param model integer
---@return boolean
function ENTITY._IS_CARRIABLE_MODEL(model) end

---@param entity integer
---@return integer
function ENTITY._GET_CARRIABLE_FROM_ENTITY(entity) end

---@param entity integer
---@param type integer
function ENTITY._SET_ENTITY_CARCASS_TYPE(entity, type) end

---@param entity integer
---@return integer
function ENTITY._GET_CARCASS_FROM_PELT(entity) end

---@param entity integer
---@return integer
function ENTITY._DELETE_CARRIABLE(entity) end

---@param entity integer
---@return boolean
function ENTITY._IS_ENTITY_FULLY_LOOTED(entity) end

---@param entity integer
---@param looted boolean
function ENTITY._SET_ENTITY_FULLY_LOOTED(entity, looted) end

---@param entity integer
---@return integer
function ENTITY._FIND_ENTITY_LOOTING_PED(entity) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@return any
function ENTITY._0x0CCEFC6C2C95DA2A(p0, p1, p2, p3) end

---@param p0 integer
---@param entity integer
---@param p2 integer
---@param ped integer
---@param p4 any
---@param p5 integer
---@return boolean
---@return integer
function ENTITY._0x383F64263F946E45(p0, entity, p2, ped, p4, p5) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@return any
function ENTITY._0x8E10DF0FFA63FB65(p0, p1, p2, p3, p4) end

---@param entity integer
---@param flagId integer
---@return boolean
function ENTITY._GET_ENTITY_CARRYING_FLAG(entity, flagId) end

---@param entity integer
---@param flagId integer
---@param value boolean
function ENTITY._SET_ENTITY_CARRYING_FLAG(entity, flagId, value) end

---@param ped integer
---@param p1 integer
---@param p2 boolean
function ENTITY._0xC3ABCFBC7D74AFA5(ped, p1, p2) end

---@param entity integer
function ENTITY._0x371D179701D9C082(entity) end

---@param entity integer
---@param toggle boolean
function ENTITY._SET_CARRIABLE_PICKUP_LIGHT(entity, toggle) end

---@param entity integer
---@return boolean
function ENTITY._GET_IS_CARRIABLE_PELT(entity) end

---@param p0 any
---@return any
function ENTITY._0xF59FDE7B4D31A630(p0) end

---@param entity integer
---@param albedoHash integer
---@return boolean
---@return integer
function ENTITY._GET_ENTITY_ALBEDO(entity, albedoHash) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@return any
function ENTITY._0x5744562E973E33CD(p0, p1, p2, p3, p4) end

---@param entity integer
---@param peltAsset integer
---@param albedoHash integer
---@param p3 integer
function ENTITY._SET_ANIMAL_PELT_TEXTURE(entity, peltAsset, albedoHash, p3) end

---@param p0 any
---@return any
function ENTITY._0xB16C780C51E51E2B(p0) end

---@param entity integer
---@param p1 any
function ENTITY._0xEF259AA1E097E0AD(entity, p1) end

---@param entity integer
---@param noPickupAnim boolean
---@param autoPickupRange number
---@param p3 number
---@param p4 number
---@param enablePickupPrompt boolean
function ENTITY._SET_AUTO_PICKUP(entity, noPickupAnim, autoPickupRange, p3, p4, enablePickupPrompt) end

---@param entity integer
---@param radius number
function ENTITY._SET_ENTITY_CUSTOM_PICKUP_RADIUS(entity, radius) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
function ENTITY._0xE75EEA8DB59A9F39(p0, p1, p2, p3, p4, p5) end

---@param p0 any
---@param p1 any
---@return any
function ENTITY._0x188736456D1DEDE6(p0, p1) end

---@param p0 any
---@param p1 any
function ENTITY._0xC6A1A3D63F122DE7(p0, p1) end

---@param entity integer
---@param forceType integer
---@param x number
---@param y number
---@param z number
---@param component integer
---@param isDirectionRel boolean
---@param isForceRel boolean
---@param p8 boolean
function ENTITY.APPLY_FORCE_TO_ENTITY_CENTER_OF_MASS(entity, forceType, x, y, z, component, isDirectionRel, isForceRel, p8) end

---@param entity integer
---@param forceFlags integer
---@param x number
---@param y number
---@param z number
---@param offX number
---@param offY number
---@param offZ number
---@param boneIndex integer
---@param isDirectionRel boolean
---@param ignoreUpVec boolean
---@param isForceRel boolean
---@param p12 boolean
---@param p13 boolean
function ENTITY.APPLY_FORCE_TO_ENTITY(entity, forceFlags, x, y, z, offX, offY, offZ, boneIndex, isDirectionRel, ignoreUpVec, isForceRel, p12, p13) end

---@param entity1 integer
---@param entity2 integer
---@param boneIndex integer
---@param xPos number
---@param yPos number
---@param zPos number
---@param xRot number
---@param yRot number
---@param zRot number
---@param p9 boolean
---@param useSoftPinning boolean
---@param collision boolean
---@param isPed boolean
---@param vertexIndex integer
---@param fixedRot boolean
---@param p15 boolean
---@param p16 boolean
function ENTITY.ATTACH_ENTITY_TO_ENTITY(entity1, entity2, boneIndex, xPos, yPos, zPos, xRot, yRot, zRot, p9, useSoftPinning, collision, isPed, vertexIndex, fixedRot, p15, p16) end

---@param entity1 integer
---@param entity2 integer
---@param p2 integer
---@param boneIndex integer
---@param offsetX number
---@param offsetY number
---@param offsetZ number
---@param p7 number
---@param p8 number
---@param p9 number
---@param p10 number
---@param p11 number
---@param p12 number
---@param p13 number
---@param p14 boolean
---@param p15 boolean
---@param p16 boolean
---@param p17 boolean
---@param p18 integer
---@param p19 boolean
---@param p20 number
---@param p21 number
function ENTITY.ATTACH_ENTITY_TO_ENTITY_PHYSICALLY(entity1, entity2, p2, boneIndex, offsetX, offsetY, offsetZ, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21) end

---@param entity integer
---@param p1 integer
---@param x number
---@param y number
---@param z number
---@param offsetX number
---@param offsetY number
---@param offsetZ number
---@param timer number
---@param p9 boolean
---@param p10 integer
---@param p11 integer
---@param p12 integer
---@param p13 integer
---@param p14 integer
---@param p15 integer
function ENTITY._ATTACH_ENTITY_TO_COORDS_PHYSICALLY(entity, p1, x, y, z, offsetX, offsetY, offsetZ, timer, p9, p10, p11, p12, p13, p14, p15) end

---@param entity integer
---@param horizontalMode boolean
---@param x number
---@param y number
---@param z number
function ENTITY._SET_ENTITY_ATTACHED_OFFSET(entity, horizontalMode, x, y, z) end

---@param entity integer
---@param boneName any
---@return integer
function ENTITY.GET_ENTITY_BONE_INDEX_BY_NAME(entity, boneName) end

---@param entity integer
function ENTITY.CLEAR_ENTITY_LAST_DAMAGE_ENTITY(entity) end

---@param entity integer
---@return integer
function ENTITY.DELETE_ENTITY(entity) end

---@param entity integer
---@return integer
function ENTITY._DELETE_ENTITY_2(entity) end

---@param entity integer
---@param p1 boolean
---@param collision boolean
function ENTITY.DETACH_ENTITY(entity, p1, collision) end

---@param entity integer
---@return boolean
function ENTITY._IS_ENTITY_FROZEN(entity) end

---@param entity integer
---@param toggle boolean
function ENTITY.FREEZE_ENTITY_POSITION(entity, toggle) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_SHOULD_FREEZE_WAITING_ON_COLLISION(entity, toggle) end

---@param entity integer
---@param scriptHostObject boolean
---@param grabFromOtherScript boolean
function ENTITY.SET_ENTITY_AS_MISSION_ENTITY(entity, scriptHostObject, grabFromOtherScript) end

---@param entity integer
---@return integer
function ENTITY.SET_ENTITY_AS_NO_LONGER_NEEDED(entity) end

---@param ped integer
---@return integer
function ENTITY.SET_PED_AS_NO_LONGER_NEEDED(ped) end

---@param vehicle integer
---@return integer
function ENTITY.SET_VEHICLE_AS_NO_LONGER_NEEDED(vehicle) end

---@param object integer
---@return integer
function ENTITY.SET_OBJECT_AS_NO_LONGER_NEEDED(object) end

function ENTITY._0x20FAEE47427A4497() end

---@param entity integer
---@return boolean
function ENTITY._DOES_THREAD_OWN_THIS_ENTITY(entity) end

---@param entity integer
---@param toggle boolean
function ENTITY._SET_ENTITY_DISABLE_FIRE(entity, toggle) end

---@param entity integer
---@param alpha number
function ENTITY._SET_ENTITY_ANIM_AGE(entity, alpha) end

---@param p0 any
function ENTITY._0x0FD7D7C232876E72(p0) end

function ENTITY._0x0939E773925C4719() end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_CAN_BE_DAMAGED(entity, toggle) end

---@param entity integer
---@return boolean
function ENTITY._GET_ENTITY_CAN_BE_DAMAGED(entity) end

---@param entity integer
---@param bCanBeDamaged boolean
---@param relGroup integer
function ENTITY.SET_ENTITY_CAN_BE_DAMAGED_BY_RELATIONSHIP_GROUP(entity, bCanBeDamaged, relGroup) end

---@param p0 any
---@param p1 any
function ENTITY._0xFF83AF534156B399(p0, p1) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_CAN_BE_TARGETED_WITHOUT_LOS(entity, toggle) end

---@param entity integer
---@return boolean
function ENTITY.GET_ENTITY_COLLISION_DISABLED(entity) end

---@param entity integer
---@param toggle boolean
---@param keepPhysics boolean
function ENTITY.SET_ENTITY_COLLISION(entity, toggle, keepPhysics) end

---@param entity integer
---@param toggle boolean
---@param keepPhysics boolean
function ENTITY.SET_ENTITY_COMPLETELY_DISABLE_COLLISION(entity, toggle, keepPhysics) end

---@param entity integer
---@param xPos number
---@param yPos number
---@param zPos number
---@param xAxis boolean
---@param yAxis boolean
---@param zAxis boolean
---@param clearArea boolean
function ENTITY.SET_ENTITY_COORDS(entity, xPos, yPos, zPos, xAxis, yAxis, zAxis, clearArea) end

---@param entity integer
---@param xPos number
---@param yPos number
---@param zPos number
---@param xAxis boolean
---@param yAxis boolean
---@param zAxis boolean
function ENTITY.SET_ENTITY_COORDS_NO_OFFSET(entity, xPos, yPos, zPos, xAxis, yAxis, zAxis) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_DYNAMIC(entity, toggle) end

---@param entity integer
---@param heading number
function ENTITY.SET_ENTITY_HEADING(entity, heading) end

---@param entity integer
---@param xPos number
---@param yPos number
---@param zPos number
---@param heading number
---@param xAxis boolean
---@param yAxis boolean
---@param zAxis boolean
function ENTITY._SET_ENTITY_COORDS_AND_HEADING(entity, xPos, yPos, zPos, heading, xAxis, yAxis, zAxis) end

---@param entity integer
---@param xPos number
---@param yPos number
---@param zPos number
---@param heading number
---@param p5 boolean
---@param p6 boolean
function ENTITY._SET_ENTITY_COORDS_AND_HEADING_NO_OFFSET(entity, xPos, yPos, zPos, heading, p5, p6) end

---@param entity integer
---@param healthAmount integer
---@param entityKilledBy integer
function ENTITY.SET_ENTITY_HEALTH(entity, healthAmount, entityKilledBy) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_INVINCIBLE(entity, toggle) end

---@param entity integer
---@param offsetX number
---@param offsetY number
---@param offsetZ number
function ENTITY._SET_ENTITY_LOCKON_POINT_OFFSET(entity, offsetX, offsetY, offsetZ) end

---@param entity integer
---@param p1 boolean
---@param p2 number
function ENTITY.SET_ENTITY_IS_TARGET_PRIORITY(entity, p1, p2) end

---@param p0 any
---@param p1 any
---@param p2 any
function ENTITY._0xB38A29CCD5447783(p0, p1, p2) end

---@param entity integer
---@param tier integer
---@param p2 boolean
function ENTITY._SET_ENTITY_THREAT_TIER(entity, tier, p2) end

---@param entity integer
---@return integer
function ENTITY._GET_ENTITY_THREAT_TIER(entity) end

---@param entity integer
---@param toggle boolean
function ENTITY._SET_ENTITY_LIGHTS_OFF(entity, toggle) end

---@param entity integer
---@param toggle boolean
function ENTITY._SET_ENTITY_LIGHTS_ENABLED(entity, toggle) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_LOAD_COLLISION_FLAG(entity, toggle) end

---@param entity integer
---@return boolean
function ENTITY.HAS_COLLISION_LOADED_AROUND_ENTITY(entity) end

---@param xPos number
---@param yPos number
---@param zPos number
---@return boolean
function ENTITY.HAS_COLLISION_LOADED_AROUND_POSITION(xPos, yPos, zPos) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_ONLY_DAMAGED_BY_PLAYER(entity, toggle) end

---@param entity integer
---@param p1 boolean
---@param relationshipGroup integer
function ENTITY.SET_ENTITY_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP(entity, p1, relationshipGroup) end

---@param entity integer
---@param proofsBitset integer
---@param specialFlag boolean
function ENTITY.SET_ENTITY_PROOFS(entity, proofsBitset, specialFlag) end

---@param entity integer
---@return integer
function ENTITY._GET_ENTITY_PROOFS(entity) end

---@param entity integer
---@param x number
---@param y number
---@param z number
---@param w number
function ENTITY.SET_ENTITY_QUATERNION(entity, x, y, z, w) end

---@param entity integer
---@param pitch number
---@param roll number
---@param yaw number
---@param rotationOrder integer
---@param p5 boolean
function ENTITY.SET_ENTITY_ROTATION(entity, pitch, roll, yaw, rotationOrder, p5) end

---@param entity integer
---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param p7 integer
function ENTITY._SET_ENTITY_ROTATION_PARALLEL_TO_LINE(entity, x1, y1, z1, x2, y2, z2, p7) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_VISIBLE(entity, toggle) end

---@param entity integer
---@param p1 boolean
function ENTITY._0x80FDEB3A9E9AA578(entity, p1) end

---@param entity integer
function ENTITY._0x9C6906EF8CB20C5F(entity) end

---@param entity integer
---@param x number
---@param y number
---@param z number
function ENTITY.SET_ENTITY_VELOCITY(entity, x, y, z) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_HAS_GRAVITY(entity, toggle) end

---@param entity integer
---@param value integer
function ENTITY.SET_ENTITY_LOD_DIST(entity, value) end

---@param entity integer
---@return integer
function ENTITY.GET_ENTITY_LOD_DIST(entity) end

---@param entity integer
---@param alphaLevel integer
---@param skin boolean
function ENTITY.SET_ENTITY_ALPHA(entity, alphaLevel, skin) end

---@param entity integer
---@return integer
function ENTITY.GET_ENTITY_ALPHA(entity) end

---@param entity integer
function ENTITY.RESET_ENTITY_ALPHA(entity) end

---@param entity integer
function ENTITY._SET_ENTITY_FADE_IN(entity) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_ALWAYS_PRERENDER(entity, toggle) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_RENDER_SCORCHED(entity, toggle) end

---@param entity integer
---@return any
function ENTITY._0x37B01666BAE8F7EF(entity) end

---@param p0 any
---@param p1 any
function ENTITY._0xA9E6D8F2DDFC4DB9(p0, p1) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@param originalModel integer
---@param newModel integer
---@param p6 boolean
function ENTITY.CREATE_MODEL_SWAP(x, y, z, radius, originalModel, newModel, p6) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@param originalModel integer
---@param newModel integer
---@param p6 boolean
function ENTITY.REMOVE_MODEL_SWAP(x, y, z, radius, originalModel, newModel, p6) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@param model integer
---@param p5 boolean
function ENTITY.CREATE_MODEL_HIDE(x, y, z, radius, model, p5) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@param model integer
---@param p5 boolean
function ENTITY.CREATE_MODEL_HIDE_EXCLUDING_SCRIPT_OBJECTS(x, y, z, radius, model, p5) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
function ENTITY.REMOVE_MODEL_HIDE(p0, p1, p2, p3, p4, p5) end

---@param model integer
---@return boolean
function ENTITY._IS_BATCH_MODEL(model) end

---@param x number
---@param y number
---@param z number
---@param p3 any
---@param modelHash integer
---@param p5 boolean
function ENTITY.CREATE_FORCED_OBJECT(x, y, z, p3, modelHash, p5) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
function ENTITY.REMOVE_FORCED_OBJECT(p0, p1, p2, p3, p4) end

---@param entity1 integer
---@param entity2 integer
---@param thisFrameOnly boolean
function ENTITY.SET_ENTITY_NO_COLLISION_ENTITY(entity1, entity2, thisFrameOnly) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_MOTION_BLUR(entity, toggle) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_CAN_AUTO_VAULT_ON_ENTITY(entity, toggle) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_CAN_CLIMB_ON_ENTITY(entity, toggle) end

---@param entity integer
---@param toggle boolean
function ENTITY.SET_ENTITY_NOWEAPONDECALS(entity, toggle) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@param itemSet integer
---@param p5 integer
---@return integer
function ENTITY._GET_ENTITIES_NEAR_POINT(x, y, z, radius, itemSet, p5) end

---@param volume integer
---@param itemSet integer
---@param entityType integer
---@param p3 any
---@param p4 integer
---@param p5 any
---@return integer
function ENTITY.GET_MATCHING_ENTITIES(volume, itemSet, entityType, p3, p4, p5) end

---@param volume integer
---@param itemSet integer
---@param entityType integer
---@return integer
function ENTITY._GET_ENTITIES_IN_VOLUME(volume, itemSet, entityType) end

---@param modelHash integer
---@return integer
function ENTITY._SEARCH_BUILDING_POOL_FOR_ENTITY_WITH_THIS_MODEL(modelHash) end

---@param entity integer
---@return boolean
function ENTITY._IS_TRAIN_INTERIOR_LOADED(entity) end

---@param entity integer
---@param toggle boolean
function ENTITY._PRELOAD_ENTITY_INTERIOR(entity, toggle) end

---@param trainWagon integer
---@param toggle boolean
function ENTITY._FORCE_TRAIN_WAGON_POPULATION(trainWagon, toggle) end

---@param doorHash integer
---@param p1 integer
---@return integer
function ENTITY._GET_ENTITY_BY_DOORHASH(doorHash, p1) end

---@param animDictionary any
---@param animName any
---@param p2 any
---@param p3 integer
---@param p4 integer
---@return boolean
function ENTITY.FIND_ANIM_EVENT_PHASE(animDictionary, animName, p2, p3, p4) end

---@param entity integer
---@param p1 boolean
function ENTITY.FORCE_ENTITY_AI_AND_ANIMATION_UPDATE(entity, p1) end

---@param entity integer
---@param animDict any
---@param animName any
---@return number
function ENTITY._GET_ENTITY_ANIM_CURRENT_TIME(entity, animDict, animName) end

---@param entity integer
---@param animDict any
---@param animClip any
---@return number
function ENTITY._0x8E46E18AA828334F(entity, animDict, animClip) end

---@param p0 any
---@param p1 any
---@param p2 any
---@return any
function ENTITY._0xDF8E49EA89A01DB1(p0, p1, p2) end

---@param entity integer
---@param actionHash integer
---@return boolean
function ENTITY.HAS_ANIM_EVENT_FIRED(entity, actionHash) end

---@param entity integer
---@param animDict any
---@param animName any
---@param p3 integer
---@return boolean
function ENTITY.HAS_ENTITY_ANIM_FINISHED(entity, animDict, animName, p3) end

---@param entity integer
---@param animName any
---@param animDict any
---@param p3 number
---@param loop boolean
---@param stayInAnim boolean
---@param p6 boolean
---@param delta number
---@param bitset any
---@return boolean
function ENTITY.PLAY_ENTITY_ANIM(entity, animName, animDict, p3, loop, stayInAnim, p6, delta, bitset) end

---@param entity integer
---@param animDict any
---@param animName any
---@param time number
function ENTITY._SET_ENTITY_ANIM_CURRENT_TIME(entity, animDict, animName, time) end

---@param entity integer
---@param animDict any
---@param animName any
---@param speedMultiplier number
function ENTITY._SET_ENTITY_ANIM_SPEED(entity, animDict, animName, speedMultiplier) end

---@param entity integer
---@param animation any
---@param animGroup any
---@param p3 number
---@return boolean
function ENTITY.STOP_ENTITY_ANIM(entity, animation, animGroup, p3) end

---@param entity integer
---@param expressionType integer
---@param dofName any
---@param fillState number
function ENTITY._SET_MATERIAL_FILL_LEVEL_FOR_ENTITY(entity, expressionType, dofName, fillState) end

---@param entity integer
function ENTITY._ADD_ENTITY_TRACKING_TRAILS(entity) end

---@param entity integer
function ENTITY._0x5826EFD6D73C4DE5(entity) end

---@param entity integer
---@param pause boolean
function ENTITY._PAUSE_ENTITY_TRACKING(entity, pause) end

---@param p0 any
---@param waypointRecord any
---@param bUseSnowOffset boolean
---@param p3 number
---@param p4 number
---@param p5 any
---@param p6 any
---@param p7 any
---@param p8 any
---@param p9 any
---@param p10 any
---@param bInit boolean
---@return any
function ENTITY._CREATE_FOOTPATH_TRAIL(p0, waypointRecord, bUseSnowOffset, p3, p4, p5, p6, p7, p8, p9, p10, bInit) end

---@param p0 any
---@param p1 any
---@param p2 any
function ENTITY._0xC76E94A78127412B(p0, p1, p2) end

---@param p0 any
function ENTITY._0x7F20092547B4DDEA(p0) end

---@param p0 any
function ENTITY._0xF41E2979D5BC5370(p0) end

---@param entity integer
---@return integer
function ENTITY._PIN_MAP_ENTITY(entity) end

---@param modelHash integer
---@param x number
---@param y number
---@param z number
---@param flags integer
---@return any
function ENTITY.PIN_CLOSEST_MAP_ENTITY(modelHash, x, y, z, flags) end

---@param pinId integer
function ENTITY._UNPIN_MAP_ENTITY(pinId) end

---@param p0 any
---@return boolean
function ENTITY.IS_MAP_ENTITY_PINNED(p0) end

---@param p0 any
---@return integer
function ENTITY._GET_PINNED_MAP_ENTITY(p0) end

---@param volume integer
function ENTITY._ENABLE_STAIRS_STEP_FOR_VOLUME(volume) end

---@param volume integer
function ENTITY._DISABLE_STAIRS_STEP_FOR_VOLUME(volume) end

---@param p0 any
---@param p1 any
---@return any
function ENTITY._0x350E9211074955AF(p0, p1) end

---@param ped integer
function ENTITY._0x898586729DB5221D(ped) end

---@param p0 any
---@param p1 any
function ENTITY._0xE9E7A0BAC7F57746(p0, p1) end
