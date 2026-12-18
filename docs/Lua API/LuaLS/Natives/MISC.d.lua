---@meta

---@class MISC
MISC = {}

---@param stackSize integer
---@return integer
function MISC.GET_NUMBER_OF_FREE_STACKS_OF_THIS_SIZE(stackSize) end

---@return integer
function MISC._GET_NUMBER_OF_INSTRUCTIONS() end

---@return integer
function MISC._GET_MAX_NUM_INSTRUCTIONS() end

---@return boolean
function MISC.IS_MAG_DEMO_1_ACTIVE() end

---@param seed integer
function MISC.SET_RANDOM_SEED(seed) end

---@param timeScale number
function MISC.SET_TIME_SCALE(timeScale) end

---@param toggle boolean
function MISC.SET_MISSION_FLAG(toggle) end

---@return boolean
function MISC.GET_MISSION_FLAG() end

---@param p0 any
function MISC._0x5801BE2DF2AF07EC(p0) end

---@param toggle boolean
function MISC.SET_RANDOM_EVENT_FLAG(toggle) end

---@return boolean
function MISC.GET_RANDOM_EVENT_FLAG() end

---@param p0 any
function MISC._0x9BF2C0C568C61641(p0) end

---@param p0 any
---@param p1 any
function MISC.ACTIVITY_FEED_CREATE(p0, p1) end

---@param p0 any
function MISC.ACTIVITY_FEED_ADD_SUBSTRING_TO_CAPTION(p0) end

---@param p0 any
function MISC._0xFF252E2BAFB7330F(p0) end

---@param p0 any
---@param p1 any
function MISC.ACTIVITY_FEED_ACTION_START_WITH_COMMAND_LINE(p0, p1) end

---@param p0 any
function MISC.ACTIVITY_FEED_ACTION_START_WITH_COMMAND_LINE_ADD(p0) end

---@param p0 any
---@return any
function MISC._0xAF530E56505D1BD6(p0) end

function MISC.ACTIVITY_FEED_POST() end

---@return string
function MISC._0xF81C53561D15F330() end

---@param name any
function MISC._0x1096603B519C905F(name) end

---@param p0 integer
function MISC._0xCC3EDC5614B03F61(p0) end

---@param p0 any
function MISC.INFORM_CODE_OF_CONTENT_ID_OF_CURRENT_UGC_MISSION(p0) end

---@param p0 any
function MISC._0xDA4D8EB04E8E2928(p0) end

---@param p0 any
function MISC._0xB08C4FA25BC29DB9(p0) end

---@return integer
function MISC._GET_PREV_WEATHER_TYPE_HASH_NAME() end

---@return integer
function MISC._GET_NEXT_WEATHER_TYPE_HASH_NAME() end

---@param p0 any
function MISC._0x0730E518486DEEC3(p0) end

---@param weatherType integer
---@param p1 boolean
---@param p2 boolean
---@param transition boolean
---@param transitionTime number
---@param p5 boolean
function MISC.SET_WEATHER_TYPE(weatherType, p1, p2, transition, transitionTime, p5) end

---@param weatherType integer
---@param p1 integer
---@param p2 integer
---@param p3 integer
---@param p4 boolean
function MISC._SET_WEATHER_TYPE_2(weatherType, p1, p2, p3, p4) end

---@return integer
function MISC._GET_RANDOM_WEATHER_TYPE_INDEX() end

---@return integer
function MISC._GET_RANDOM_WEATHER_TYPE() end

---@param p0 boolean
---@param p1 boolean
function MISC.SET_RANDOM_WEATHER_TYPE(p0, p1) end

function MISC.CLEAR_WEATHER_TYPE_PERSIST() end

---@param milliseconds integer
function MISC._CLEAR_WEATHER_TYPE_PERSIST_OVERTIME(milliseconds) end

---@param weatherType1 integer
---@param weatherType2 integer
---@param percentWeather2 number
---@return integer
---@return integer
---@return number
function MISC.GET_CURR_WEATHER_STATE(weatherType1, weatherType2, percentWeather2) end

---@param weatherType1 integer
---@param weatherType2 integer
---@param percentWeather2 number
---@param enabled boolean
function MISC.SET_CURR_WEATHER_STATE(weatherType1, weatherType2, percentWeather2, enabled) end

---@param toggle boolean
function MISC._SET_WEATHER_TYPE_FROZEN(toggle) end

---@param weather integer
---@param p1 integer
---@return integer
---@return integer
function MISC._GET_FORCED_WEATHER(weather, p1) end

---@param weatherType integer
function MISC._0x2916B30DC6C41179(weatherType) end

---@param weatherType integer
function MISC._0xD3F943B88F55376A(weatherType) end

function MISC._0x243CEDE8F916B994() end

---@param weatherType integer
function MISC._SET_OVERRIDE_WEATHER(weatherType) end

function MISC.CLEAR_OVERRIDE_WEATHER() end

---@param weatherType any
---@param variation any
function MISC._SET_WEATHER_VARIATION(weatherType, variation) end

---@param weatherType any
---@param p1 boolean
function MISC._CLEAR_WEATHER_VARIATION(weatherType, p1) end

---@param amplitude number
function MISC.WATER_OVERRIDE_SET_SHOREWAVEAMPLITUDE(amplitude) end

---@param maxAmplitude number
function MISC.WATER_OVERRIDE_SET_OCEANWAVEMAXAMPLITUDE(maxAmplitude) end

---@param x number
---@param y number
---@param z number
---@return number
function MISC._GET_TEMPERATURE_AT_COORDS(x, y, z) end

---@param speed number
function MISC.SET_WIND_SPEED(speed) end

---@return number
function MISC.GET_WIND_SPEED() end

---@param direction number
function MISC.SET_WIND_DIRECTION(direction) end

---@return Vector3
function MISC.GET_WIND_DIRECTION() end

---@param intensity number
function MISC.SET_RAIN(intensity) end

---@return number
function MISC.GET_RAIN_LEVEL() end

---@param p0 number
function MISC._0x745808BB01CEC6B9(p0) end

---@param level number
function MISC._SET_SNOW_LEVEL(level) end

---@return number
function MISC.GET_SNOW_LEVEL() end

function MISC.FORCE_LIGHTNING_FLASH() end

---@param x number
---@param y number
---@param z number
---@param p3 number
function MISC._FORCE_LIGHTNING_FLASH_AT_COORDS(x, y, z, p3) end

---@param p0 any
function MISC._0xA9342743B634A462(p0) end

---@return integer
function MISC.GET_GAME_TIMER() end

---@return integer
function MISC._GET_GAME_TIMER_NON_SCALED_CLIPPED() end

---@return integer
function MISC.GET_SYSTEM_TIME() end

---@return integer
function MISC.GET_NUMBER_OF_MICROSECONDS_SINCE_LAST_CALL() end

---@return integer
function MISC.GET_SCRIPT_TIME_WITHIN_FRAME_IN_MICROSECONDS() end

function MISC.RESET_SCRIPT_TIME_WITHIN_FRAME() end

---@return number
function MISC.GET_FRAME_TIME() end

---@return number
function MISC.GET_SYSTEM_TIME_STEP() end

---@return integer
function MISC.GET_FRAME_COUNT() end

---@param p0 integer
---@param p1 number
function MISC._0x6BED40493A1AFDB8(p0, p1) end

---@param value integer
---@return number
function MISC._READ_INT_AS_FLOAT(value) end

---@param startRange number
---@param endRange number
---@return number
function MISC.GET_RANDOM_FLOAT_IN_RANGE(startRange, endRange) end

---@param startRange integer
---@param endRange integer
---@return integer
function MISC.GET_RANDOM_INT_IN_RANGE(startRange, endRange) end

---@param x number
---@param y number
---@param z number
---@param groundZ number
---@param p4 boolean
---@return boolean
---@return number
function MISC.GET_GROUND_Z_FOR_3D_COORD(x, y, z, groundZ, p4) end

---@param x number
---@param y number
---@param z number
---@param groundZ number
---@param normal Vector3
---@return boolean
---@return number
---@return Vector3
function MISC.GET_GROUND_Z_AND_NORMAL_FOR_3D_COORD(x, y, z, groundZ, normal) end

---@param x number
---@param y number
---@param z number
---@param flags integer
---@param outGroundZ number
---@param outMaterialHash integer
---@param outFlags integer
---@return boolean
---@return number
---@return integer
---@return integer
function MISC._GET_GROUND_Z_AND_MATERIAL_FOR_3D_COORD(x, y, z, flags, outGroundZ, outMaterialHash, outFlags) end

---@param p0 number
---@return number
function MISC.ASIN(p0) end

---@param p0 number
---@return number
function MISC.ACOS(p0) end

---@param p0 number
---@return number
function MISC.TAN(p0) end

---@param p0 number
---@return number
function MISC.ATAN(p0) end

---@param p0 number
---@param p1 number
---@return number
function MISC.ATAN2(p0, p1) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param useZ boolean
---@return number
function MISC.GET_DISTANCE_BETWEEN_COORDS(x1, y1, z1, x2, y2, z2, useZ) end

---@param x1 number
---@param y1 number
---@param x2 number
---@param y2 number
---@return number
function MISC.GET_ANGLE_BETWEEN_2D_VECTORS(x1, y1, x2, y2) end

---@param dx number
---@param dy number
---@return number
function MISC.GET_HEADING_FROM_VECTOR_2D(dx, dy) end

---@param p0 number
---@param p1 number
---@param p2 number
---@param p3 number
---@param p4 number
---@param p5 number
---@param p6 number
---@param p7 number
---@param p8 number
---@param p9 boolean
---@return Vector3
function MISC.GET_CLOSEST_POINT_ON_LINE(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9) end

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
---@param p10 number
---@param p11 number
---@param p12 number
---@return boolean
---@return number
function MISC.GET_LINE_PLANE_INTERSECTION(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12) end

---@param address integer
---@param offset integer
---@return integer
function MISC.SET_BIT(address, offset) end

---@param address integer
---@param offset integer
---@return integer
function MISC.CLEAR_BIT(address, offset) end

---@param bitFlags integer
---@param flag integer
---@return boolean
function MISC._IS_BIT_FLAG_SET(bitFlags, flag) end

---@param bitFlags integer
---@return boolean
function MISC._IS_ANY_BIT_FLAG_SET(bitFlags) end

---@param bitFlags integer
---@return integer
function MISC._COUNT_BIT_FLAGS(bitFlags) end

---@param bitFlags integer
---@param flag integer
function MISC._SET_BIT_FLAG(bitFlags, flag) end

---@param bitFlags integer
---@param flag integer
function MISC._CLEAR_BIT_FLAG(bitFlags, flag) end

---@param bitFlags integer
function MISC._CLEAR_ALL_BIT_FLAGS(bitFlags) end

---@param string any
---@return integer
function MISC.GET_HASH_KEY(string) end

---@param progress number
---@param begin number
---@param end number
---@param easingCurveType integer
---@return number
function MISC._GET_EASING_CURVE_VALUE(progress, begin, end, easingCurveType) end

---@param x number
---@param y number
---@param z number
---@param range number
---@param p4 boolean
---@param p5 boolean
---@param p6 boolean
---@param p7 boolean
---@param p8 boolean
---@param p9 any
---@param p10 boolean
---@return boolean
function MISC.IS_POSITION_OCCUPIED(x, y, z, range, p4, p5, p6, p7, p8, p9, p10) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@param flag integer
function MISC.CLEAR_AREA(x, y, z, radius, flag) end

---@param volume integer
---@param flag integer
function MISC._CLEAR_VOLUME_AREA(volume, flag) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
---@param p6 any
---@param p7 any
function MISC.CLEAR_ANGLED_AREA_OF_VEHICLES(p0, p1, p2, p3, p4, p5, p6, p7) end

---@param toggle boolean
function MISC.SET_CREDITS_ACTIVE(toggle) end

function MISC.NETWORK_SET_SCRIPT_IS_SAFE_FOR_NETWORK_GAME() end

---@param toggle boolean
function MISC.PAUSE_DEATH_ARREST_RESTART(toggle) end

---@param toggle boolean
function MISC.IGNORE_NEXT_RESTART(toggle) end

---@param toggle boolean
function MISC.SET_FADE_IN_AFTER_DEATH_ARREST(toggle) end

---@param toggle boolean
function MISC.SET_FADE_IN_AFTER_LOAD(toggle) end

---@param override boolean
---@param x number
---@param y number
---@param z number
---@param heading number
---@param isAutosave boolean
---@param returnCoords Vector3
---@param returnHeading number
---@return boolean
---@return Vector3
---@return number
function MISC.OVERRIDE_SAVE_HOUSE(override, x, y, z, heading, isAutosave, returnCoords, returnHeading) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param damage integer
---@param p7 boolean
---@param weaponHash integer
---@param ownerPed integer
---@param isAudible boolean
---@param isInvisible boolean
---@param speed number
---@param p13 boolean
function MISC.SHOOT_SINGLE_BULLET_BETWEEN_COORDS(x1, y1, z1, x2, y2, z2, damage, p7, weaponHash, ownerPed, isAudible, isInvisible, speed, p13) end

---@param args integer
function MISC.FIRE_SINGLE_BULLET(args) end

---@param modelHash integer
---@param minimum Vector3
---@param maximum Vector3
---@return Vector3
---@return Vector3
function MISC.GET_MODEL_DIMENSIONS(modelHash, minimum, maximum) end

---@param address integer
---@param offset integer
---@return boolean
function MISC.IS_BIT_SET(address, offset) end

---@param p0 any
function MISC._0x0A487CC74A517FB5(p0) end

---@return boolean
function MISC.IS_MINIGAME_IN_PROGRESS() end

---@return boolean
function MISC.SHOULD_USE_METRIC_MEASUREMENTS() end

---@return boolean
function MISC._SHOULD_USE_METRIC_MEASUREMENTS_2() end

---@return boolean
function MISC._SHOULD_USE_METRIC_TEMPERATURE() end

---@return boolean
function MISC._SHOULD_USE_METRIC_WEIGHT() end

---@return boolean
function MISC._SHOULD_USE_24_HOUR_CLOCK() end

---@param str1 any
---@param str2 any
---@param matchCase boolean
---@param maxLength integer
---@return integer
function MISC.COMPARE_STRINGS(str1, str2, matchCase, maxLength) end

---@param value integer
---@return integer
function MISC.ABSI(value) end

---@param value number
---@return number
function MISC.ABSF(value) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param ownedByPlayer boolean
---@return boolean
function MISC.IS_PROJECTILE_IN_AREA(x1, y1, z1, x2, y2, z2, ownedByPlayer) end

---@param xMin number
---@param yMin number
---@param zMin number
---@param xMax number
---@param yMax number
---@param zMax number
---@param weaponType integer
---@param isPlayer boolean
---@return boolean
function MISC.IS_PROJECTILE_TYPE_IN_AREA(xMin, yMin, zMin, xMax, yMax, zMax, weaponType, isPlayer) end

---@param p0 number
---@param p1 number
---@param p2 number
---@param p3 number
---@param p4 number
---@param p5 number
---@param p6 number
---@param p7 any
---@param p8 boolean
---@return boolean
function MISC.IS_PROJECTILE_TYPE_IN_ANGLED_AREA(p0, p1, p2, p3, p4, p5, p6, p7, p8) end

---@param p0 number
---@param p1 number
---@param p2 number
---@param p3 any
---@param p4 number
---@param p5 boolean
---@return boolean
function MISC.IS_PROJECTILE_TYPE_WITHIN_DISTANCE(p0, p1, p2, p3, p4, p5) end

---@param ped integer
---@param weaponHash integer
---@param distance number
---@param outCoords Vector3
---@param p4 boolean
---@param mustBeOwnedByThisPed boolean
---@return boolean
---@return Vector3
function MISC.GET_COORDS_OF_PROJECTILE_TYPE_WITHIN_DISTANCE(ped, weaponHash, distance, outCoords, p4, mustBeOwnedByThisPed) end

---@param ped integer
---@param weaponHash integer
---@param distance number
---@param outCoords Vector3
---@param outProjectile integer
---@param p5 boolean
---@param mustBeOwnedByThisPed boolean
---@return boolean
---@return Vector3
---@return integer
function MISC.GET_PROJECTILE_OF_PROJECTILE_TYPE_WITHIN_DISTANCE(ped, weaponHash, distance, outCoords, outProjectile, p5, mustBeOwnedByThisPed) end

---@param p0 number
---@param p1 number
---@param p2 number
---@param p3 number
---@param p4 number
---@param p5 number
---@param p6 number
---@param p7 boolean
---@return boolean
function MISC.IS_BULLET_IN_ANGLED_AREA(p0, p1, p2, p3, p4, p5, p6, p7) end

---@param p0 number
---@param p1 number
---@param p2 number
---@param p3 number
---@param p4 boolean
---@return boolean
function MISC.IS_BULLET_IN_AREA(p0, p1, p2, p3, p4) end

---@param p0 number
---@param p1 number
---@param p2 number
---@param p3 number
---@param p4 number
---@param p5 number
---@param p6 boolean
---@return boolean
function MISC.IS_BULLET_IN_BOX(p0, p1, p2, p3, p4, p5, p6) end

---@param x number
---@param y number
---@param z number
---@param p3 number
---@param p4 boolean
---@param p5 boolean
---@return boolean
function MISC.HAS_BULLET_IMPACTED_IN_AREA(x, y, z, p3, p4, p5) end

---@param p0 number
---@param p1 number
---@param p2 number
---@param p3 number
---@param p4 number
---@param p5 number
---@param p6 boolean
---@param p7 boolean
---@return boolean
function MISC.HAS_BULLET_IMPACTED_IN_BOX(p0, p1, p2, p3, p4, p5, p6, p7) end

---@param entity integer
---@param p1 boolean
---@param p2 boolean
---@return boolean
function MISC._HAS_BULLET_IMPACTED_ENTITY(entity, p1, p2) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@param p4 boolean
---@param p5 boolean
---@return integer
function MISC._GET_NUMBER_OF_BULLETS_IN_AREA(x, y, z, radius, p4, p5) end

---@param entity integer
---@param p1 boolean
---@param p2 boolean
---@return integer
function MISC._GET_NUMBER_OF_BULLETS_IMPACTED_ENTITY(entity, p1, p2) end

---@return boolean
function MISC.IS_ORBIS_VERSION() end

---@return boolean
function MISC.IS_DURANGO_VERSION() end

---@return boolean
function MISC.IS_PC_VERSION() end

---@return boolean
function MISC.IS_STADIA_VERSION() end

---@param string any
---@return boolean
function MISC.IS_STRING_NULL(string) end

---@param string any
---@return boolean
function MISC.IS_STRING_NULL_OR_EMPTY(string) end

---@param string any
---@return boolean
function MISC.IS_STRING_NULL_OR_EMPTY_OR_SPACES(string) end

---@param string1 any
---@param string2 any
---@return boolean
function MISC.ARE_STRINGS_EQUAL(string1, string2) end

---@param string1 any
---@param string2 any
---@return boolean
function MISC._DOES_STRING_EXIST_IN_STRING(string1, string2) end

function MISC._0x3C3C7B1B5EC08764() end

---@param inputString any
---@param delimiters any
---@return integer
function MISC._STRING_SPLIT_AND_COUNT_SEGMENTS(inputString, delimiters) end

---@param p0 any
---@return any
function MISC._0x5B4A8121A47D844D(p0) end

---@param string any
---@param outInteger integer
---@return boolean
---@return integer
function MISC.STRING_TO_INT(string, outInteger) end

---@param value integer
---@param format any
---@param buffer string
---@return string
function MISC._INT_TO_STRING(value, format, buffer) end

---@param p0 any
function MISC._0x74ACA66484CEBAF0(p0) end

---@param p0 any
function MISC._0x49C44FE78A135A1D(p0) end

---@param p0 any
function MISC._0xF650DCF5D6F312C1(p0) end

---@param value number
---@param digits integer
---@return string
function MISC._GET_STRING_FROM_FLOAT(value, digits) end

---@param x number
---@param y number
---@param z number
---@return string
function MISC._GET_STRING_FROM_VECTOR(x, y, z) end

---@param value boolean
---@return string
function MISC._GET_STRING_FROM_BOOL(value) end

---@param rgb integer
---@return string
function MISC._CREATE_COLOR_STRING(rgb) end

---@param var integer
---@param rangeStart integer
---@param rangeEnd integer
---@param p3 integer
---@return integer
function MISC.SET_BITS_IN_RANGE(var, rangeStart, rangeEnd, p3) end

---@param var integer
---@param rangeStart integer
---@param rangeEnd integer
---@return integer
function MISC.GET_BITS_IN_RANGE(var, rangeStart, rangeEnd) end

---@param toggle boolean
function MISC.SET_GAME_PAUSED(toggle) end

---@param toggle boolean
function MISC.SET_THIS_SCRIPT_CAN_BE_PAUSED(toggle) end

---@param toggle boolean
function MISC.SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT(toggle) end

---@param cheatId integer
function MISC.SET_CHEAT_ACTIVE(cheatId) end

function MISC._0xB711EB4BC8D06013() end

function MISC.POPULATE_NOW() end

---@return boolean
function MISC.IS_GAME_SESSION_STATE_MACHINE_IDLE() end

---@param p0 integer
---@return boolean
function MISC._QUEUE_SAVEGAME_OPERATION(p0) end

---@param p0 integer
---@return integer
function MISC._GET_STATUS_OF_SAVEGAME_OPERATION(p0) end

---@param p0 any
---@return any
function MISC._0x6C7B68D3CE60E8DE(p0) end

---@param p0 any
---@return any
function MISC._0x627B68D9CE6EE8DE(p0) end

---@param p0 any
---@return any
function MISC._0x7CF96F1250EF3221(p0) end

---@param dst integer
---@param src integer
---@param size integer
function MISC.COPY_SCRIPT_STRUCT(dst, src, size) end

---@param dispatchService integer
---@param toggle boolean
function MISC.ENABLE_DISPATCH_SERVICE(dispatchService, toggle) end

---@param dispatchService integer
---@param toggle boolean
function MISC.BLOCK_DISPATCH_SERVICE_RESOURCE_CREATION(dispatchService, toggle) end

---@param dispatchService integer
---@param x number
---@param y number
---@param z number
---@param numUnits integer
---@param radius number
---@param outIncidentID integer
---@param p7 any
---@param p8 any
---@return boolean
---@return integer
function MISC.CREATE_INCIDENT(dispatchService, x, y, z, numUnits, radius, outIncidentID, p7, p8) end

---@param dispatchService integer
---@param x number
---@param y number
---@param z number
---@param itemSet integer
---@param radius number
---@param outIncidentID integer
---@return boolean
---@return integer
function MISC._CREATE_INCIDENT_WITH_ENTITIES(dispatchService, x, y, z, itemSet, radius, outIncidentID) end

---@param incidentId integer
function MISC.DELETE_INCIDENT(incidentId) end

---@param incidentId integer
---@return boolean
function MISC.IS_INCIDENT_VALID(incidentId) end

---@param incidentId integer
function MISC._SET_INCIDENT_UNK(incidentId) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param pedDensity number
---@param trafficDensity number
---@param p8 boolean
---@param p9 boolean
---@return integer
function MISC.ADD_POP_MULTIPLIER_AREA(x1, y1, z1, x2, y2, z2, pedDensity, trafficDensity, p8, p9) end

---@param id integer
---@return boolean
function MISC.DOES_POP_MULTIPLIER_AREA_EXIST(id) end

---@param id integer
---@param p1 boolean
function MISC.REMOVE_POP_MULTIPLIER_AREA(id, p1) end

---@param volume integer
---@param pedDensity number
---@param vehicleDensity number
---@param p3 boolean
---@param p4 boolean
---@return integer
function MISC._ADD_POP_MULTIPLIER_VOLUME(volume, pedDensity, vehicleDensity, p3, p4) end

---@param volume integer
---@return boolean
function MISC._DOES_POP_MULTIPLIER_AREA_EXIST_FOR_VOLUME(volume) end

---@param volume integer
---@param p1 integer
function MISC._REMOVE_POP_MULTIPLIER_AREA_FOR_VOLUME(volume, p1) end

function MISC._0xF569E33FB72ED28E() end

function MISC.RESET_DISPATCH_IDEAL_SPAWN_DISTANCE() end

---@param fIdealSpawnDistance number
function MISC.SET_DISPATCH_IDEAL_SPAWN_DISTANCE(fIdealSpawnDistance) end

function MISC._RESET_DISPATCH_MIN_SPAWN_DISTANCE() end

---@param minSpawnDistance number
function MISC._SET_DISPATCH_MIN_SPAWN_DISTANCE(minSpawnDistance) end

function MISC._RESET_DISPATCH_MAX_SPAWN_DISTANCE() end

---@param maxSpawnDistance number
function MISC._SET_DISPATCH_MAX_SPAWN_DISTANCE(maxSpawnDistance) end

function MISC._0x4B0501A468B749F8() end

---@param p0 any
---@param p1 any
---@param p2 any
function MISC._0x6BCF7B5CD338281A(p0, p1, p2) end

---@param volume integer
---@return any
function MISC._ADD_DISPATCH_SPAWN_BLOCKING_AREA(volume) end

---@param p0 any
function MISC.REMOVE_DISPATCH_SPAWN_BLOCKING_AREA(p0) end

function MISC.RESET_WANTED_RESPONSE_NUM_PEDS_TO_SPAWN() end

---@param x number
---@param y number
---@param z number
---@param p3 integer
function MISC.ADD_TACTICAL_NAV_MESH_POINT(x, y, z, p3) end

function MISC.CLEAR_TACTICAL_NAV_MESH_POINTS() end

---@param textType integer
---@param windowTitle any
---@param p2 any
---@param defaultText any
---@param defaultConcat1 any
---@param defaultConcat2 any
---@param defaultConcat3 any
---@param maxInputLength integer
function MISC.DISPLAY_ONSCREEN_KEYBOARD(textType, windowTitle, p2, defaultText, defaultConcat1, defaultConcat2, defaultConcat3, maxInputLength) end

---@return integer
function MISC.UPDATE_ONSCREEN_KEYBOARD() end

---@return string
function MISC.GET_ONSCREEN_KEYBOARD_RESULT() end

function MISC.CANCEL_ONSCREEN_KEYBOARD() end

---@param fontBitField integer
function MISC.NEXT_ONSCREEN_KEYBOARD_RESULT_WILL_DISPLAY_USING_THESE_FONTS(fontBitField) end

---@param hash integer
---@param enable boolean
function MISC.ACTION_MANAGER_ENABLE_ACTION(hash, enable) end

---@param hash integer
---@return boolean
function MISC.ACTION_MANAGER_IS_ACTION_ENABLED(hash) end

---@return integer
function MISC.GET_REAL_WORLD_TIME() end

---@param player integer
function MISC.SET_SUPER_JUMP_THIS_FRAME(player) end

---@param numCheckpoints integer
---@param numLaps integer
---@param numPlayers integer
---@param p3 any
function MISC.SCRIPT_RACE_INIT(numCheckpoints, numLaps, numPlayers, p3) end

function MISC.SCRIPT_RACE_SHUTDOWN() end

---@param part integer
---@param checkpoint integer
---@param lap integer
---@param time integer
function MISC.SCRIPT_RACE_PLAYER_HIT_CHECKPOINT(part, checkpoint, lap, time) end

---@param p0 any
---@param p1 integer
---@param p2 integer
---@return boolean
function MISC.SCRIPT_RACE_GET_PLAYER_SPLIT_TIME(p0, p1, p2) end

function MISC.START_END_USER_BENCHMARK() end

function MISC.STOP_END_USER_BENCHMARK() end

function MISC.RESET_END_USER_BENCHMARK() end

function MISC.SAVE_END_USER_BENCHMARK() end

---@return boolean
function MISC.UI_STARTED_END_USER_BENCHMARK() end

---@return integer
function MISC.GET_BENCHMARK_ITERATIONS() end

---@return integer
function MISC.GET_BENCHMARK_PASS() end

---@return any
function MISC._0xDC057B86FC157031() end

function MISC._0x9A252AA23D7098F2() end

---@param item integer
---@return boolean
function MISC._DOES_ITEM_HAVE_VALID_BASE(item) end

---@param handle integer
---@return integer
function MISC._GET_ITEM_TYPE(handle) end

---@param handle integer
---@return boolean
function MISC._IS_BASE_A_PERSISTENT_CHARACTER(handle) end

---@param handle integer
---@return boolean
function MISC._IS_BASE_A_COVER_POINT(handle) end

---@param entity integer
function MISC._0x553D67295DDD2309(entity) end

---@param item integer
---@return integer
function MISC._GET_VOLUME_FROM_INDEXED_ITEM(item) end

---@param item integer
---@return integer
function MISC._GET_ENTITY_FROM_ITEM(item) end

---@param item integer
---@return integer
function MISC._GET_PED_FROM_INDEXED_ITEM(item) end

---@param item integer
---@return integer
function MISC._GET_VEHICLE_FROM_INDEXED_ITEM(item) end

---@param item integer
---@return integer
function MISC._GET_OBJECT_FROM_INDEXED_ITEM(item) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
---@param p6 any
---@return any
function MISC._0x33982467B1E349EF(p0, p1, p2, p3, p4, p5, p6) end

---@param p0 any
---@param p1 any
---@param p2 any
---@return any
function MISC._0x8314FC2013ECE2DA(p0, p1, p2) end

function MISC._0x4D5C9CC7E7E23E09() end

---@param entity integer
---@param text any
---@param radius number
---@param p3 number
---@param flag integer
---@param p5 number
---@param p6 number
---@param prompt integer
---@param p8 boolean
---@param p9 integer
---@return boolean
function MISC.REGISTER_INTERACTION_LOCKON_PROMPT(entity, text, radius, p3, flag, p5, p6, prompt, p8, p9) end

---@param entity integer
---@return boolean
function MISC.UNREGISTER_INTERACTION_LOCKON_PROMPT(entity) end

function MISC._0xFC6ECB9170145ECE() end

---@return any
function MISC._0x35165C658077CD0B() end

---@param ped integer
---@return boolean
function MISC._0x4B101DBCC9482F2D(ped) end

---@return boolean
function MISC._IS_MISSION_CREATOR_ACTIVE() end

function MISC._0xA3A8926951471C82() end

---@param args integer
---@param aiMemoryType integer
function MISC._CREATE_AI_MEMORY(args, aiMemoryType) end

---@param args integer
---@param p1 integer
---@return boolean
function MISC._GET_AI_PED_DOES_HAVE_EVENT_MEMORY(args, p1) end

---@param ped integer
---@param p1 any
function MISC._0xEB946B9E579729AD(ped, p1) end

---@param enabled boolean
function MISC._SET_AI_MEMORY_REACTIONS_ENABLED(enabled) end

---@param p0 any
---@param p1 any
---@return any
function MISC._0x8DB104CCEBCD58C5(p0, p1) end

---@param p0 any
---@param p1 any
function MISC._0x68319452C5064ABA(p0, p1) end

---@param p0 any
---@param p1 any
function MISC._0xDE2C3B74D2B3705C(p0, p1) end

---@param p0 integer
function MISC._0x49F3241C28EBBFBC(p0) end

---@param data integer
function MISC._0x183672FE838A661B(data) end

---@param p0 integer
function MISC._0x38C0C9CAE1544500(p0) end

---@param p0 any
function MISC._0x154340E87D8CC178(p0) end

---@param p0 any
function MISC._0x94FCADCF9F0C368E(p0) end

---@param p0 integer
---@return boolean
function MISC._0x0D0AE5081F88CFE1(p0) end

---@param p0 any
---@param p1 any
function MISC._0xAF3A84C7DE6A1DC5(p0, p1) end

---@param ped integer
---@param p1 boolean
---@param p2 boolean
---@param lootTableKey integer
---@param p4 integer
---@param p5 any
function MISC._LOOT_TABLES_GET_INFO(ped, p1, p2, lootTableKey, p4, p5) end

---@param p0 any
---@return any
function MISC._0xB1F6665AA54DCD5C(p0) end

---@param p0 any
---@param p1 any
---@return any
function MISC._0x8BB99B85444544D9(p0, p1) end

---@param p0 any
---@return any
function MISC._0x6F02B5E50511721E(p0) end

---@param p0 any
---@param p1 any
---@param p2 any
---@return any
function MISC._0xCC1BAF72D571DB8D(p0, p1, p2) end

---@param ped integer
---@return boolean
function MISC._GET_PED_DECOMPOSED(ped) end

---@param ped integer
---@param toggle boolean
function MISC.SET_PED_DECOMPOSED(ped, toggle) end

---@param p0 any
---@param p1 any
function MISC._0xAB26DEEE120FD3FD(p0, p1) end

---@param compositeId integer
---@param p1 boolean
function MISC._DISABLE_LOOTING_COMPOSITE_PICKABLE_THIS_FRAME(compositeId, p1) end

---@param compositeId integer
---@param p1 boolean
function MISC.DISABLE_LOOTING_COMPOSITE_LOOTABLE_THIS_FRAME(compositeId, p1) end

---@param p0 any
---@param p1 any
function MISC._0xBB282CF5D2333FB8(p0, p1) end

---@param p0 any
---@param p1 any
---@param p2 any
function MISC._0xAD44856A1CD29635(p0, p1, p2) end

---@param p0 any
---@return any
function MISC._0x38C2BF94D15F464D(p0) end

---@param p0 any
---@param p1 any
---@param p2 any
function MISC._0x3A87FDA8F1B6CDFB(p0, p1, p2) end

---@param p0 any
---@param p1 any
function MISC._0x4647842FE8F31C1E(p0, p1) end

---@param ped integer
---@param eventName any
---@return boolean
function MISC._GET_LOOTING_EVENT_HAS_FIRED(ped, eventName) end

---@param ped integer
---@param item any
function MISC._SET_LOOT_PELT_SATCHEL_ITEM(ped, item) end

---@param p0 any
---@param p1 any
function MISC._0x96282005C5C6801F(p0, p1) end

---@param entity integer
---@param string any
function MISC._0xF63FA29D4A9ACA86(entity, string) end

---@param entity integer
---@param string any
function MISC._0x8C0F6A3D7236DEEB(entity, string) end

---@param p0 any
---@param p1 any
function MISC._0x7FA58CED69405F9A(p0, p1) end

---@param p0 any
function MISC._0xA08111B053D84B4D(p0) end

---@param index integer
---@return boolean
function MISC._IS_GLOBAL_BLOCK_VALID(index) end

---@param index integer
---@param toggle boolean
function MISC._SET_GLOBAL_BLOCK_IS_LOADED(index, toggle) end

---@param transitionMode integer
---@return boolean
function MISC.GAME_FRAMEWORK_MANAGER_INIT(transitionMode) end

function MISC._GAME_FRAMEWORK_MANAGER_SHUTDOWN() end

---@return integer
function MISC._GAME_FRAMEWORK_MANAGER_GET_MODE() end

---@return boolean
function MISC._IS_PLAYER_OWNING_STANDALONE_SP() end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@return any
function MISC._0x0358B8A41916C613(p0, p1, p2, p3) end

function MISC._SET_GAME_LOGIC_PAUSED() end

function MISC.STOP_CURRENT_LOADING_PROGRESS_TIMER() end

function MISC._0xDBDA48EC456ED908() end
