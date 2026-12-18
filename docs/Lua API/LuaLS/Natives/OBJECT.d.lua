---@meta

---@class OBJECT
OBJECT = {}

---@param modelHash integer
---@param x number
---@param y number
---@param z number
---@param isNetwork boolean
---@param bScriptHostObj boolean
---@param dynamic boolean
---@param p7 boolean
---@param p8 boolean
---@return integer
function OBJECT.CREATE_OBJECT(modelHash, x, y, z, isNetwork, bScriptHostObj, dynamic, p7, p8) end

---@param modelHash integer
---@param x number
---@param y number
---@param z number
---@param isNetwork boolean
---@param bScriptHostObj boolean
---@param dynamic boolean
---@param p7 boolean
---@return integer
function OBJECT.CREATE_OBJECT_NO_OFFSET(modelHash, x, y, z, isNetwork, bScriptHostObj, dynamic, p7) end

---@param object integer
---@return integer
function OBJECT.DELETE_OBJECT(object) end

---@param object integer
---@param p1 boolean
---@return boolean
function OBJECT.PLACE_OBJECT_ON_GROUND_PROPERLY(object, p1) end

---@param object integer
---@param toX number
---@param toY number
---@param toZ number
---@param speedX number
---@param speedY number
---@param speedZ number
---@param collision boolean
---@return boolean
function OBJECT.SLIDE_OBJECT(object, toX, toY, toZ, speedX, speedY, speedZ, collision) end

---@param object integer
---@param targettable boolean
function OBJECT.SET_OBJECT_TARGETTABLE(object, targettable) end

---@param object integer
---@param targettable boolean
function OBJECT._SET_OBJECT_TARGETTABLE_2(object, targettable) end

---@param object integer
---@param p1 boolean
---@param p2 boolean
function OBJECT._SET_OBJECT_TARGETTABLE_FOCUS(object, p1, p2) end

---@param p0 any
---@param p1 any
function OBJECT._0xF6E88489B4E6EBE5(p0, p1) end

---@param object integer
---@param toggle boolean
function OBJECT._SET_OBJECT_MARKABLE_IN_DEADEYE(object, toggle) end

---@param p0 any
---@param p1 any
function OBJECT._0x46CBCF0E98A4E156(p0, p1) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@param modelHash integer
---@param missionScriptObject boolean
---@param scriptHostObject boolean
---@param networkObject boolean
---@return integer
function OBJECT.GET_CLOSEST_OBJECT_OF_TYPE(x, y, z, radius, modelHash, missionScriptObject, scriptHostObject, networkObject) end

---@param p0 any
---@return boolean
function OBJECT.HAS_OBJECT_BEEN_BROKEN(p0) end

---@param p0 number
---@param p1 number
---@param p2 number
---@param p3 number
---@param modelHash integer
---@param p5 any
---@return boolean
function OBJECT.HAS_CLOSEST_OBJECT_OF_TYPE_BEEN_BROKEN(p0, p1, p2, p3, modelHash, p5) end

---@param xPos number
---@param yPos number
---@param zPos number
---@param heading number
---@param xOffset number
---@param yOffset number
---@param zOffset number
---@return Vector3
function OBJECT.GET_OFFSET_FROM_COORD_AND_HEADING_IN_WORLD_COORDS(xPos, yPos, zPos, heading, xOffset, yOffset, zOffset) end

---@param doorHash integer
---@param p1 boolean
---@param p2 boolean
---@param p3 boolean
---@param threadId integer
---@param p5 integer
---@param p6 boolean
function OBJECT._ADD_DOOR_TO_SYSTEM_NEW(doorHash, p1, p2, p3, threadId, p5, p6) end

---@param doorHash integer
---@return boolean
function OBJECT._IS_DOOR_REGISTERED_WITH_NETWORK(doorHash) end

---@param doorHash integer
function OBJECT.REMOVE_DOOR_FROM_SYSTEM(doorHash) end

---@param doorHash integer
---@param state integer
function OBJECT.DOOR_SYSTEM_SET_DOOR_STATE(doorHash, state) end

---@param doorHash integer
---@return integer
function OBJECT.DOOR_SYSTEM_GET_DOOR_STATE(doorHash) end

---@param doorHash integer
---@param rate number
function OBJECT.DOOR_SYSTEM_SET_AUTOMATIC_RATE(doorHash, rate) end

---@param doorHash integer
---@param distance number
function OBJECT.DOOR_SYSTEM_SET_AUTOMATIC_DISTANCE(doorHash, distance) end

---@param doorHash integer
---@param dirX number
---@param dirY number
---@param dirZ number
---@param reverseDirection boolean
function OBJECT._DOOR_SYSTEM_SWING_OPEN(doorHash, dirX, dirY, dirZ, reverseDirection) end

---@param doorHash integer
---@param ajar number
---@param forceUpdate boolean
function OBJECT.DOOR_SYSTEM_SET_OPEN_RATIO(doorHash, ajar, forceUpdate) end

---@param p0 any
---@param p1 any
function OBJECT._0x3A77DAE8B4FD7586(p0, p1) end

---@param doorHash integer
---@param p1 boolean
function OBJECT._DOOR_SYSTEM_SET_ABLE_TO_CHANGE_OPEN_RATIO_WHILE_LOCKED(doorHash, p1) end

---@param doorHash integer
---@return boolean
function OBJECT._IS_DOOR_REGISTERED_WITH_OWNER(doorHash) end

---@param doorHash integer
function OBJECT._DOOR_SYSTEM_CHANGE_SCRIPT_OWNER(doorHash) end

---@param doorHash integer
---@return number
function OBJECT._DOOR_SYSTEM_GET_AUTOMATIC_RATE(doorHash) end

---@param doorHash integer
---@param flag integer
---@return boolean
function OBJECT._DOOR_SYSTEM_CHECK_ACTION_FLAG(doorHash, flag) end

---@param doorHash integer
---@param disable boolean
function OBJECT._DOOR_SYSTEM_SET_AUTOMATIC_STATE(doorHash, disable) end

---@param doorHash integer
---@return number
function OBJECT.DOOR_SYSTEM_GET_OPEN_RATIO(doorHash) end

---@param p0 any
---@param p1 any
function OBJECT._0x7F458B543006C8FE(p0, p1) end

---@param p0 any
---@return any
function OBJECT._0xACD4F9831DFAD7F5(p0) end

---@param p0 any
function OBJECT._0x0C0A373D181BF900(p0) end

---@param doorHash integer
---@param toggle boolean
function OBJECT._SET_DOOR_KNOCKING_WHEN_LOCKED(doorHash, toggle) end

---@param doorHash integer
---@return boolean
function OBJECT._GET_DOOR_KNOCKING_WHEN_LOCKED(doorHash) end

---@param p0 any
---@param p1 any
function OBJECT._0x57C242543B7B8FB9(p0, p1) end

---@param p0 any
---@param p1 any
function OBJECT._0x4AE07EBA3462C5D5(p0, p1) end

---@param p0 any
---@param p1 any
function OBJECT._0x22031584496CFB70(p0, p1) end

---@param doorHash integer
---@param toggle boolean
function OBJECT._SET_DOOR_KICK_PROMPT_ENABLED(doorHash, toggle) end

---@param doorHash integer
---@return boolean
function OBJECT.IS_DOOR_REGISTERED_WITH_SYSTEM(doorHash) end

---@param doorHash integer
---@return boolean
function OBJECT.IS_DOOR_CLOSED(doorHash) end

---@param doorObject integer
---@param flag integer
---@return boolean
function OBJECT._CHECK_DOOR_ACTION_FLAG(doorObject, flag) end

---@param p0 any
---@return any
function OBJECT._0x614D0B4533F842D3(p0) end

---@param doorHash integer
---@param p1 boolean
function OBJECT._DOOR_SYSTEM_FORCE_SHUT(doorHash, p1) end

---@param doorHash integer
---@return integer
function OBJECT._DOOR_SYSTEM_GET_FORCED_OPEN_PLAYER(doorHash) end

---@param doorHash integer
function OBJECT._DOOR_SYSTEM_CLEAR_FORCED_OPEN_PLAYER(doorHash) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@param hash integer
---@param p5 boolean
---@return boolean
function OBJECT.DOES_OBJECT_OF_TYPE_EXIST_AT_COORDS(x, y, z, radius, hash, p5) end

---@param p0 number
---@param p1 number
---@param p2 number
---@param p3 number
---@param p4 number
---@param p5 number
---@param p6 number
---@param p7 number
---@param p8 number
---@param p9 number
---@param p10 boolean
---@param p11 boolean
---@return boolean
function OBJECT.IS_POINT_IN_ANGLED_AREA(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11) end

---@param object integer
---@param toggle boolean
function OBJECT.SET_OBJECT_ALLOW_LOW_LOD_BUOYANCY(object, toggle) end

---@param object integer
---@param weight number
---@param p2 number
---@param p3 number
---@param p4 number
---@param p5 number
---@param gravity number
---@param p7 number
---@param p8 number
---@param p9 number
---@param p10 number
---@param buoyancy number
function OBJECT.SET_OBJECT_PHYSICS_PARAMS(object, weight, p2, p3, p4, p5, gravity, p7, p8, p9, p10, buoyancy) end

---@param p0 any
---@param p1 boolean
---@return number
function OBJECT.GET_OBJECT_FRAGMENT_DAMAGE_HEALTH(p0, p1) end

---@param p0 any
---@param p1 any
---@param p2 any
---@return any
function OBJECT._0x235C863DA77BD88D(p0, p1, p2) end

---@param object integer
---@param toggle boolean
function OBJECT.SET_ACTIVATE_OBJECT_PHYSICS_AS_SOON_AS_IT_IS_UNFROZEN(object, toggle) end

---@param object integer
---@param p1 any
---@param p2 boolean
function OBJECT.BREAK_OBJECT_FRAGMENT_CHILD(object, p1, p2) end

---@param object integer
function OBJECT.BREAK_ALL_OBJECT_FRAGMENT_BONES(object) end

---@param object integer
---@param index integer
function OBJECT._DAMAGE_OBJECT_FRAGMENT_BY_INDEX(object, index) end

---@param object integer
---@param bone integer
function OBJECT._DAMAGE_BONE_ON_PROP(object, bone) end

---@param object integer
function OBJECT.FIX_OBJECT_FRAGMENT(object) end

---@param object integer
---@return integer
function OBJECT._GET_OBJECT_FRAGMENT_COUNT(object) end

---@param p0 any
function OBJECT._0x491439AEF410A2FC(p0) end

---@param object integer
---@param scale number
function OBJECT._SET_OBJECT_BREAK_SCALE(object, scale) end

---@param p0 any
---@param p1 any
function OBJECT._0xCEAB54F4632C6EF6(p0, p1) end

---@param object integer
function OBJECT.TRACK_OBJECT_VISIBILITY(object) end

---@param object integer
---@return boolean
function OBJECT.IS_OBJECT_VISIBLE(object) end

---@param object integer
---@param enabled boolean
function OBJECT.SET_OBJECT_TAKES_DAMAGE_FROM_COLLIDING_WITH_BUILDINGS(object, enabled) end

---@param enabled boolean
function OBJECT.ALLOW_DAMAGE_EVENTS_FOR_NON_NETWORKED_OBJECTS(enabled) end

---@param p0 any
---@param p1 any
function OBJECT._0x6579860A5558524A(p0, p1) end

---@param p0 any
---@param p1 any
function OBJECT._0xDFA1237F5228263F(p0, p1) end

---@param object integer
---@return number
function OBJECT._GET_LIGHT_INTENSITY_FROM_OBJECT(object) end

---@param object integer
---@param lightIntensity number
function OBJECT._SET_LIGHT_INTENSITY_FOR_OBJECT(object, lightIntensity) end

---@param object integer
---@param value number
function OBJECT._SET_LIGHT_TRANSLUCENCY_FOR_OBJECT(object, value) end

---@param object integer
---@param disable boolean
function OBJECT._SET_LIGHT_SCATTERING_DISABLED_FOR_OBJECT(object, disable) end

---@param object integer
---@param toggle boolean
function OBJECT._SET_OBJECT_LANTERN_LIGHT_DISABLED(object, toggle) end

---@param p0 any
---@return any
function OBJECT._0xFA99E8E575F2FEF8(p0) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@param name any
---@return integer
function OBJECT.GET_RAYFIRE_MAP_OBJECT(x, y, z, radius, name) end

---@param object integer
---@param state integer
function OBJECT.SET_STATE_OF_RAYFIRE_MAP_OBJECT(object, state) end

---@param object integer
---@return integer
function OBJECT.GET_STATE_OF_RAYFIRE_MAP_OBJECT(object) end

---@param object integer
---@return boolean
function OBJECT.DOES_RAYFIRE_MAP_OBJECT_EXIST(object) end

---@param object integer
---@return number
function OBJECT.GET_RAYFIRE_MAP_OBJECT_ANIM_PHASE(object) end

---@param pickupHash integer
---@param x number
---@param y number
---@param z number
---@param flags integer
---@param p5 integer
---@param p6 boolean
---@param modelHash integer
---@param p8 integer
---@param p9 number
---@param p10 any
---@return integer
function OBJECT.CREATE_PICKUP(pickupHash, x, y, z, flags, p5, p6, modelHash, p8, p9, p10) end

---@param pickupHash integer
---@param posX number
---@param posY number
---@param posZ number
---@param rotX number
---@param rotY number
---@param rotZ number
---@param flags integer
---@param p8 integer
---@param p9 integer
---@param p10 boolean
---@param modelHash integer
---@param p12 integer
---@param p13 number
---@param p14 any
---@return integer
function OBJECT.CREATE_PICKUP_ROTATE(pickupHash, posX, posY, posZ, rotX, rotY, rotZ, flags, p8, p9, p10, modelHash, p12, p13, p14) end

---@param pickupHash integer
---@param x number
---@param y number
---@param z number
---@param flags integer
---@param amount integer
---@param customModel integer
---@param createAsScriptObject boolean
---@param scriptHostObject boolean
---@param customAmmoType integer
---@param p10 number
---@return integer
function OBJECT.CREATE_AMBIENT_PICKUP(pickupHash, x, y, z, flags, amount, customModel, createAsScriptObject, scriptHostObject, customAmmoType, p10) end

---@param pickupHash integer
---@param x number
---@param y number
---@param z number
---@param placeOnGround boolean
---@param modelHash integer
---@return integer
function OBJECT.CREATE_PORTABLE_PICKUP(pickupHash, x, y, z, placeOnGround, modelHash) end

---@param pickupObject integer
---@param ped integer
function OBJECT.ATTACH_PORTABLE_PICKUP_TO_PED(pickupObject, ped) end

---@param pickupObject integer
function OBJECT.DETACH_PORTABLE_PICKUP_FROM_PED(pickupObject) end

---@param pickupObject integer
---@param toggle boolean
function OBJECT._HIDE_PICKUP_OBJECT(pickupObject, toggle) end

---@param modelHash integer
---@param p1 integer
function OBJECT.SET_MAX_NUM_PORTABLE_PICKUPS_CARRIED_BY_PLAYER(modelHash, p1) end

---@param p0 any
---@return any
function OBJECT._0x3E2616E7EA539480(p0) end

---@param toggle boolean
function OBJECT.SET_LOCAL_PLAYER_CAN_COLLECT_PORTABLE_PICKUPS(toggle) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
---@return Vector3
function OBJECT.GET_SAFE_PICKUP_COORDS(p0, p1, p2, p3, p4, p5) end

---@param pickup integer
---@return Vector3
function OBJECT.GET_PICKUP_COORDS(pickup) end

---@param pickupHash integer
function OBJECT.REMOVE_ALL_PICKUPS_OF_TYPE(pickupHash) end

---@param pickup integer
---@return boolean
function OBJECT.HAS_PICKUP_BEEN_COLLECTED(pickup) end

---@param pickup integer
function OBJECT.REMOVE_PICKUP(pickup) end

---@param pickupObject integer
function OBJECT.SET_PICKUP_DO_NOT_AUTO_PLACE_ON_GROUND(pickupObject) end

---@param pickup integer
---@return boolean
function OBJECT.DOES_PICKUP_EXIST(pickup) end

---@param pickupObject integer
---@return boolean
function OBJECT.DOES_PICKUP_OBJECT_EXIST(pickupObject) end

---@param pickup integer
---@return integer
function OBJECT.GET_PICKUP_OBJECT(pickup) end

---@param object integer
---@return boolean
function OBJECT.IS_OBJECT_A_PORTABLE_PICKUP(object) end

---@param pickupHash integer
---@return boolean
function OBJECT._IS_PICKUP_TYPE_VALID(pickupHash) end

---@param pickupHash integer
---@param x number
---@param y number
---@param z number
---@param radius number
---@return boolean
function OBJECT.DOES_PICKUP_OF_TYPE_EXIST_IN_AREA(pickupHash, x, y, z, radius) end

---@param pickup integer
---@param duration integer
function OBJECT.SET_PICKUP_REGENERATION_TIME(pickup, duration) end

---@param p0 any
function OBJECT.FORCE_PICKUP_REGENERATE(p0) end

---@param player integer
---@param pickupHash integer
---@param isUsable boolean
function OBJECT._SET_NETWORK_PICKUP_USABLE_FOR_PLAYER(player, pickupHash, isUsable) end

---@param modelHash integer
---@param toggle boolean
function OBJECT.SET_LOCAL_PLAYER_PERMITTED_TO_COLLECT_PICKUPS_WITH_MODEL(modelHash, toggle) end

---@param p0 any
---@param p1 any
function OBJECT.BLOCK_PICKUP_FROM_PLAYER_COLLECTION(p0, p1) end

---@param p0 any
---@param p1 any
function OBJECT.SET_PICKUP_NOT_LOOTABLE(p0, p1) end

---@param p0 boolean
function OBJECT._0x1F5E07E14A86FAFC(p0) end

---@param object integer
---@param p1 any
---@param p2 boolean
function OBJECT.SET_TEAM_PICKUP_OBJECT(object, p1, p2) end

---@param object integer
---@param teamId integer
---@return boolean
function OBJECT._IS_PICKUP_PICKABLE_FOR_TEAM(object, teamId) end

---@param object integer
---@param p1 boolean
---@param p2 boolean
function OBJECT.PREVENT_COLLECTION_OF_PORTABLE_PICKUP(object, p1, p2) end

---@param multiplier number
function OBJECT.SET_PICKUP_GENERATION_RANGE_MULTIPLIER(multiplier) end

---@param p0 any
---@param p1 any
function OBJECT.SET_PICKUP_UNCOLLECTABLE(p0, p1) end

---@param p0 any
---@param p1 any
function OBJECT.SET_PICKUP_HIDDEN_WHEN_UNCOLLECTABLE(p0, p1) end

---@param lifetime integer
function OBJECT._SET_AMBIENT_PICKUP_LIFETIME(lifetime) end

---@param p0 any
---@param p1 any
function OBJECT.SET_PICKUP_PARTICLE_FX_SPAWN(p0, p1) end

---@param p0 any
---@param p1 any
function OBJECT.SET_PICKUP_PARTICLE_FX_HIGHLIGHT(p0, p1) end

---@param rewardType integer
---@param suppress boolean
function OBJECT.SUPPRESS_PICKUP_REWARD_TYPE(rewardType, suppress) end

---@param p0 any
---@return any
function OBJECT._0x20135AF9C10D2A3D(p0) end

---@param object integer
function OBJECT._SET_PICKUP_COLLECTABLE_ON_MOUNT(object) end

---@param p0 any
---@param p1 any
function OBJECT._0xDE116ECFFDD4B997(p0, p1) end

---@param pickupHash integer
---@return integer
function OBJECT.GET_WEAPON_TYPE_FROM_PICKUP_TYPE(pickupHash) end

---@param pickupHash integer
---@return integer
function OBJECT._GET_AMMO_TYPE_FROM_PICKUP_TYPE(pickupHash) end

---@param object integer
---@param textureVariation integer
function OBJECT.SET_OBJECT_TINT_INDEX(object, textureVariation) end

---@param object integer
---@return number
function OBJECT._GET_OBJECT_LIGHT_INTENSITY(object) end

---@param object integer
---@param opacity number
function OBJECT._SET_OBJECT_BURN_OPACITY(object, opacity) end

---@param object integer
---@param intensity number
function OBJECT._SET_OBJECT_BURN_INTENSITY(object, intensity) end

---@param object integer
---@param burnLevel number
---@param affectAsh boolean
function OBJECT._SET_OBJECT_BURN_LEVEL(object, burnLevel, affectAsh) end

---@param p0 any
function OBJECT._0x9A74A9CADFA8A598(p0) end

---@param object integer
function OBJECT._RESET_OBJECT_VELOCITY(object) end

---@param object integer
---@param speed number
---@param p2 number
function OBJECT._SET_OBJECT_BURN_SPEED(object, speed, p2) end

---@param p0 any
---@param p1 any
function OBJECT._0xCBFBD38F2E0A263B(p0, p1) end

---@param pickupHash integer
---@return integer
function OBJECT.CONVERT_OLD_PICKUP_TYPE_TO_NEW(pickupHash) end

---@param x number
---@param y number
---@param z number
---@param p3 number
function OBJECT.SET_FORCE_OBJECT_THIS_FRAME(x, y, z, p3) end

---@param p0 any
---@param p1 any
---@return any
function OBJECT._0xD91E55B6C005EB09(p0, p1) end

---@param object integer
function OBJECT.ONLY_CLEAN_UP_OBJECT_WHEN_OUT_OF_RANGE(object) end

---@param object integer
---@param presetFlags integer
function OBJECT._SET_OBJECT_INTERACTION_PRESET(object, presetFlags) end

---@param p0 any
---@return any
function OBJECT._0x08C5825A2932EA7B(p0) end

---@param p0 any
---@param p1 any
---@return any
function OBJECT._0x7D4411D6736CD295(p0, p1) end

---@param p0 any
---@return any
function OBJECT._0x250EBB11E81A10BE(p0) end

---@param p0 any
---@return any
function OBJECT._0x2BF1953C0C21AC88(p0) end

---@param object integer
---@return boolean
function OBJECT.CREATE_OBJECT_SKELETON(object) end

---@param object integer
function OBJECT._MAKE_ITEM_CARRIABLE(object) end

---@param p0 any
---@param p1 any
function OBJECT._0xF65EDE5D02A7A760(p0, p1) end

---@param object integer
---@param p1 boolean
function OBJECT._SET_AUTO_JUMPABLE_BY_HORSE(object, p1) end

---@param object integer
---@param p1 boolean
function OBJECT._SET_NOT_JUMPABLE_BY_HORSE(object, p1) end

---@param object integer
---@param kickable boolean
function OBJECT._SET_OBJECT_KICKABLE(object, kickable) end

---@param object integer
---@param txdHash integer
---@param p2 any
---@param p3 any
function OBJECT.SET_CUSTOM_TEXTURES_ON_OBJECT(object, txdHash, p2, p3) end

---@param object integer
---@param name integer
function OBJECT._SET_INFO_OBJECT_NAME_FROM_GXT_LABEL(object, name) end

---@param object integer
---@param name any
function OBJECT._SET_INFO_OBJECT_NAME_FROM_STRING(object, name) end

---@param object integer
---@param p1 boolean
function OBJECT._0x3DF1A0A58498E209(object, p1) end
