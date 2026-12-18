---@meta

---@class PATH
PATH = {}

---@param xMin number
---@param yMin number
---@param zMin number
---@param xMax number
---@param yMax number
---@param zMax number
---@param p6 any
---@param p7 any
---@param p8 any
function PATH.SET_ROADS_IN_AREA(xMin, yMin, zMin, xMax, yMax, zMax, p6, p7, p8) end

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
function PATH.SET_ROADS_IN_ANGLED_AREA(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10) end

---@param volume integer
---@param p1 boolean
---@param p2 boolean
---@param p3 boolean
function PATH.SET_ROADS_IN_VOLUME(volume, p1, p2, p3) end

---@param volume integer
---@param p1 boolean
function PATH.RESET_ROADS_IN_VOLUME(volume, p1) end

---@param xMin number
---@param yMin number
---@param zMin number
---@param xMax number
---@param yMax number
---@param zMax number
---@param p6 any
---@param p7 any
function PATH.SET_ROADS_BACK_TO_ORIGINAL(xMin, yMin, zMin, xMax, yMax, zMax, p6, p7) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
---@param p6 any
---@param p7 any
---@param p8 any
function PATH.SET_ROADS_BACK_TO_ORIGINAL_IN_ANGLED_AREA(p0, p1, p2, p3, p4, p5, p6, p7, p8) end

---@param xMin number
---@param yMin number
---@param zMin number
---@param xMax number
---@param yMax number
---@param zMax number
---@param p6 integer
---@param p7 any
function PATH._0xAFE2AE66F6251C66(xMin, yMin, zMin, xMax, yMax, zMax, p6, p7) end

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
function PATH._0x4358BCF14C91761C(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9) end

---@param p0 any
---@param p1 any
---@param p2 any
function PATH._0xB03944057FD735BA(p0, p1, p2) end

---@param xMin number
---@param yMin number
---@param zMin number
---@param xMax number
---@param yMax number
---@param zMax number
---@param p6 any
---@param p7 any
function PATH._0x6C3F12ECEB6D2E2A(xMin, yMin, zMin, xMax, yMax, zMax, p6, p7) end

---@param p0 any
---@param p1 any
---@param p2 any
function PATH._0x5A4E1A41E3A02AD0(p0, p1, p2) end

---@param x number
---@param y number
---@param z number
---@param outPosition Vector3
---@param nodeType integer
---@param p5 number
---@param p6 number
---@return boolean
---@return Vector3
function PATH.GET_CLOSEST_VEHICLE_NODE(x, y, z, outPosition, nodeType, p5, p6) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
---@param p6 any
---@return any
function PATH._0xCA27A86CAA4E98ED(p0, p1, p2, p3, p4, p5, p6) end

---@param x number
---@param y number
---@param z number
---@param outPosition Vector3
---@param outHeading number
---@param nodeType integer
---@param p6 number
---@param p7 number
---@return boolean
---@return Vector3
---@return number
function PATH.GET_CLOSEST_VEHICLE_NODE_WITH_HEADING(x, y, z, outPosition, outHeading, nodeType, p6, p7) end

---@param x number
---@param y number
---@param z number
---@param nthClosest integer
---@param outPosition Vector3
---@param unknown1 integer
---@param unknown2 number
---@param unknown3 any
---@return boolean
---@return Vector3
function PATH.GET_NTH_CLOSEST_VEHICLE_NODE(x, y, z, nthClosest, outPosition, unknown1, unknown2, unknown3) end

---@param x number
---@param y number
---@param z number
---@param nth integer
---@param nodetype integer
---@param p5 number
---@param p6 number
---@return integer
function PATH.GET_NTH_CLOSEST_VEHICLE_NODE_ID(x, y, z, nth, nodetype, p5, p6) end

---@param x number
---@param y number
---@param z number
---@param nthClosest integer
---@param outPosition Vector3
---@param heading number
---@param unknown1 integer
---@param unknown2 integer
---@param unknown3 number
---@param unknown4 number
---@return boolean
---@return Vector3
---@return number
function PATH.GET_NTH_CLOSEST_VEHICLE_NODE_WITH_HEADING(x, y, z, nthClosest, outPosition, heading, unknown1, unknown2, unknown3, unknown4) end

---@param x number
---@param y number
---@param z number
---@param nthClosest integer
---@param returnHeading number
---@param returnNumLanes integer
---@param nodeFlags integer
---@param zMeasureMult number
---@param zTolerance number
---@return integer
---@return number
---@return integer
function PATH.GET_NTH_CLOSEST_VEHICLE_NODE_ID_WITH_HEADING(x, y, z, nthClosest, returnHeading, returnNumLanes, nodeFlags, zMeasureMult, zTolerance) end

---@param x number
---@param y number
---@param z number
---@param desiredX number
---@param desiredY number
---@param desiredZ number
---@param nthClosest integer
---@param outPosition Vector3
---@param outHeading number
---@param nodetype integer
---@param p10 any
---@param p11 any
---@return boolean
---@return Vector3
---@return number
function PATH.GET_NTH_CLOSEST_VEHICLE_NODE_FAVOUR_DIRECTION(x, y, z, desiredX, desiredY, desiredZ, nthClosest, outPosition, outHeading, nodetype, p10, p11) end

---@param vehicleNodeId integer
---@return boolean
function PATH.IS_VEHICLE_NODE_ID_VALID(vehicleNodeId) end

---@param nodeId integer
---@param outPosition Vector3
---@return Vector3
function PATH.GET_VEHICLE_NODE_POSITION(nodeId, outPosition) end

---@param nodeID integer
---@return boolean
function PATH.GET_VEHICLE_NODE_IS_SWITCHED_OFF(nodeID) end

---@param x number
---@param y number
---@param z number
---@param p3 number
---@param p4 integer
---@param p5 Vector3
---@param p6 Vector3
---@param p7 integer
---@param p8 integer
---@param p9 number
---@param p10 boolean
---@return boolean
---@return Vector3
---@return Vector3
---@return number
function PATH.GET_CLOSEST_ROAD(x, y, z, p3, p4, p5, p6, p7, p8, p9, p10) end

---@param x1 number
---@param y1 number
---@param x2 number
---@param y2 number
---@return boolean
function PATH.ARE_NODES_LOADED_FOR_AREA(x1, y1, x2, y2) end

---@param x1 number
---@param y1 number
---@param x2 number
---@param y2 number
---@return boolean
function PATH.REQUEST_PATH_NODES_IN_AREA_THIS_FRAME(x1, y1, x2, y2) end

---@param x number
---@param y number
---@param z number
---@param radius number
---@param minLanes integer
---@param avoidDeadEnds boolean
---@param avoidHighways boolean
---@param outPosition Vector3
---@param nodeId integer
---@return boolean
---@return Vector3
---@return integer
function PATH.GET_RANDOM_VEHICLE_NODE(x, y, z, radius, minLanes, avoidDeadEnds, avoidHighways, outPosition, nodeId) end

---@param nodeId integer
---@param x number
---@param y number
---@param z number
---@param outCoords Vector3
---@param heading number
---@return Vector3
---@return number
function PATH._GET_SPAWN_DATA_FOR_ROAD_NODE(nodeId, x, y, z, outCoords, heading) end

---@param x number
---@param y number
---@param z number
---@param vehicle integer
---@return boolean
function PATH.IS_POINT_ON_ROAD(x, y, z, vehicle) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param unknown boolean
---@param p7 any
function PATH.SET_PED_PATHS_IN_AREA(x1, y1, z1, x2, y2, z2, unknown, p7) end

---@param p0 any
---@param p1 any
---@param p2 any
function PATH._0xE5EF9DE716FF737E(p0, p1, p2) end

---@param x number
---@param y number
---@param z number
---@param onGround boolean
---@param outPosition Vector3
---@param flags integer
---@return boolean
---@return Vector3
function PATH.GET_SAFE_COORD_FOR_PED(x, y, z, onGround, outPosition, flags) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
---@param p6 any
function PATH.SET_PED_PATHS_BACK_TO_ORIGINAL(p0, p1, p2, p3, p4, p5, p6) end

---@param p0 any
---@param p1 any
---@param p2 any
function PATH._0xCF213A5FC3ABFC08(p0, p1, p2) end

---@param x number
---@param y number
---@param radius number
function PATH.ADD_NAVMESH_REQUIRED_REGION(x, y, radius) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@return boolean
function PATH.IS_NAVMESH_LOADED_IN_AREA(x1, y1, z1, x2, y2, z2) end

---@param p0 number
---@param p1 number
---@param p2 number
---@param p3 number
---@param p4 number
---@param p5 number
---@return integer
function PATH.GET_NUM_NAVMESHES_EXISTING_IN_AREA(p0, p1, p2, p3, p4, p5) end

---@param name any
---@return boolean
function PATH._NAVMESH_ACTIVATE_SWAP(name) end

---@param name any
---@return boolean
function PATH._NAVMESH_DEACTIVATE_SWAP(name) end

---@param name any
---@return boolean
function PATH._NAVMESH_IS_SWAP_ACTIVE(name) end

---@param name any
---@return boolean
function PATH._NAVMESH_DOES_SWAP_EXIST(name) end

---@param p0 any
---@return integer
function PATH._0x5A3B54ADDF5472A3(p0) end

---@param p0 any
---@param p1 integer
---@return integer
function PATH._0xA33914B00CA55756(p0, p1) end

---@param vehicle integer
---@param navMeshName any
---@return boolean
function PATH._NAVMESH_ASSIGN_NAVMESH_TO_VEHICLE(vehicle, navMeshName) end

---@param p0 number
---@param p1 number
---@param p2 number
---@param p3 number
---@param p4 number
---@param p5 number
---@param p6 number
---@param p7 boolean
---@param p8 any
---@return integer
function PATH.ADD_NAVMESH_BLOCKING_OBJECT(p0, p1, p2, p3, p4, p5, p6, p7, p8) end

---@param object integer
function PATH.REMOVE_NAVMESH_BLOCKING_OBJECT(object) end

---@param object integer
---@return boolean
function PATH.DOES_NAVMESH_BLOCKING_OBJECT_EXIST(object) end

---@param volume integer
---@param flags integer
---@return boolean
function PATH._ADD_NAVMESH_BLOCKING_VOLUME(volume, flags) end

---@param volume integer
function PATH._REMOVE_NAVMESH_BLOCKING_VOLUME(volume) end

---@param volume integer
---@return boolean
function PATH._DOES_NAVMESH_BLOCKING_VOLUME_EXIST(volume) end

---@param p0 any
---@param p1 any
function PATH._0x6DAD6630AE4A74CB(p0, p1) end

---@param ped integer
---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param bitFlag integer
---@return integer
function PATH.NAVMESH_REQUEST_PATH(ped, x1, y1, z1, x2, y2, z2, bitFlag) end

---@param path integer
---@return boolean
function PATH._NAVMESH_CLEAR_REQUESTED_PATH(path) end

---@param path integer
---@return integer
function PATH._NAVMESH_REQUESTED_PATH_QUERY_STATUS(path) end

---@param path integer
---@return boolean
function PATH._NAVMESH_REQUESTED_PATH_WAYPOINTS_FOUND(path) end

---@param path integer
---@return integer
function PATH._NAVMESH_REQUESTED_PATH_WAYPOINTS_TERRAIN(path) end

---@param path integer
---@return integer
function PATH._NAVMESH_REQUESTED_PATH_NUM_WAYPOINTS(path) end

---@param path integer
---@param waypointIndex integer
---@return Vector3
function PATH._NAVMESH_REQUESTED_PATH_WAYPOINT_BY_INDEX(path, waypointIndex) end

---@param x number
---@param y number
---@return number
function PATH.GET_APPROX_FLOOR_FOR_POINT(x, y) end

---@param multiplier number
function PATH.SET_AMBIENT_PED_RANGE_MULTIPLIER_THIS_FRAME(multiplier) end

---@param toggle boolean
function PATH.SET_IGNORE_NO_GPS_FLAG(toggle) end

---@return integer
function PATH.GET_GPS_BLIP_ROUTE_LENGTH() end

---@param p0 any
---@return any
function PATH._0xEFC535C9FAF563B3(p0) end

---@param p0 any
---@param p1 any
---@param p2 any
---@return any
function PATH._0x665B21666351CB37(p0, p1, p2) end

---@return boolean
function PATH.GET_GPS_BLIP_ROUTE_FOUND() end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@return any
function PATH._0x54F4D7B6670FBB5A(p0, p1, p2, p3, p4) end

---@param p0 any
function PATH._0x34C9AF25649172D0(p0) end

---@param volume integer
---@param p1 integer
---@param p2 integer
function PATH._0xF2A2177AC848B3A8(volume, p1, p2) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
---@param p5 any
function PATH._0x4BDEBEA5702B97A9(p0, p1, p2, p3, p4, p5) end

---@param p0 any
function PATH._0x264E9A5CD78C338F(p0) end

---@param p0 any
function PATH._0x869A7015BD4606E9(p0) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@param p6 integer
---@return any
function PATH._SIMULATED_ROUTE_CREATE(x1, y1, z1, x2, y2, z2, p6) end

---@param p0 any
function PATH._SIMULATED_ROUTE_DELETE(p0) end

---@param p0 any
---@return boolean
function PATH._SIMULATED_ROUTE_EXISTS(p0) end

---@param p0 any
---@return boolean
function PATH.SIMULATED_ROUTE_IS_LOADED(p0) end

---@param p0 any
---@param p1 number
---@param p2 number
function PATH.SIMULATED_ROUTE_TRAVEL_TO_POINT(p0, p1, p2) end

---@param p0 any
---@return number
function PATH.SIMULATED_ROUTE_GET_ETA(p0) end
