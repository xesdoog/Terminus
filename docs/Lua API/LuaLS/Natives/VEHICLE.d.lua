---@meta

---@class VEHICLE
VEHICLE = {}

---@param entity integer
---@param p1 any
function VEHICLE._0x6355602C02EDC6DF(entity, p1) end

---@param vehicle integer
---@param enabled boolean
function VEHICLE._SET_VEHICLE_IS_IN_HURRY(vehicle, enabled) end

---@param modelHash integer
---@param x number
---@param y number
---@param z number
---@param heading number
---@param isNetwork boolean
---@param bScriptHostVeh boolean
---@param bDontAutoCreateDraftAnimals boolean
---@param p8 boolean
---@return integer
function VEHICLE.CREATE_VEHICLE(modelHash, x, y, z, heading, isNetwork, bScriptHostVeh, bDontAutoCreateDraftAnimals, p8) end

---@param modelHash integer
---@param x number
---@param y number
---@param z number
---@param heading number
---@param isNetwork boolean
---@param bScriptHostVeh boolean
---@param bDontAutoCreateDraftAnimals boolean
---@param draftAnimalPopGroup integer
---@param p9 boolean
---@return integer
function VEHICLE._CREATE_DRAFT_VEHICLE(modelHash, x, y, z, heading, isNetwork, bScriptHostVeh, bDontAutoCreateDraftAnimals, draftAnimalPopGroup, p9) end

---@param vehicle integer
---@return integer
function VEHICLE.DELETE_VEHICLE(vehicle) end

---@param vehicle integer
---@return integer
function VEHICLE._FADE_AND_DESTROY_VEHICLE(vehicle) end

---@param vehicle integer
---@return boolean
function VEHICLE._IS_VEHICLE_FADING_OUT(vehicle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_ALLOW_HOMING_MISSLE_LOCKON(vehicle, toggle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_ALLOW_NO_PASSENGERS_LOCKON(vehicle, toggle) end

---@param vehicle integer
---@param model integer
---@return boolean
function VEHICLE.IS_VEHICLE_MODEL(vehicle, model) end

---@param volume integer
---@param toggle boolean
function VEHICLE._SET_ALL_VEHICLE_GENERATORS_DISABLED_FOR_VOLUME(volume, toggle) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param p6 boolean
---@param p7 boolean
function VEHICLE.SET_ALL_VEHICLE_GENERATORS_ACTIVE_IN_AREA(x1, y1, z1, x2, y2, z2, p6, p7) end

function VEHICLE.SET_ALL_VEHICLE_GENERATORS_ACTIVE() end

---@param vehicle integer
---@param p1 boolean
---@return boolean
function VEHICLE.SET_VEHICLE_ON_GROUND_PROPERLY(vehicle, p1) end

---@param vehicle integer
---@return boolean
function VEHICLE.IS_VEHICLE_STOPPED(vehicle) end

---@param vehicle integer
---@return integer
function VEHICLE.GET_VEHICLE_NUMBER_OF_PASSENGERS(vehicle) end

---@param vehicle integer
---@return integer
function VEHICLE.GET_VEHICLE_MAX_NUMBER_OF_PASSENGERS(vehicle) end

---@param modelHash integer
---@return integer
function VEHICLE.GET_VEHICLE_MODEL_NUMBER_OF_SEATS(modelHash) end

---@param vehicle integer
---@param seatIndex integer
---@return boolean
function VEHICLE.IS_SEAT_WARP_ONLY(vehicle, seatIndex) end

---@param vehicle integer
---@param seatIndex integer
---@return boolean
---@return integer
function VEHICLE._GET_VEHICLE_TURRET_SEAT(vehicle, seatIndex) end

---@param p0 any
---@param p1 any
---@return any
function VEHICLE._0xA9E185D498B9AC67(p0, p1) end

---@param multiplier number
function VEHICLE.SET_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(multiplier) end

---@param multiplier number
function VEHICLE.SET_RANDOM_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(multiplier) end

---@param multiplier number
function VEHICLE.SET_PARKED_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(multiplier) end

---@param toggle boolean
function VEHICLE.SET_DISABLE_RANDOM_TRAINS_THIS_FRAME(toggle) end

---@param vehicle integer
---@param doorLockStatus integer
function VEHICLE.SET_VEHICLE_DOORS_LOCKED(vehicle, doorLockStatus) end

---@param vehicle integer
---@param doorId integer
---@param doorLockStatus integer
function VEHICLE.SET_VEHICLE_INDIVIDUAL_DOORS_LOCKED(vehicle, doorId, doorLockStatus) end

---@param vehicle integer
---@param player integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_DOORS_LOCKED_FOR_PLAYER(vehicle, player, toggle) end

---@param vehicle integer
---@param player integer
---@return boolean
function VEHICLE.GET_VEHICLE_DOORS_LOCKED_FOR_PLAYER(vehicle, player) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_DOORS_LOCKED_FOR_ALL_PLAYERS(vehicle, toggle) end

---@param vehicle integer
---@param team integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_DOORS_LOCKED_FOR_TEAM(vehicle, team, toggle) end

---@param vehicle integer
---@param team integer
---@return boolean
function VEHICLE._GET_VEHICLE_DOORS_LOCKED_FOR_TEAM(vehicle, team) end

---@param vehicle integer
---@param isAudible boolean
---@param isInvisible boolean
---@param p3 any
---@param p4 any
function VEHICLE.EXPLODE_VEHICLE(vehicle, isAudible, isInvisible, p3, p4) end

---@param p0 any
---@param p1 any
function VEHICLE._0x750D42C013F64AE7(p0, p1) end

---@param p0 any
function VEHICLE._0xE78993FF9022C064(p0) end

---@param p0 any
function VEHICLE._0x9868C0D0134855F7(p0) end

---@param vehicle integer
function VEHICLE._HIDE_HORSE_REINS(vehicle) end

---@param vehicle integer
function VEHICLE._SHOW_HORSE_REINS(vehicle) end

---@param p0 any
---@param p1 any
function VEHICLE._0xD21A3D421E7F09F7(p0, p1) end

---@param vehicle integer
---@param bufferDistance number
function VEHICLE._SET_VEHICLE_STOP_DISTANCE_BUFFER(vehicle, bufferDistance) end

---@param p0 any
---@param p1 any
function VEHICLE._0x485B05EF05B9AEE9(p0, p1) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_BOAT_ANCHOR(vehicle, toggle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE._0x6B53F4B811E583D2(vehicle, toggle) end

---@param vehicle integer
---@return boolean
function VEHICLE.CAN_ANCHOR_BOAT_HERE(vehicle) end

---@param vehicle integer
---@param p1 boolean
---@param p2 boolean
function VEHICLE.SET_BOAT_REMAINS_ANCHORED_WHILE_PLAYER_IS_DRIVER(vehicle, p1, p2) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE.SET_FORCE_LOW_LOD_ANCHOR_MODE(vehicle, p1) end

---@param vehicle integer
---@param value number
function VEHICLE.SET_BOAT_LOW_LOD_ANCHOR_DISTANCE(vehicle, value) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_BOAT_SINKS_WHEN_WRECKED(vehicle, toggle) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE._SET_FORCE_HIGH_LOD_VEHICLE(vehicle, p1) end

---@param p0 any
---@param p1 any
---@param p2 any
function VEHICLE._0x98A7598C579EE871(p0, p1, p2) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE._0x9E8711C81AA17876(vehicle, p1) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_STRONG(vehicle, toggle) end

---@param vehicle integer
---@param seatIndex integer
---@return boolean
function VEHICLE.IS_VEHICLE_SEAT_FREE(vehicle, seatIndex) end

---@param vehicle integer
---@param seatIndex integer
---@return integer
function VEHICLE.GET_PED_IN_VEHICLE_SEAT(vehicle, seatIndex) end

---@param vehicle integer
---@param seatIndex integer
---@return integer
function VEHICLE.GET_LAST_PED_IN_VEHICLE_SEAT(vehicle, seatIndex) end

---@param vehicle integer
---@return boolean
function VEHICLE.IS_DRAFT_VEHICLE(vehicle) end

---@param vehicle integer
---@param harnessId integer
---@return integer
function VEHICLE._GET_PED_IN_DRAFT_HARNESS(vehicle, harnessId) end

---@param vehicle integer
---@param speed number
function VEHICLE.SET_VEHICLE_FORWARD_SPEED(vehicle, speed) end

---@param vehicle integer
---@param distance number
---@param duration integer
---@param unknown boolean
function VEHICLE.BRING_VEHICLE_TO_HALT(vehicle, distance, duration, unknown) end

---@param vehicle integer
---@return boolean
function VEHICLE._IS_VEHICLE_BROUGHT_TO_HALT(vehicle) end

---@param vehicle integer
function VEHICLE.STOP_BRINGING_VEHICLE_TO_HALT(vehicle) end

---@param p0 any
function VEHICLE._0xE12F5ED49F44D40D(p0) end

---@param vehicle integer
function VEHICLE._SET_CARGO_COMPARTMENT_OPEN(vehicle) end

---@param vehicle integer
---@param closeInstantly boolean
function VEHICLE.SET_VEHICLE_DOORS_SHUT(vehicle, closeInstantly) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_TYRES_CAN_BURST(vehicle, toggle) end

---@param vehicle integer
---@param enabled boolean
function VEHICLE.SET_VEHICLE_WHEELS_CAN_BREAK(vehicle, enabled) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_DOORS_TO_OPEN_AT_ANY_DISTANCE(vehicle, toggle) end

---@param vehicle integer
---@param doorId integer
---@param loose boolean
---@param openInstantly boolean
function VEHICLE.SET_VEHICLE_DOOR_OPEN(vehicle, doorId, loose, openInstantly) end

---@param vehicle integer
---@param windowIndex integer
function VEHICLE.REMOVE_VEHICLE_WINDOW(vehicle, windowIndex) end

---@param p0 any
---@param p1 any
function VEHICLE._0x8878FF3EEE2868A9(p0, p1) end

---@param vehicle integer
---@param dirtLevel number
function VEHICLE._SET_VEHICLE_DIRT_LEVEL_2(vehicle, dirtLevel) end

---@param vehicle integer
---@param mudLevel number
function VEHICLE._SET_VEHICLE_MUD_LEVEL(vehicle, mudLevel) end

---@param vehicle integer
---@param state integer
function VEHICLE.SET_VEHICLE_LIGHTS(vehicle, state) end

---@param toggle boolean
function VEHICLE.SET_RANDOM_TRAINS(toggle) end

---@param configHash integer
---@param x number
---@param y number
---@param z number
---@param direction boolean
---@param p5 boolean
---@return integer
function VEHICLE._0x331CBD247FC5DAA8(configHash, x, y, z, direction, p5) end

---@param trackIndex integer
---@return boolean
function VEHICLE._0x0516FAE561276EFC(trackIndex) end

---@param train integer
---@return integer
function VEHICLE._GET_TRAIN_TRACK_FROM_TRAIN_VEHICLE(train) end

---@param trackIndex integer
---@return integer
function VEHICLE._GET_TRAIN_VEHICLE_FROM_TRACK_INDEX(trackIndex) end

---@param trackIndex integer
---@param p1 number
function VEHICLE._0x15206E88FF7617DF(trackIndex, p1) end

---@param trackIndex integer
---@param p1 number
function VEHICLE._0xA7966807953A18EE(trackIndex, p1) end

---@param trackIndex integer
---@param p1 integer
function VEHICLE._0x6B34BE961F639E21(trackIndex, p1) end

---@param train integer
---@param toggle boolean
function VEHICLE._SET_TRAIN_COLLISION_AVOIDANCE_ENABLED(train, toggle) end

---@param trackIndex integer
---@param p1 number
function VEHICLE._0x615B3B8E73634509(trackIndex, p1) end

---@param trackIndex integer
---@param p1 integer
function VEHICLE._0x38E7DD70A242D5CB(trackIndex, p1) end

---@param trackIndex integer
---@param p1 integer
function VEHICLE._0x63509DDF102E08E8(trackIndex, p1) end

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
function VEHICLE._0x7408B5C66BA31ADB(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10) end

---@param trackIndex integer
---@param p1 number
function VEHICLE._0x41365DB586CD9E8E(trackIndex, p1) end

---@param trackIndex integer
---@param p1 number
function VEHICLE._0xD0AABE5B9F8FA589(trackIndex, p1) end

---@param trackIndex integer
---@param p1 integer
function VEHICLE._0x427C919E9809E370(trackIndex, p1) end

---@param trackIndex integer
---@return boolean
function VEHICLE._DOES_TRAIN_EXIST_ON_TRACK(trackIndex) end

---@param trackIndex integer
---@return Vector3
function VEHICLE._GET_TRAIN_POSITION_ON_TRACK(trackIndex) end

---@param trackIndex integer
---@return boolean
function VEHICLE._0xB4241AD8F5AEE9ED(trackIndex) end

---@param p0 any
function VEHICLE._0xA230A5DDE12ED374(p0) end

---@param trackIndex integer
function VEHICLE._0x0D5FDF0D36FA10CD(trackIndex) end

---@param p0 any
function VEHICLE._0xE682002DB1F30669(p0) end

---@param trackIndex integer
function VEHICLE._0x718EB706B6E998A0(trackIndex) end

---@param trainConfig integer
---@param x number
---@param y number
---@param z number
---@param direction boolean
---@param p5 boolean
---@return boolean
function VEHICLE._IS_POSITION_VALID_FOR_TRAIN(trainConfig, x, y, z, direction, p5) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
---@param p6 any
---@return any
function VEHICLE._0xD1DF5E54F4ACBE1A(p0, p1, p2, p3, p4, p5, p6) end

---@param p0 any
---@return any
function VEHICLE._0x0FDDEE66E3465726(p0) end

function VEHICLE._0x4C05B42A8D937796() end

function VEHICLE._0xB961DD799A837BD7() end

function VEHICLE._0x16B86A49E072AA85() end

function VEHICLE._0x2A7413168F6CD5A8() end

---@param p0 any
---@param p1 any
---@param p2 any
function VEHICLE._0xFFFE15B433300B8C(p0, p1, p2) end

---@param p0 any
---@param p1 any
---@param p2 any
function VEHICLE._0x6EA1273D525427F4(p0, p1, p2) end

---@param p0 any
---@param p1 any
---@return any
function VEHICLE._0x7BE0746539DEF0C8(p0, p1) end

---@param p0 any
---@param p1 any
function VEHICLE._0x3137EDC899E6DAE4(p0, p1) end

---@param x number
---@param y number
---@param z number
---@return integer
function VEHICLE._0x6C87F49BFA181DB5(x, y, z) end

---@param x number
---@param y number
---@param z number
---@return integer
function VEHICLE._GET_TRACK_INDEX_FROM_COORDS(x, y, z) end

---@param x number
---@param y number
---@param z number
---@return Vector3
function VEHICLE._GET_NEAREST_TRAIN_TRACK_POSITION(x, y, z) end

function VEHICLE.DELETE_ALL_TRAINS() end

---@param wagon integer
---@param itemSet integer
---@return integer
function VEHICLE._GET_ALL_WAGON_PASSENGERS(wagon, itemSet) end

---@param p0 any
---@param p1 any
function VEHICLE._0xD4907EF4334C7602(p0, p1) end

---@param p0 any
---@param p1 any
function VEHICLE._0x68830738A6BFB370(p0, p1) end

---@param train integer
---@param speed number
function VEHICLE.SET_TRAIN_SPEED(train, speed) end

---@param train integer
---@param speed number
function VEHICLE._SET_TRAIN_MAX_SPEED(train, speed) end

---@param train integer
---@param speed number
function VEHICLE.SET_TRAIN_CRUISE_SPEED(train, speed) end

---@param train integer
---@return integer
function VEHICLE._GET_TRAIN_CARRIAGE_TRAILER_NUMBER(train) end

---@param trainConfig integer
---@param trainCarIndex integer
---@return integer
function VEHICLE._GET_TRAIN_MODEL_FROM_TRAIN_CONFIG_BY_CAR_INDEX(trainConfig, trainCarIndex) end

---@param trainConfig integer
---@return integer
function VEHICLE._GET_NUM_CARS_FROM_TRAIN_CONFIG(trainConfig) end

---@param train integer
---@return integer
function VEHICLE._GET_TRAIN_CAR(train) end

---@param train integer
---@param toggle boolean
function VEHICLE._SET_TRAIN_STOPS_FOR_STATIONS(train, toggle) end

---@param p0 any
---@param p1 any
function VEHICLE._0xDD100CE1EBBF37E3(p0, p1) end

---@param train integer
---@param p1 number
function VEHICLE._0x160C1B5AB48AB87C(train, p1) end

---@param train integer
---@return boolean
function VEHICLE.IS_TRAIN_WAITING_AT_STATION(train) end

---@param train integer
function VEHICLE._SET_TRAIN_HALT(train) end

---@param train integer
function VEHICLE._SET_TRAIN_LEAVE_STATION(train) end

---@param toggle boolean
function VEHICLE.SET_RANDOM_BOATS(toggle) end

---@param recording integer
---@param script any
function VEHICLE.REQUEST_VEHICLE_RECORDING(recording, script) end

---@param recording integer
---@param script any
---@return boolean
function VEHICLE.HAS_VEHICLE_RECORDING_BEEN_LOADED(recording, script) end

---@param p0 any
---@param p1 integer
function VEHICLE.REMOVE_VEHICLE_RECORDING(p0, p1) end

---@param recording integer
---@param time number
---@param script any
---@return Vector3
function VEHICLE.GET_POSITION_OF_VEHICLE_RECORDING_AT_TIME(recording, time, script) end

---@param recording integer
---@param time number
---@param script any
---@return Vector3
function VEHICLE.GET_ROTATION_OF_VEHICLE_RECORDING_AT_TIME(recording, time, script) end

---@param vehicle integer
---@return number
function VEHICLE.GET_TIME_POSITION_IN_RECORDING(vehicle) end

---@param vehicle integer
---@param recording integer
---@param script any
---@param p3 boolean
function VEHICLE.START_PLAYBACK_RECORDED_VEHICLE(vehicle, recording, script, p3) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE.FORCE_PLAYBACK_RECORDED_VEHICLE_UPDATE(vehicle, p1) end

---@param vehicle integer
function VEHICLE.STOP_PLAYBACK_RECORDED_VEHICLE(vehicle) end

---@param vehicle integer
---@return boolean
function VEHICLE.IS_PLAYBACK_GOING_ON_FOR_VEHICLE(vehicle) end

---@param vehicle integer
---@return boolean
function VEHICLE.IS_PLAYBACK_USING_AI_GOING_ON_FOR_VEHICLE(vehicle) end

---@param vehicle integer
---@param speed number
function VEHICLE.SET_PLAYBACK_SPEED(vehicle, speed) end

---@param vehicle integer
---@param time number
function VEHICLE.SKIP_TIME_IN_PLAYBACK_RECORDED_VEHICLE(vehicle, time) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@param modelHash integer
---@param flags integer
---@return integer
function VEHICLE.GET_CLOSEST_VEHICLE(x, y, z, radius, modelHash, flags) end

---@param train integer
---@param trailerNumber integer
---@return integer
function VEHICLE.GET_TRAIN_CARRIAGE(train, trailerNumber) end

---@param train integer
---@return integer
function VEHICLE.DELETE_MISSION_TRAIN(train) end

---@param train integer
---@param flags integer
---@return integer
function VEHICLE.SET_MISSION_TRAIN_AS_NO_LONGER_NEEDED(train, flags) end

---@param train integer
---@param x number
---@param y number
---@param z number
function VEHICLE.SET_MISSION_TRAIN_COORDS(train, x, y, z) end

---@param train integer
---@param x number
---@param y number
---@param z number
---@param direction boolean
function VEHICLE._SET_MISSION_TRAIN_WARP_TO_COORDS(train, x, y, z, direction) end

---@param train integer
---@param p1 boolean
function VEHICLE._0xA72B1BF3857B94D7(train, p1) end

---@param model integer
---@return boolean
function VEHICLE._IS_THIS_MODEL_A_DRAFT_VEHICLE(model) end

---@param model integer
---@return boolean
function VEHICLE.IS_THIS_MODEL_A_BOAT(model) end

---@param model integer
---@return boolean
function VEHICLE.IS_THIS_MODEL_A_TRAIN(model) end

---@param vehicle integer
---@param state boolean
function VEHICLE.SET_VEHICLE_CAN_BE_TARGETTED(vehicle, state) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE.SET_DONT_ALLOW_PLAYER_TO_ENTER_VEHICLE_IF_LOCKED_FOR_PLAYER(vehicle, p1) end

---@param vehicle integer
---@param state boolean
function VEHICLE.SET_VEHICLE_CAN_BE_VISIBLY_DAMAGED(vehicle, state) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE.SET_VEHICLE_HAS_UNBREAKABLE_LIGHTS(vehicle, p1) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE.SET_VEHICLE_RESPECTS_LOCKS_WHEN_HAS_DRIVER(vehicle, p1) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE.SET_VEHICLE_CAN_EJECT_PASSENGERS_IF_LOCKED(vehicle, p1) end

---@param vehicle integer
---@param dirtLevel number
function VEHICLE.SET_VEHICLE_DIRT_LEVEL(vehicle, dirtLevel) end

---@param vehicle integer
---@param doorId integer
---@return boolean
function VEHICLE.IS_VEHICLE_DOOR_FULLY_OPEN(vehicle, doorId) end

---@param vehicle integer
---@param value boolean
---@param instantly boolean
function VEHICLE.SET_VEHICLE_ENGINE_ON(vehicle, value, instantly) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_UNDRIVEABLE(vehicle, toggle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_PROVIDES_COVER(vehicle, toggle) end

---@param p0 any
---@param p1 any
function VEHICLE._0x3053064F909B5F42(p0, p1) end

---@param vehicle integer
---@param doorId integer
---@param speed integer
---@param angle number
function VEHICLE.SET_VEHICLE_DOOR_CONTROL(vehicle, doorId, speed, angle) end

---@param vehicle integer
---@param doorId integer
---@param p2 boolean
---@param p3 boolean
---@param p4 boolean
function VEHICLE.SET_VEHICLE_DOOR_LATCHED(vehicle, doorId, p2, p3, p4) end

---@param vehicle integer
---@param doorId integer
---@param closeInstantly boolean
function VEHICLE.SET_VEHICLE_DOOR_SHUT(vehicle, doorId, closeInstantly) end

---@param vehicle integer
---@param doorId integer
---@param deleteDoor boolean
function VEHICLE.SET_VEHICLE_DOOR_BROKEN(vehicle, doorId, deleteDoor) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_CAN_BREAK(vehicle, toggle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_IS_CONSIDERED_BY_PLAYER(vehicle, toggle) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE.SET_VEHICLE_MAY_BE_USED_BY_GOTO_POINT_ANY_MEANS(vehicle, p1) end

---@param vehicle integer
---@return integer
function VEHICLE.GET_VEHICLE_DOOR_LOCK_STATUS(vehicle) end

---@param vehicle integer
---@param doorId integer
---@param isBreakable boolean
function VEHICLE.SET_DOOR_ALLOWED_TO_BE_BROKEN_OFF(vehicle, doorId, isBreakable) end

---@param vehicle integer
---@return boolean
function VEHICLE.IS_VEHICLE_ON_ALL_WHEELS(vehicle) end

---@param train integer
---@return boolean
function VEHICLE._GET_TRAIN_DIRECTION(train) end

---@param trackIndex integer
---@return boolean
function VEHICLE._GET_TRAIN_DIRECTION_FROM_INDEX(trackIndex) end

---@param train integer
---@param trainTrack integer
---@param junctionIndex integer
---@return boolean
---@return integer
---@return integer
function VEHICLE._RETURN_TRAIN_INFO_FROM_HANDLE(train, trainTrack, junctionIndex) end

---@param trainTrack integer
---@param x number
---@param y number
---@param z number
---@param junctionIndex integer
---@return boolean
---@return integer
function VEHICLE._GET_TRAIN_TRACK_JUNCTION_AT_COORDS(trainTrack, x, y, z, junctionIndex) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@return any
function VEHICLE._0xD9BF3ED8EFB67EA3(p0, p1, p2, p3, p4) end

---@param trainTrack integer
---@param junctionIndex integer
---@return Vector3
function VEHICLE._GET_JUNCTION_COORDS_FOR_TRAIN_TRACK(trainTrack, junctionIndex) end

---@param trainTrack integer
---@param junctionIndex integer
---@param enabled boolean
function VEHICLE._SET_TRAIN_TRACK_JUNCTION_SWITCH(trainTrack, junctionIndex, enabled) end

---@param trainTrack integer
---@param junctionIndex integer
---@param enabled boolean
function VEHICLE._0x3ABFA128F5BF5A70(trainTrack, junctionIndex, enabled) end

---@param p0 any
---@param p1 any
---@param p2 any
---@return any
function VEHICLE._0x2C46D2A591D8C322(p0, p1, p2) end

---@param p0 any
---@param p1 any
---@param p2 any
---@return any
function VEHICLE._0xCAFF2C9747103C02(p0, p1, p2) end

function VEHICLE._SET_ALL_JUNCTIONS_CLEARED() end

---@param trackIndex integer
---@param p1 any
function VEHICLE._0x34BCF6209B9668A7(trackIndex, p1) end

---@param trackIndex integer
---@param x number
---@param y number
---@param z number
---@param p4 any
function VEHICLE._0xD0BA1853D76683C8(trackIndex, x, y, z, p4) end

---@param train integer
---@param offset number
function VEHICLE.SET_TRAIN_OFFSET_FROM_STATION(train, offset) end

---@param p0 any
---@param p1 any
function VEHICLE._0xDC69F6913CCA0B99(p0, p1) end

---@param train integer
---@param p1 boolean
function VEHICLE._0x7840576C50A13DBA(train, p1) end

---@param p0 any
---@param p1 any
---@return any
function VEHICLE._0xD0116DF21E6C7B36(p0, p1) end

---@param entity integer
function VEHICLE._DETACH_WAGON_ENTITY_FROM_TRAIN(entity) end

---@param train integer
---@return integer
function VEHICLE._0x1180A2974D251B7B(train) end

---@param train integer
---@return integer
function VEHICLE.GET_CURRENT_STATION_FOR_TRAIN(train) end

---@param trackIndex integer
---@param stationIndex integer
---@return integer
function VEHICLE._GET_STATION_AT_INDEX(trackIndex, stationIndex) end

---@param train integer
---@return any
function VEHICLE._0xDE8C5B9F65017FA1(train) end

---@param train integer
---@return integer
function VEHICLE._GET_CURRENT_TRACK_FOR_TRAIN(train) end

---@param trackIndex integer
---@param stationIndex integer
---@return Vector3
function VEHICLE._GET_STATION_COORDS_FROM_TRAIN_STATION_DATA(trackIndex, stationIndex) end

---@param train integer
---@return integer
function VEHICLE.GET_TRACK_INDEX_OF_TRAIN(train) end

---@param train integer
---@param p1 boolean
function VEHICLE._0x1A861F899EBBE17C(train, p1) end

---@param trackIndex integer
---@param p1 boolean
function VEHICLE._0xF8F7DA13CFBD4532(trackIndex, p1) end

---@param train integer
---@param whistleSequence any
---@param p2 boolean
---@param p3 boolean
function VEHICLE._TRIGGER_TRAIN_WHISTLE(train, whistleSequence, p2, p3) end

---@param p0 any
---@param p1 any
function VEHICLE._0x2BB2B5BCF0DF8008(p0, p1) end

---@param p0 any
---@param p1 any
function VEHICLE._0x6703872EC09BC158(p0, p1) end

---@param train integer
---@param enabled boolean
function VEHICLE._SET_RANDOM_TRAINS_WHISTLE_ENABLED(train, enabled) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@return any
function VEHICLE._0xF5EA41C1408695FB(p0, p1, p2, p3) end

---@param vehicle integer
function VEHICLE.SET_VEHICLE_FIXED(vehicle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_DISABLE_VEHICLE_PETROL_TANK_FIRES(vehicle, toggle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_DISABLE_VEHICLE_PETROL_TANK_DAMAGE(vehicle, toggle) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE.SET_DISABLE_VEHICLE_ENGINE_FIRES(vehicle, p1) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE.SET_VEHICLE_LIMIT_SPEED_WHEN_PLAYER_INACTIVE(vehicle, p1) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE.SET_VEHICLE_STOP_INSTANTLY_WHEN_PLAYER_INACTIVE(vehicle, p1) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
function VEHICLE.REMOVE_VEHICLES_FROM_GENERATORS_IN_AREA(p0, p1, p2, p3, p4, p5) end

---@param vehicle integer
---@param value number
function VEHICLE.SET_VEHICLE_STEER_BIAS(vehicle, value) end

---@param vehicle integer
---@param extraId integer
---@return boolean
function VEHICLE.IS_VEHICLE_EXTRA_TURNED_ON(vehicle, extraId) end

---@param vehicle integer
---@param extraId integer
---@param disable boolean
function VEHICLE.SET_VEHICLE_EXTRA(vehicle, extraId, disable) end

---@param vehicle integer
---@param extraId integer
---@return boolean
function VEHICLE.DOES_EXTRA_EXIST(vehicle, extraId) end

---@param vehicle integer
---@param xOffset number
---@param yOffset number
---@param zOffset number
---@param damage number
---@param radius number
---@param p6 boolean
function VEHICLE.SET_VEHICLE_DAMAGE(vehicle, xOffset, yOffset, zOffset, damage, radius, p6) end

---@param vehicle integer
---@return number
function VEHICLE.GET_VEHICLE_ENGINE_HEALTH(vehicle) end

---@param vehicle integer
---@param health number
function VEHICLE.SET_VEHICLE_ENGINE_HEALTH(vehicle, health) end

---@param vehicle integer
---@return number
function VEHICLE.GET_VEHICLE_PETROL_TANK_HEALTH(vehicle) end

---@param vehicle integer
---@param health number
function VEHICLE.SET_VEHICLE_PETROL_TANK_HEALTH(vehicle, health) end

---@param vehicle integer
---@param stuckType integer
---@param ms integer
---@return boolean
function VEHICLE.IS_VEHICLE_STUCK_TIMER_UP(vehicle, stuckType, ms) end

---@param vehicle integer
---@param nullAttributes integer
function VEHICLE.RESET_VEHICLE_STUCK_TIMER(vehicle, nullAttributes) end

---@param vehicle integer
---@param p1 boolean
---@param p2 boolean
---@return boolean
function VEHICLE.IS_VEHICLE_DRIVEABLE(vehicle, p1, p2) end

---@param vehicle integer
---@return boolean
function VEHICLE.IS_VEHICLE_WRECKED(vehicle) end

---@param vehicle integer
---@return boolean
function VEHICLE._IS_VEHICLE_ON_FIRE(vehicle) end

---@param vehicle integer
---@param owned boolean
function VEHICLE.SET_VEHICLE_HAS_BEEN_OWNED_BY_PLAYER(vehicle, owned) end

---@param vehicle integer
---@param duration integer
---@param mode integer
---@param forever boolean
function VEHICLE.START_VEHICLE_HORN(vehicle, duration, mode, forever) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_HAS_STRONG_AXLES(vehicle, toggle) end

---@param vehicle integer
---@param snowLevel number
function VEHICLE._SET_VEHICLE_SNOW_LEVEL(vehicle, snowLevel) end

---@param vehicle integer
---@param wetLevel number
function VEHICLE._SET_VEHICLE_WET_LEVEL(vehicle, wetLevel) end

---@param vehicle integer
---@param tintId integer
function VEHICLE._SET_VEHICLE_TINT(vehicle, tintId) end

---@param vehicle integer
---@param liveryIndex integer
function VEHICLE._SET_VEHICLE_LIVERY(vehicle, liveryIndex) end

---@param vehicle integer
---@return integer
function VEHICLE._GET_VEHICLE_TINT(vehicle) end

---@param vehicle integer
---@return integer
function VEHICLE._GET_VEHICLE_LIVERY(vehicle) end

---@param vehicle integer
---@param windowIndex integer
---@return boolean
function VEHICLE.IS_VEHICLE_WINDOW_INTACT(vehicle, windowIndex) end

---@param vehicle integer
---@return boolean
function VEHICLE.ARE_ANY_VEHICLE_SEATS_FREE(vehicle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_EXPLODES_ON_HIGH_EXPLOSION_DAMAGE(vehicle, toggle) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE.SET_ALLOW_VEHICLE_EXPLODES_ON_CONTACT(vehicle, p1) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@return boolean
function VEHICLE.IS_ANY_VEHICLE_NEAR_POINT(x, y, z, radius) end

---@param vehicle integer
function VEHICLE.REQUEST_VEHICLE_HIGH_DETAIL_MODEL(vehicle) end

---@param vehicleHash integer
---@param vehicleAsset integer
function VEHICLE.REQUEST_VEHICLE_ASSET(vehicleHash, vehicleAsset) end

---@param ped integer
---@param entity integer
---@param vehicleAsset integer
function VEHICLE._REQUEST_VEHICLE_ASSET_ANIMS(ped, entity, vehicleAsset) end

---@param vehicleAsset integer
---@return boolean
function VEHICLE.HAS_VEHICLE_ASSET_LOADED(vehicleAsset) end

---@param vehicleAsset integer
function VEHICLE.REMOVE_VEHICLE_ASSET(vehicleAsset) end

---@param vehicle integer
---@param p1 boolean
---@param p2 any
---@return any
function VEHICLE.SET_VEHICLE_AUTOMATICALLY_ATTACHES(vehicle, p1, p2) end

---@param vehicle integer
---@param p1 number
function VEHICLE._0x104D9A7B1C0D0783(vehicle, p1) end

---@param vehicle integer
---@return boolean
function VEHICLE.IS_VEHICLE_IN_BURNOUT(vehicle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_HANDBRAKE(vehicle, toggle) end

function VEHICLE.INSTANTLY_FILL_VEHICLE_POPULATION() end

---@return boolean
function VEHICLE.HAS_INSTANT_FILL_VEHICLE_POPULATION_FINISHED() end

---@param vehicle integer
---@param trailer integer
---@return boolean
---@return integer
function VEHICLE.GET_VEHICLE_TRAILER_VEHICLE(vehicle, trailer) end

---@param vehicle integer
---@return number
function VEHICLE.GET_VEHICLE_ESTIMATED_MAX_SPEED(vehicle) end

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
---@return integer
function VEHICLE.ADD_ROAD_NODE_SPEED_ZONE(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10) end

---@param speedzone integer
---@return boolean
function VEHICLE.REMOVE_ROAD_NODE_SPEED_ZONE(speedzone) end

---@param ped integer
---@param vehicle integer
---@param seatIndex integer
---@param side boolean
---@param onEnter boolean
---@return boolean
function VEHICLE.IS_ENTRY_POINT_FOR_SEAT_CLEAR(ped, vehicle, seatIndex, side, onEnter) end

---@param vehicle integer
---@param seatIndex integer
---@return boolean
function VEHICLE.CAN_SHUFFLE_SEAT(vehicle, seatIndex) end

---@param vehicle integer
---@param value number
function VEHICLE.MODIFY_VEHICLE_TOP_SPEED(vehicle, value) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_STAYS_FROZEN_WHEN_CLEANED_UP(vehicle, toggle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_INFLUENCES_WANTED_LEVEL(vehicle, toggle) end

---@param vehicle integer
---@return boolean
function VEHICLE._IS_BOAT_GROUNDED(vehicle) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE.SET_VEHICLE_NOT_STEALABLE_AMBIENTLY(vehicle, p1) end

---@param vehicle integer
function VEHICLE.LOCK_DOORS_WHEN_NO_LONGER_NEEDED(vehicle) end

---@return integer
function VEHICLE.GET_LAST_DRIVEN_VEHICLE() end

function VEHICLE.CLEAR_LAST_DRIVEN_VEHICLE() end

---@param ped integer
---@param vehicle integer
function VEHICLE.SET_PED_OWNS_VEHICLE(ped, vehicle) end

---@param vehicle integer
---@return integer
function VEHICLE._GET_VEHICLE_OWNER(vehicle) end

---@param vehicle integer
---@param multiplier number
function VEHICLE.SET_VEHICLE_LOD_MULTIPLIER(vehicle, multiplier) end

---@param vehicle integer
---@param lodLevel integer
function VEHICLE._SET_VEHICLE_LOD_LEVEL(vehicle, lodLevel) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_FORCE_VEHICLE_ENGINE_DAMAGE_BY_BULLET(vehicle, toggle) end

---@param sourceVehicle integer
---@param targetVehicle integer
function VEHICLE.COPY_VEHICLE_DAMAGES(sourceVehicle, targetVehicle) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
function VEHICLE.SET_VEHICLE_SHOOT_AT_TARGET(p0, p1, p2, p3, p4, p5) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_FORCE_HD_VEHICLE(vehicle, toggle) end

---@param vehicle integer
function VEHICLE.TRACK_VEHICLE_VISIBILITY(vehicle) end

---@param vehicle integer
---@return boolean
function VEHICLE.IS_VEHICLE_VISIBLE(vehicle) end

---@param vehicle integer
---@return integer
function VEHICLE._GET_TRACK_AMOUNT_OF_VISIBLE_PIXELS(vehicle) end

---@param p0 boolean
function VEHICLE.SET_ENABLE_VEHICLE_SLIPSTREAMING(p0) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_INACTIVE_DURING_PLAYBACK(vehicle, toggle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_ENGINE_CAN_DEGRADE(vehicle, toggle) end

---@param vehicle integer
---@param isStolen boolean
function VEHICLE.SET_VEHICLE_IS_STOLEN(vehicle, isStolen) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE._0xCBF88256E44D5D39(vehicle, p1) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE._0xC325A6BAA62CF8A2(vehicle, p1) end

---@param p0 any
---@param p1 any
function VEHICLE._0x0CD7914D17A970AB(p0, p1) end

---@param balloon integer
---@param attachToLeftHand boolean
function VEHICLE._BALLOON_ATTACH_CHAIN_TO_PILOT(balloon, attachToLeftHand) end

---@param balloon integer
function VEHICLE._BALLOON_DETACH_CHAIN_FROM_PILOT(balloon) end

---@param p0 any
---@param p1 any
function VEHICLE._0x27E3F2B57209FA54(p0, p1) end

---@param disabled boolean
---@param weaponHash integer
---@param vehicle integer
---@param owner integer
function VEHICLE.DISABLE_VEHICLE_WEAPON(disabled, weaponHash, vehicle, owner) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_CAN_BE_USED_BY_FLEEING_PEDS(vehicle, toggle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_KEEP_ENGINE_ON_WHEN_ABANDONED(vehicle, toggle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_WHEELS_CAN_BREAK_OFF_WHEN_BLOW_UP(vehicle, toggle) end

---@param vehicle integer
---@param p1 integer
function VEHICLE._0x15CC8C33D7FFCC4A(vehicle, p1) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_VEHICLE_AI_CAN_USE_EXCLUSIVE_SEATS(vehicle, toggle) end

---@param vehicle integer
---@param ped integer
---@param index integer
function VEHICLE.SET_VEHICLE_EXCLUSIVE_DRIVER(vehicle, ped, index) end

---@param ped integer
---@param vehicle integer
---@param outIndex integer
---@return boolean
---@return integer
function VEHICLE._IS_PED_EXCLUSIVE_DRIVER_OF_VEHICLE(ped, vehicle, outIndex) end

---@param p0 any
function VEHICLE._0xDC0556D0F484ECAA(p0) end

---@param vehicle integer
---@param disable boolean
function VEHICLE.SET_DISABLE_SUPERDUMMY(vehicle, disable) end

---@param vehicle integer
---@return number
function VEHICLE.GET_VEHICLE_BODY_HEALTH(vehicle) end

---@param vehicle integer
---@param value number
function VEHICLE.SET_VEHICLE_BODY_HEALTH(vehicle, value) end

---@param p0 any
---@return any
function VEHICLE._0xE777DDF3E78397E8(p0) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE.SET_VEHICLE_BROKEN_PARTS_DONT_AFFECT_AI_HANDLING(vehicle, p1) end

---@param p0 number
---@param p1 number
function VEHICLE._0x012701ED938B85DE(p0, p1) end

function VEHICLE._0x8379E05871AD24E0() end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
function VEHICLE._SET_HORSE_TRAFFIC_GROUPING_DISTRIBUTION(p0, p1, p2, p3) end

---@param mount integer
---@param draft integer
---@param harnessId integer
---@return boolean
function VEHICLE._ATTACH_DRAFT_VEHICLE_HARNESS_PED(mount, draft, harnessId) end

---@param draft integer
---@param harnessId integer
---@return boolean
function VEHICLE._DETACH_DRAFT_VEHICLE_HARNESS_FROM_INDEX(draft, harnessId) end

---@param draft integer
---@param ped integer
---@return boolean
function VEHICLE._DETACH_DRAFT_VEHICLE_HARNESS_PED(draft, ped) end

---@param p0 any
function VEHICLE._0x0F7F603BDE08C4D3(p0) end

---@param modelHash integer
---@return integer
function VEHICLE._GET_NUM_DRAFT_VEHICLE_HARNESS_PED(modelHash) end

---@param trackIndex integer
---@param x number
---@param y number
---@param z number
---@param distance number
---@param direction boolean
---@return Vector3
function VEHICLE._GET_CHECKPOINT_TRAIN_SPAWN_LOCATION(trackIndex, x, y, z, distance, direction) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE._0xC399CC89FBA05DA0(vehicle, p1) end

---@param vehicle integer
---@param left integer
---@param right integer
---@return integer
---@return integer
function VEHICLE._GET_ROWING_OARS(vehicle, left, right) end

---@param vehicle integer
---@return integer
function VEHICLE.GET_DRIVER_OF_VEHICLE(vehicle) end

---@param vehicle integer
---@param coachrobberyLoot integer
function VEHICLE._SET_FORCE_COACH_ROBBERY_LOOT(vehicle, coachrobberyLoot) end

---@param vehicle integer
---@return integer
function VEHICLE._GET_BALLOON_OBJECT_FROM_VEHICLE(vehicle) end

---@param balloon integer
---@param x number
---@param y number
---@param z number
---@param autoPower boolean
---@param speed number
function VEHICLE._SET_BALLOON_GO_TO_COORD(balloon, x, y, z, autoPower, speed) end

---@param balloon integer
---@param x number
---@param y number
---@param z number
function VEHICLE._SET_BALLOON_FACE_COORD(balloon, x, y, z) end

---@param p0 any
function VEHICLE._0xC351394B932A6A50(p0) end

---@param p0 any
function VEHICLE._0x172E9DD35858DCD7(p0) end

---@param vehicle integer
---@return integer
function VEHICLE._GET_BREAKABLE_VEHICLE_LOCKS_STATE(vehicle) end

---@param outState integer
---@param vehicle integer
---@param ped integer
---@return boolean
function VEHICLE._DETERMINE_VEHICLE_COMPARTMENT_STATE(outState, vehicle, ped) end

---@param vehicle integer
---@param index integer
---@return integer
function VEHICLE._GET_BREAKABLE_VEHICLE_LOCK_OBJECT(vehicle, index) end

---@param vehicle integer
---@return integer
function VEHICLE._GET_NUM_BREAKABLE_VEHICLE_LOCK_OBJECTS(vehicle) end

---@param vehicle integer
---@param toggle boolean
function VEHICLE.SET_BREAKABLE_VEHICLE_LOCKS_UNBREAKABLE(vehicle, toggle) end

---@param vehicle integer
function VEHICLE._BREAK_LOCKS_ON_VEHICLE(vehicle) end

---@param vehicle integer
---@param p1 any
function VEHICLE._0x850CE59DEC2028F3(vehicle, p1) end

---@param p0 any
---@param p1 any
function VEHICLE._0x0355FE37240E2C77(p0, p1) end

---@param p0 any
---@param p1 any
function VEHICLE._0x3D86997A86FEEF0D(p0, p1) end

---@param vehicle integer
---@param p1 any
function VEHICLE._0xD826690B5CF3BEFF(vehicle, p1) end

---@param vehicle integer
---@param wheelIndex integer
---@param destroyingForce number
function VEHICLE._BREAK_OFF_DRAFT_WHEEL(vehicle, wheelIndex, destroyingForce) end

---@param vehicle integer
---@param expected integer
---@param actual integer
---@return boolean
---@return integer
---@return integer
function VEHICLE.GET_DRAFT_ANIMAL_COUNT(vehicle, expected, actual) end

---@param p0 any
function VEHICLE._0x165BE2001E5E4B75(p0) end

---@param draft integer
---@param canDetach boolean
function VEHICLE._SET_DRAFT_VEHICLE_ANIMALS_CAN_DETACH(draft, canDetach) end

---@param draft integer
---@param canBreak boolean
function VEHICLE._SET_DRAFT_VEHICLE_YOKE_CAN_BREAK(draft, canBreak) end

---@param train integer
---@param trackIndex integer
---@param x number
---@param y number
---@param z number
function VEHICLE._ADD_TRAIN_TEMPORARY_STOP(train, trackIndex, x, y, z) end

---@param wagon integer
---@param p1 boolean
function VEHICLE._0x0794199B25E499E1(wagon, p1) end

---@param wagon integer
---@param p1 integer
---@param p2 boolean
function VEHICLE._0x73118A3EE9C9B6DB(wagon, p1, p2) end

---@param wagon integer
---@param p1 integer
---@return boolean
function VEHICLE._0xE1C0F8781BF130C2(wagon, p1) end

---@param vehicle integer
---@param wheel integer
---@return boolean
function VEHICLE._IS_VEHICLE_WHEEL_DESTROYED(vehicle, wheel) end

---@param vehicle integer
---@return boolean
function VEHICLE._ARE_ANY_VEHICLE_WHEELS_DESTROYED(vehicle) end

---@param wagon integer
function VEHICLE._0x41F0B254DDF71473(wagon) end

---@param vehicle integer
---@param amount number
---@param p2 integer
---@param p3 boolean
function VEHICLE._SET_VEHICLE_DETERIORATION(vehicle, amount, p2, p3) end

---@param vehicle integer
---@param doorId integer
---@return boolean
function VEHICLE._IS_VEHICLE_DOOR_BROKEN(vehicle, doorId) end

---@param vehicle integer
---@param wheelIndex integer
---@return integer
function VEHICLE._BREAK_OFF_VEHICLE_WHEEL(vehicle, wheelIndex) end

---@param vehicle integer
---@return boolean
function VEHICLE._DELETE_VEHICLE_LANTERNS(vehicle) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE._0x6DE072AC8A95FFC1(vehicle, p1) end

---@param vehicle integer
---@param speed number
function VEHICLE._SET_DRAFT_VEHICLE_DESIRED_SPEED(vehicle, speed) end

---@param vehicle integer
---@return number
function VEHICLE._GET_DRAFT_VEHICLE_DESIRED_SPEED(vehicle) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE._0xC4A2C11FC0D41916(vehicle, p1) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE._0xFC4F15A7DDDC47B1(vehicle, p1) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE._0x4C60C333F9CCA2B6(vehicle, p1) end

---@param vehicle integer
---@param p1 number
function VEHICLE._0xCF342503CA4C8DF1(vehicle, p1) end

---@param train integer
---@param enable boolean
function VEHICLE._SET_TRAIN_REVERSE_ENABLED(train, enable) end

---@param train integer
---@param p1 boolean
function VEHICLE._0xAE7E66A61E7C17A5(train, p1) end

---@param train integer
---@param p1 boolean
function VEHICLE._0xEF28A614B4B264B8(train, p1) end

---@param vehicle integer
function VEHICLE._0x04F0579DBDD32F34(vehicle) end

---@param balloon integer
---@param x number
---@param y number
---@param z number
function VEHICLE._SET_VELOCITY_FOR_BALLOON(balloon, x, y, z) end

---@param vehicle integer
---@param p1 boolean
function VEHICLE._0x87B974E54C71BA7B(vehicle, p1) end

---@param train integer
---@return boolean
function VEHICLE._HAS_TRAIN_LOADED(train) end

---@param configHash integer
---@param x number
---@param y number
---@param z number
---@param direction boolean
---@param passengers boolean
---@param p6 boolean
---@param conductor boolean
---@return integer
function VEHICLE._CREATE_MISSION_TRAIN(configHash, x, y, z, direction, passengers, p6, conductor) end

---@param vehicle integer
---@param x number
---@param y number
---@param z number
function VEHICLE._BREAK_VEHICLE_STRAPS(vehicle, x, y, z) end

---@param vehicle integer
---@return integer
function VEHICLE._GET_NUM_DRAFT_VEHICLE_STRAPS(vehicle) end

---@param vehicle integer
---@return integer
function VEHICLE._RECOVER_DRAFT_VEHICLE_FALLING_LOG(vehicle) end

---@param vehicle integer
---@return integer
function VEHICLE._GET_NUM_DRAFT_VEHICLE_LOGS(vehicle) end

---@param p0 any
---@param p1 any
function VEHICLE._0x6FD7BDF10304363A(p0, p1) end

---@param p0 any
---@param p1 any
function VEHICLE._0xCEB1F1EED484A5B4(p0, p1) end

---@param p0 any
---@return any
function VEHICLE._0xF57DB8E83DCD8349(p0) end

---@param balloon integer
---@param p1 number
function VEHICLE._SET_BALLOON_HOVER_STATE(balloon, p1) end

---@param vehicle integer
---@param allow boolean
function VEHICLE._SET_DRAFT_VEHICLE_ALLOW_DRAFT_ANIMAL_AUTO_CREATION(vehicle, allow) end

---@param boat integer
---@param speed integer
function VEHICLE._SET_OARS_ROWING_SPEED(boat, speed) end

---@param vehicle integer
---@param seed integer
function VEHICLE._SET_DRAFT_ANIMAL_RANDOM_SEED(vehicle, seed) end

---@param p0 any
---@return any
function VEHICLE._0x14DA8C4BC2CCD90A(p0) end

---@param p0 any
---@param p1 any
---@param p2 any
---@return any
function VEHICLE._0xCACAB2B123BBDBD6(p0, p1, p2) end

---@param p0 any
function VEHICLE._0xFF2B1F59FB892F14(p0) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
function VEHICLE._0x5AADC7BBBB1BCEEB(p0, p1, p2, p3, p4) end

---@param vehicle integer
---@return boolean
function VEHICLE._GET_VEHICLE_IS_PROP_SET_APPLIED(vehicle) end

---@param vehicle integer
---@param height number
---@param immediately boolean
function VEHICLE._SET_BATCH_TARP_HEIGHT(vehicle, height, immediately) end

---@param train integer
---@param enabled boolean
function VEHICLE._SET_TRAIN_DESTRUCTION_ENABLED(train, enabled) end

---@param vehicle integer
---@param startX number
---@param startY number
---@param startZ number
---@param endX number
---@param endY number
---@param endZ number
function VEHICLE._SET_VEHICLE_ROAD_LINK_FORCED(vehicle, startX, startY, startZ, endX, endY, endZ) end

---@param p0 any
function VEHICLE._0x873AAF600CC36DAC(p0) end

---@param vehicle integer
---@return boolean
function VEHICLE._IS_VEHICLE_TOUCHING_VEGETATION(vehicle) end

---@param p0 any
---@param p1 any
function VEHICLE._0x8DECD262602548B9(p0, p1) end

---@param p0 any
---@param p1 any
function VEHICLE._0xCBC7B6F9A56B79F6(p0, p1) end

---@param trackIndex integer
---@return boolean
function VEHICLE._0x37D238BE69F7378A(trackIndex) end

---@param p0 any
---@param p1 any
function VEHICLE._0x703D4FB366DA4452(p0, p1) end

---@param trainCarriage integer
---@param p1 boolean
function VEHICLE._0x762FDC4C19E5A981(trainCarriage, p1) end

---@param p0 any
---@return any
function VEHICLE._0x2045429505158D1A(p0) end

---@param p0 any
---@param p1 any
function VEHICLE._0x13EB275BF81636D1(p0, p1) end
