#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static void LUA_NATIVE_PATH_SET_ROADS_IN_AREA(float xMin, float yMin, float zMin, float xMax, float yMax, float zMax, Any p6, Any p7, Any p8)
	{
		PATH::SET_ROADS_IN_AREA(xMin, yMin, zMin, xMax, yMax, zMax, p6, p7, p8);
	}

	static void LUA_NATIVE_PATH_SET_ROADS_IN_ANGLED_AREA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10)
	{
		PATH::SET_ROADS_IN_ANGLED_AREA(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
	}

	static void LUA_NATIVE_PATH_SET_ROADS_IN_VOLUME(Volume volume, bool p1, bool p2, bool p3)
	{
		PATH::SET_ROADS_IN_VOLUME(volume, p1, p2, p3);
	}

	static void LUA_NATIVE_PATH_RESET_ROADS_IN_VOLUME(Volume volume, bool p1)
	{
		PATH::RESET_ROADS_IN_VOLUME(volume, p1);
	}

	static void LUA_NATIVE_PATH_SET_ROADS_BACK_TO_ORIGINAL(float xMin, float yMin, float zMin, float xMax, float yMax, float zMax, Any p6, Any p7)
	{
		PATH::SET_ROADS_BACK_TO_ORIGINAL(xMin, yMin, zMin, xMax, yMax, zMax, p6, p7);
	}

	static void LUA_NATIVE_PATH_SET_ROADS_BACK_TO_ORIGINAL_IN_ANGLED_AREA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8)
	{
		PATH::SET_ROADS_BACK_TO_ORIGINAL_IN_ANGLED_AREA(p0, p1, p2, p3, p4, p5, p6, p7, p8);
	}

	static void LUA_NATIVE_PATH__0xAFE2AE66F6251C66(float xMin, float yMin, float zMin, float xMax, float yMax, float zMax, int p6, Any p7)
	{
		PATH::_0xAFE2AE66F6251C66(xMin, yMin, zMin, xMax, yMax, zMax, p6, p7);
	}

	static void LUA_NATIVE_PATH__0x4358BCF14C91761C(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9)
	{
		PATH::_0x4358BCF14C91761C(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
	}

	static void LUA_NATIVE_PATH__0xB03944057FD735BA(Any p0, Any p1, Any p2)
	{
		PATH::_0xB03944057FD735BA(p0, p1, p2);
	}

	static void LUA_NATIVE_PATH__0x6C3F12ECEB6D2E2A(float xMin, float yMin, float zMin, float xMax, float yMax, float zMax, Any p6, Any p7)
	{
		PATH::_0x6C3F12ECEB6D2E2A(xMin, yMin, zMin, xMax, yMax, zMax, p6, p7);
	}

	static void LUA_NATIVE_PATH__0x5A4E1A41E3A02AD0(Any p0, Any p1, Any p2)
	{
		PATH::_0x5A4E1A41E3A02AD0(p0, p1, p2);
	}

	static std::tuple<bool, Vector3> LUA_NATIVE_PATH_GET_CLOSEST_VEHICLE_NODE(float x, float y, float z, Vector3 outPosition, int nodeType, float p5, float p6)
	{
		auto retval = PATH::GET_CLOSEST_VEHICLE_NODE(x, y, z, &outPosition, nodeType, p5, p6);
		std::tuple<bool, Vector3> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outPosition;
		return return_values;
	}

	static Any LUA_NATIVE_PATH__0xCA27A86CAA4E98ED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6)
	{
		auto retval = PATH::_0xCA27A86CAA4E98ED(p0, p1, p2, p3, p4, p5, p6);
		return retval;
	}

	static std::tuple<bool, Vector3, float> LUA_NATIVE_PATH_GET_CLOSEST_VEHICLE_NODE_WITH_HEADING(float x, float y, float z, Vector3 outPosition, float outHeading, int nodeType, float p6, float p7)
	{
		auto retval = PATH::GET_CLOSEST_VEHICLE_NODE_WITH_HEADING(x, y, z, &outPosition, &outHeading, nodeType, p6, p7);
		std::tuple<bool, Vector3, float> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outPosition;
		std::get<2>(return_values) = outHeading;
		return return_values;
	}

	static std::tuple<bool, Vector3> LUA_NATIVE_PATH_GET_NTH_CLOSEST_VEHICLE_NODE(float x, float y, float z, int nthClosest, Vector3 outPosition, int unknown1, float unknown2, Any unknown3)
	{
		auto retval = PATH::GET_NTH_CLOSEST_VEHICLE_NODE(x, y, z, nthClosest, &outPosition, unknown1, unknown2, unknown3);
		std::tuple<bool, Vector3> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outPosition;
		return return_values;
	}

	static int LUA_NATIVE_PATH_GET_NTH_CLOSEST_VEHICLE_NODE_ID(float x, float y, float z, int nth, int nodetype, float p5, float p6)
	{
		auto retval = PATH::GET_NTH_CLOSEST_VEHICLE_NODE_ID(x, y, z, nth, nodetype, p5, p6);
		return retval;
	}

	static std::tuple<bool, Vector3, float> LUA_NATIVE_PATH_GET_NTH_CLOSEST_VEHICLE_NODE_WITH_HEADING(float x, float y, float z, int nthClosest, Vector3 outPosition, float heading, uintptr_t unknown1, int unknown2, float unknown3, float unknown4)
	{
		auto retval = PATH::GET_NTH_CLOSEST_VEHICLE_NODE_WITH_HEADING(x, y, z, nthClosest, &outPosition, &heading, reinterpret_cast<void*>(unknown1), unknown2, unknown3, unknown4);
		std::tuple<bool, Vector3, float> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outPosition;
		std::get<2>(return_values) = heading;
		return return_values;
	}

	static std::tuple<int, float, int> LUA_NATIVE_PATH_GET_NTH_CLOSEST_VEHICLE_NODE_ID_WITH_HEADING(float x, float y, float z, int nthClosest, float returnHeading, int returnNumLanes, int nodeFlags, float zMeasureMult, float zTolerance)
	{
		auto retval = PATH::GET_NTH_CLOSEST_VEHICLE_NODE_ID_WITH_HEADING(x, y, z, nthClosest, &returnHeading, &returnNumLanes, nodeFlags, zMeasureMult, zTolerance);
		std::tuple<int, float, int> return_values{};
		std::get<0>(return_values) = retval;
		std::get<1>(return_values) = returnHeading;
		std::get<2>(return_values) = returnNumLanes;
		return return_values;
	}

	static std::tuple<bool, Vector3, float> LUA_NATIVE_PATH_GET_NTH_CLOSEST_VEHICLE_NODE_FAVOUR_DIRECTION(float x, float y, float z, float desiredX, float desiredY, float desiredZ, int nthClosest, Vector3 outPosition, float outHeading, int nodetype, Any p10, Any p11)
	{
		auto retval = PATH::GET_NTH_CLOSEST_VEHICLE_NODE_FAVOUR_DIRECTION(x, y, z, desiredX, desiredY, desiredZ, nthClosest, &outPosition, &outHeading, nodetype, p10, p11);
		std::tuple<bool, Vector3, float> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outPosition;
		std::get<2>(return_values) = outHeading;
		return return_values;
	}

	static bool LUA_NATIVE_PATH_IS_VEHICLE_NODE_ID_VALID(int vehicleNodeId)
	{
		auto retval = PATH::IS_VEHICLE_NODE_ID_VALID(vehicleNodeId);
		return (bool)retval;
	}

	static Vector3 LUA_NATIVE_PATH_GET_VEHICLE_NODE_POSITION(int nodeId, Vector3 outPosition)
	{
		PATH::GET_VEHICLE_NODE_POSITION(nodeId, &outPosition);
		return outPosition;
	}

	static bool LUA_NATIVE_PATH_GET_VEHICLE_NODE_IS_SWITCHED_OFF(int nodeID)
	{
		auto retval = PATH::GET_VEHICLE_NODE_IS_SWITCHED_OFF(nodeID);
		return (bool)retval;
	}

	static std::tuple<bool, Vector3, Vector3, float> LUA_NATIVE_PATH_GET_CLOSEST_ROAD(float x, float y, float z, float p3, int p4, Vector3 p5, Vector3 p6, uintptr_t p7, uintptr_t p8, float p9, bool p10)
	{
		auto retval = PATH::GET_CLOSEST_ROAD(x, y, z, p3, p4, &p5, &p6, reinterpret_cast<void*>(p7), reinterpret_cast<void*>(p8), &p9, p10);
		std::tuple<bool, Vector3, Vector3, float> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = p5;
		std::get<2>(return_values) = p6;
		std::get<3>(return_values) = p9;
		return return_values;
	}

	static bool LUA_NATIVE_PATH_ARE_NODES_LOADED_FOR_AREA(float x1, float y1, float x2, float y2)
	{
		auto retval = PATH::ARE_NODES_LOADED_FOR_AREA(x1, y1, x2, y2);
		return (bool)retval;
	}

	static bool LUA_NATIVE_PATH_REQUEST_PATH_NODES_IN_AREA_THIS_FRAME(float x1, float y1, float x2, float y2)
	{
		auto retval = PATH::REQUEST_PATH_NODES_IN_AREA_THIS_FRAME(x1, y1, x2, y2);
		return (bool)retval;
	}

	static std::tuple<bool, Vector3, int> LUA_NATIVE_PATH_GET_RANDOM_VEHICLE_NODE(float x, float y, float z, float radius, int minLanes, bool avoidDeadEnds, bool avoidHighways, Vector3 outPosition, int nodeId)
	{
		auto retval = PATH::GET_RANDOM_VEHICLE_NODE(x, y, z, radius, minLanes, avoidDeadEnds, avoidHighways, &outPosition, &nodeId);
		std::tuple<bool, Vector3, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outPosition;
		std::get<2>(return_values) = nodeId;
		return return_values;
	}

	static std::tuple<Vector3, float> LUA_NATIVE_PATH__GET_SPAWN_DATA_FOR_ROAD_NODE(int nodeId, float x, float y, float z, Vector3 outCoords, float heading)
	{
		PATH::_GET_SPAWN_DATA_FOR_ROAD_NODE(nodeId, x, y, z, &outCoords, &heading);
		std::tuple<Vector3, float> return_values{};
		std::get<0>(return_values) = outCoords;
		std::get<1>(return_values) = heading;
		return return_values;
	}

	static bool LUA_NATIVE_PATH_IS_POINT_ON_ROAD(float x, float y, float z, Vehicle vehicle)
	{
		auto retval = PATH::IS_POINT_ON_ROAD(x, y, z, vehicle);
		return (bool)retval;
	}

	static void LUA_NATIVE_PATH_SET_PED_PATHS_IN_AREA(float x1, float y1, float z1, float x2, float y2, float z2, bool unknown, Any p7)
	{
		PATH::SET_PED_PATHS_IN_AREA(x1, y1, z1, x2, y2, z2, unknown, p7);
	}

	static void LUA_NATIVE_PATH__0xE5EF9DE716FF737E(Any p0, Any p1, Any p2)
	{
		PATH::_0xE5EF9DE716FF737E(p0, p1, p2);
	}

	static std::tuple<bool, Vector3> LUA_NATIVE_PATH_GET_SAFE_COORD_FOR_PED(float x, float y, float z, bool onGround, Vector3 outPosition, int flags)
	{
		auto retval = PATH::GET_SAFE_COORD_FOR_PED(x, y, z, onGround, &outPosition, flags);
		std::tuple<bool, Vector3> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outPosition;
		return return_values;
	}

	static void LUA_NATIVE_PATH_SET_PED_PATHS_BACK_TO_ORIGINAL(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6)
	{
		PATH::SET_PED_PATHS_BACK_TO_ORIGINAL(p0, p1, p2, p3, p4, p5, p6);
	}

	static void LUA_NATIVE_PATH__0xCF213A5FC3ABFC08(Any p0, Any p1, Any p2)
	{
		PATH::_0xCF213A5FC3ABFC08(p0, p1, p2);
	}

	static void LUA_NATIVE_PATH_ADD_NAVMESH_REQUIRED_REGION(float x, float y, float radius)
	{
		PATH::ADD_NAVMESH_REQUIRED_REGION(x, y, radius);
	}

	static bool LUA_NATIVE_PATH_IS_NAVMESH_LOADED_IN_AREA(float x1, float y1, float z1, float x2, float y2, float z2)
	{
		auto retval = PATH::IS_NAVMESH_LOADED_IN_AREA(x1, y1, z1, x2, y2, z2);
		return (bool)retval;
	}

	static int LUA_NATIVE_PATH_GET_NUM_NAVMESHES_EXISTING_IN_AREA(float p0, float p1, float p2, float p3, float p4, float p5)
	{
		auto retval = PATH::GET_NUM_NAVMESHES_EXISTING_IN_AREA(p0, p1, p2, p3, p4, p5);
		return retval;
	}

	static bool LUA_NATIVE_PATH__NAVMESH_ACTIVATE_SWAP(sol::stack_object name)
	{
		auto retval = PATH::_NAVMESH_ACTIVATE_SWAP(name.is<const char*>() ? name.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_PATH__NAVMESH_DEACTIVATE_SWAP(sol::stack_object name)
	{
		auto retval = PATH::_NAVMESH_DEACTIVATE_SWAP(name.is<const char*>() ? name.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_PATH__NAVMESH_IS_SWAP_ACTIVE(sol::stack_object name)
	{
		auto retval = PATH::_NAVMESH_IS_SWAP_ACTIVE(name.is<const char*>() ? name.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_PATH__NAVMESH_DOES_SWAP_EXIST(sol::stack_object name)
	{
		auto retval = PATH::_NAVMESH_DOES_SWAP_EXIST(name.is<const char*>() ? name.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static int LUA_NATIVE_PATH__0x5A3B54ADDF5472A3(sol::stack_object p0)
	{
		auto retval = PATH::_0x5A3B54ADDF5472A3(p0.is<const char*>() ? p0.as<const char*>() : nullptr);
		return retval;
	}

	static uintptr_t LUA_NATIVE_PATH__0xA33914B00CA55756(sol::stack_object p0, int p1)
	{
		auto retval = PATH::_0xA33914B00CA55756(p0.is<const char*>() ? p0.as<const char*>() : nullptr, p1);
		return reinterpret_cast<uintptr_t>(retval);
	}

	static bool LUA_NATIVE_PATH__NAVMESH_ASSIGN_NAVMESH_TO_VEHICLE(Vehicle vehicle, sol::stack_object navMeshName)
	{
		auto retval = PATH::_NAVMESH_ASSIGN_NAVMESH_TO_VEHICLE(vehicle, navMeshName.is<const char*>() ? navMeshName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static Object LUA_NATIVE_PATH_ADD_NAVMESH_BLOCKING_OBJECT(float p0, float p1, float p2, float p3, float p4, float p5, float p6, bool p7, Any p8)
	{
		auto retval = PATH::ADD_NAVMESH_BLOCKING_OBJECT(p0, p1, p2, p3, p4, p5, p6, p7, p8);
		return retval;
	}

	static void LUA_NATIVE_PATH_REMOVE_NAVMESH_BLOCKING_OBJECT(Object object)
	{
		PATH::REMOVE_NAVMESH_BLOCKING_OBJECT(object);
	}

	static bool LUA_NATIVE_PATH_DOES_NAVMESH_BLOCKING_OBJECT_EXIST(Object object)
	{
		auto retval = PATH::DOES_NAVMESH_BLOCKING_OBJECT_EXIST(object);
		return (bool)retval;
	}

	static bool LUA_NATIVE_PATH__ADD_NAVMESH_BLOCKING_VOLUME(Volume volume, int flags)
	{
		auto retval = PATH::_ADD_NAVMESH_BLOCKING_VOLUME(volume, flags);
		return (bool)retval;
	}

	static void LUA_NATIVE_PATH__REMOVE_NAVMESH_BLOCKING_VOLUME(Volume volume)
	{
		PATH::_REMOVE_NAVMESH_BLOCKING_VOLUME(volume);
	}

	static bool LUA_NATIVE_PATH__DOES_NAVMESH_BLOCKING_VOLUME_EXIST(Volume volume)
	{
		auto retval = PATH::_DOES_NAVMESH_BLOCKING_VOLUME_EXIST(volume);
		return (bool)retval;
	}

	static void LUA_NATIVE_PATH__0x6DAD6630AE4A74CB(Any p0, Any p1)
	{
		PATH::_0x6DAD6630AE4A74CB(p0, p1);
	}

	static int LUA_NATIVE_PATH_NAVMESH_REQUEST_PATH(Ped ped, float x1, float y1, float z1, float x2, float y2, float z2, int bitFlag)
	{
		auto retval = PATH::NAVMESH_REQUEST_PATH(ped, x1, y1, z1, x2, y2, z2, bitFlag);
		return retval;
	}

	static bool LUA_NATIVE_PATH__NAVMESH_CLEAR_REQUESTED_PATH(int path)
	{
		auto retval = PATH::_NAVMESH_CLEAR_REQUESTED_PATH(path);
		return (bool)retval;
	}

	static int LUA_NATIVE_PATH__NAVMESH_REQUESTED_PATH_QUERY_STATUS(int path)
	{
		auto retval = PATH::_NAVMESH_REQUESTED_PATH_QUERY_STATUS(path);
		return retval;
	}

	static bool LUA_NATIVE_PATH__NAVMESH_REQUESTED_PATH_WAYPOINTS_FOUND(int path)
	{
		auto retval = PATH::_NAVMESH_REQUESTED_PATH_WAYPOINTS_FOUND(path);
		return (bool)retval;
	}

	static int LUA_NATIVE_PATH__NAVMESH_REQUESTED_PATH_WAYPOINTS_TERRAIN(int path)
	{
		auto retval = PATH::_NAVMESH_REQUESTED_PATH_WAYPOINTS_TERRAIN(path);
		return retval;
	}

	static int LUA_NATIVE_PATH__NAVMESH_REQUESTED_PATH_NUM_WAYPOINTS(int path)
	{
		auto retval = PATH::_NAVMESH_REQUESTED_PATH_NUM_WAYPOINTS(path);
		return retval;
	}

	static Vector3 LUA_NATIVE_PATH__NAVMESH_REQUESTED_PATH_WAYPOINT_BY_INDEX(int path, int waypointIndex)
	{
		auto retval = PATH::_NAVMESH_REQUESTED_PATH_WAYPOINT_BY_INDEX(path, waypointIndex);
		return retval;
	}

	static float LUA_NATIVE_PATH_GET_APPROX_FLOOR_FOR_POINT(float x, float y)
	{
		auto retval = PATH::GET_APPROX_FLOOR_FOR_POINT(x, y);
		return retval;
	}

	static void LUA_NATIVE_PATH_SET_AMBIENT_PED_RANGE_MULTIPLIER_THIS_FRAME(float multiplier)
	{
		PATH::SET_AMBIENT_PED_RANGE_MULTIPLIER_THIS_FRAME(multiplier);
	}

	static void LUA_NATIVE_PATH_SET_IGNORE_NO_GPS_FLAG(bool toggle)
	{
		PATH::SET_IGNORE_NO_GPS_FLAG(toggle);
	}

	static int LUA_NATIVE_PATH_GET_GPS_BLIP_ROUTE_LENGTH()
	{
		auto retval = PATH::GET_GPS_BLIP_ROUTE_LENGTH();
		return retval;
	}

	static Any LUA_NATIVE_PATH__0xEFC535C9FAF563B3(Any p0)
	{
		auto retval = PATH::_0xEFC535C9FAF563B3(p0);
		return retval;
	}

	static Any LUA_NATIVE_PATH__0x665B21666351CB37(Any p0, Any p1, Any p2)
	{
		auto retval = PATH::_0x665B21666351CB37(p0, p1, p2);
		return retval;
	}

	static bool LUA_NATIVE_PATH_GET_GPS_BLIP_ROUTE_FOUND()
	{
		auto retval = PATH::GET_GPS_BLIP_ROUTE_FOUND();
		return (bool)retval;
	}

	static Any LUA_NATIVE_PATH__0x54F4D7B6670FBB5A(Any p0, Any p1, Any p2, Any p3, Any p4)
	{
		auto retval = PATH::_0x54F4D7B6670FBB5A(p0, p1, p2, p3, p4);
		return retval;
	}

	static void LUA_NATIVE_PATH__0x34C9AF25649172D0(Any p0)
	{
		PATH::_0x34C9AF25649172D0(p0);
	}

	static void LUA_NATIVE_PATH__0xF2A2177AC848B3A8(Volume volume, int p1, int p2)
	{
		PATH::_0xF2A2177AC848B3A8(volume, p1, p2);
	}

	static void LUA_NATIVE_PATH__0x4BDEBEA5702B97A9(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5)
	{
		PATH::_0x4BDEBEA5702B97A9(p0, p1, p2, p3, p4, p5);
	}

	static void LUA_NATIVE_PATH__0x264E9A5CD78C338F(Any p0)
	{
		PATH::_0x264E9A5CD78C338F(p0);
	}

	static void LUA_NATIVE_PATH__0x869A7015BD4606E9(Any p0)
	{
		PATH::_0x869A7015BD4606E9(p0);
	}

	static Any LUA_NATIVE_PATH__SIMULATED_ROUTE_CREATE(float x1, float y1, float z1, float x2, float y2, float z2, int p6)
	{
		auto retval = PATH::_SIMULATED_ROUTE_CREATE(x1, y1, z1, x2, y2, z2, p6);
		return retval;
	}

	static void LUA_NATIVE_PATH__SIMULATED_ROUTE_DELETE(Any p0)
	{
		PATH::_SIMULATED_ROUTE_DELETE(p0);
	}

	static bool LUA_NATIVE_PATH__SIMULATED_ROUTE_EXISTS(Any p0)
	{
		auto retval = PATH::_SIMULATED_ROUTE_EXISTS(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_PATH_SIMULATED_ROUTE_IS_LOADED(Any p0)
	{
		auto retval = PATH::SIMULATED_ROUTE_IS_LOADED(p0);
		return (bool)retval;
	}

	static void LUA_NATIVE_PATH_SIMULATED_ROUTE_TRAVEL_TO_POINT(Any p0, float p1, float p2)
	{
		PATH::SIMULATED_ROUTE_TRAVEL_TO_POINT(p0, p1, p2);
	}

	static float LUA_NATIVE_PATH_SIMULATED_ROUTE_GET_ETA(Any p0)
	{
		auto retval = PATH::SIMULATED_ROUTE_GET_ETA(p0);
		return retval;
	}

	void RegisterNatives_PATH(sol::state& L)
	{
		auto PATH = L["PATH"].get_or_create<sol::table>();
		PATH.set_function("SET_ROADS_IN_AREA", LUA_NATIVE_PATH_SET_ROADS_IN_AREA);
		PATH.set_function("SET_ROADS_IN_ANGLED_AREA", LUA_NATIVE_PATH_SET_ROADS_IN_ANGLED_AREA);
		PATH.set_function("SET_ROADS_IN_VOLUME", LUA_NATIVE_PATH_SET_ROADS_IN_VOLUME);
		PATH.set_function("RESET_ROADS_IN_VOLUME", LUA_NATIVE_PATH_RESET_ROADS_IN_VOLUME);
		PATH.set_function("SET_ROADS_BACK_TO_ORIGINAL", LUA_NATIVE_PATH_SET_ROADS_BACK_TO_ORIGINAL);
		PATH.set_function("SET_ROADS_BACK_TO_ORIGINAL_IN_ANGLED_AREA", LUA_NATIVE_PATH_SET_ROADS_BACK_TO_ORIGINAL_IN_ANGLED_AREA);
		PATH.set_function("_0xAFE2AE66F6251C66", LUA_NATIVE_PATH__0xAFE2AE66F6251C66);
		PATH.set_function("_0x4358BCF14C91761C", LUA_NATIVE_PATH__0x4358BCF14C91761C);
		PATH.set_function("_0xB03944057FD735BA", LUA_NATIVE_PATH__0xB03944057FD735BA);
		PATH.set_function("_0x6C3F12ECEB6D2E2A", LUA_NATIVE_PATH__0x6C3F12ECEB6D2E2A);
		PATH.set_function("_0x5A4E1A41E3A02AD0", LUA_NATIVE_PATH__0x5A4E1A41E3A02AD0);
		PATH.set_function("GET_CLOSEST_VEHICLE_NODE", LUA_NATIVE_PATH_GET_CLOSEST_VEHICLE_NODE);
		PATH.set_function("_0xCA27A86CAA4E98ED", LUA_NATIVE_PATH__0xCA27A86CAA4E98ED);
		PATH.set_function("GET_CLOSEST_VEHICLE_NODE_WITH_HEADING", LUA_NATIVE_PATH_GET_CLOSEST_VEHICLE_NODE_WITH_HEADING);
		PATH.set_function("GET_NTH_CLOSEST_VEHICLE_NODE", LUA_NATIVE_PATH_GET_NTH_CLOSEST_VEHICLE_NODE);
		PATH.set_function("GET_NTH_CLOSEST_VEHICLE_NODE_ID", LUA_NATIVE_PATH_GET_NTH_CLOSEST_VEHICLE_NODE_ID);
		PATH.set_function("GET_NTH_CLOSEST_VEHICLE_NODE_WITH_HEADING", LUA_NATIVE_PATH_GET_NTH_CLOSEST_VEHICLE_NODE_WITH_HEADING);
		PATH.set_function("GET_NTH_CLOSEST_VEHICLE_NODE_ID_WITH_HEADING", LUA_NATIVE_PATH_GET_NTH_CLOSEST_VEHICLE_NODE_ID_WITH_HEADING);
		PATH.set_function("GET_NTH_CLOSEST_VEHICLE_NODE_FAVOUR_DIRECTION", LUA_NATIVE_PATH_GET_NTH_CLOSEST_VEHICLE_NODE_FAVOUR_DIRECTION);
		PATH.set_function("IS_VEHICLE_NODE_ID_VALID", LUA_NATIVE_PATH_IS_VEHICLE_NODE_ID_VALID);
		PATH.set_function("GET_VEHICLE_NODE_POSITION", LUA_NATIVE_PATH_GET_VEHICLE_NODE_POSITION);
		PATH.set_function("GET_VEHICLE_NODE_IS_SWITCHED_OFF", LUA_NATIVE_PATH_GET_VEHICLE_NODE_IS_SWITCHED_OFF);
		PATH.set_function("GET_CLOSEST_ROAD", LUA_NATIVE_PATH_GET_CLOSEST_ROAD);
		PATH.set_function("ARE_NODES_LOADED_FOR_AREA", LUA_NATIVE_PATH_ARE_NODES_LOADED_FOR_AREA);
		PATH.set_function("REQUEST_PATH_NODES_IN_AREA_THIS_FRAME", LUA_NATIVE_PATH_REQUEST_PATH_NODES_IN_AREA_THIS_FRAME);
		PATH.set_function("GET_RANDOM_VEHICLE_NODE", LUA_NATIVE_PATH_GET_RANDOM_VEHICLE_NODE);
		PATH.set_function("_GET_SPAWN_DATA_FOR_ROAD_NODE", LUA_NATIVE_PATH__GET_SPAWN_DATA_FOR_ROAD_NODE);
		PATH.set_function("IS_POINT_ON_ROAD", LUA_NATIVE_PATH_IS_POINT_ON_ROAD);
		PATH.set_function("SET_PED_PATHS_IN_AREA", LUA_NATIVE_PATH_SET_PED_PATHS_IN_AREA);
		PATH.set_function("_0xE5EF9DE716FF737E", LUA_NATIVE_PATH__0xE5EF9DE716FF737E);
		PATH.set_function("GET_SAFE_COORD_FOR_PED", LUA_NATIVE_PATH_GET_SAFE_COORD_FOR_PED);
		PATH.set_function("SET_PED_PATHS_BACK_TO_ORIGINAL", LUA_NATIVE_PATH_SET_PED_PATHS_BACK_TO_ORIGINAL);
		PATH.set_function("_0xCF213A5FC3ABFC08", LUA_NATIVE_PATH__0xCF213A5FC3ABFC08);
		PATH.set_function("ADD_NAVMESH_REQUIRED_REGION", LUA_NATIVE_PATH_ADD_NAVMESH_REQUIRED_REGION);
		PATH.set_function("IS_NAVMESH_LOADED_IN_AREA", LUA_NATIVE_PATH_IS_NAVMESH_LOADED_IN_AREA);
		PATH.set_function("GET_NUM_NAVMESHES_EXISTING_IN_AREA", LUA_NATIVE_PATH_GET_NUM_NAVMESHES_EXISTING_IN_AREA);
		PATH.set_function("_NAVMESH_ACTIVATE_SWAP", LUA_NATIVE_PATH__NAVMESH_ACTIVATE_SWAP);
		PATH.set_function("_NAVMESH_DEACTIVATE_SWAP", LUA_NATIVE_PATH__NAVMESH_DEACTIVATE_SWAP);
		PATH.set_function("_NAVMESH_IS_SWAP_ACTIVE", LUA_NATIVE_PATH__NAVMESH_IS_SWAP_ACTIVE);
		PATH.set_function("_NAVMESH_DOES_SWAP_EXIST", LUA_NATIVE_PATH__NAVMESH_DOES_SWAP_EXIST);
		PATH.set_function("_0x5A3B54ADDF5472A3", LUA_NATIVE_PATH__0x5A3B54ADDF5472A3);
		PATH.set_function("_0xA33914B00CA55756", LUA_NATIVE_PATH__0xA33914B00CA55756);
		PATH.set_function("_NAVMESH_ASSIGN_NAVMESH_TO_VEHICLE", LUA_NATIVE_PATH__NAVMESH_ASSIGN_NAVMESH_TO_VEHICLE);
		PATH.set_function("ADD_NAVMESH_BLOCKING_OBJECT", LUA_NATIVE_PATH_ADD_NAVMESH_BLOCKING_OBJECT);
		PATH.set_function("REMOVE_NAVMESH_BLOCKING_OBJECT", LUA_NATIVE_PATH_REMOVE_NAVMESH_BLOCKING_OBJECT);
		PATH.set_function("DOES_NAVMESH_BLOCKING_OBJECT_EXIST", LUA_NATIVE_PATH_DOES_NAVMESH_BLOCKING_OBJECT_EXIST);
		PATH.set_function("_ADD_NAVMESH_BLOCKING_VOLUME", LUA_NATIVE_PATH__ADD_NAVMESH_BLOCKING_VOLUME);
		PATH.set_function("_REMOVE_NAVMESH_BLOCKING_VOLUME", LUA_NATIVE_PATH__REMOVE_NAVMESH_BLOCKING_VOLUME);
		PATH.set_function("_DOES_NAVMESH_BLOCKING_VOLUME_EXIST", LUA_NATIVE_PATH__DOES_NAVMESH_BLOCKING_VOLUME_EXIST);
		PATH.set_function("_0x6DAD6630AE4A74CB", LUA_NATIVE_PATH__0x6DAD6630AE4A74CB);
		PATH.set_function("NAVMESH_REQUEST_PATH", LUA_NATIVE_PATH_NAVMESH_REQUEST_PATH);
		PATH.set_function("_NAVMESH_CLEAR_REQUESTED_PATH", LUA_NATIVE_PATH__NAVMESH_CLEAR_REQUESTED_PATH);
		PATH.set_function("_NAVMESH_REQUESTED_PATH_QUERY_STATUS", LUA_NATIVE_PATH__NAVMESH_REQUESTED_PATH_QUERY_STATUS);
		PATH.set_function("_NAVMESH_REQUESTED_PATH_WAYPOINTS_FOUND", LUA_NATIVE_PATH__NAVMESH_REQUESTED_PATH_WAYPOINTS_FOUND);
		PATH.set_function("_NAVMESH_REQUESTED_PATH_WAYPOINTS_TERRAIN", LUA_NATIVE_PATH__NAVMESH_REQUESTED_PATH_WAYPOINTS_TERRAIN);
		PATH.set_function("_NAVMESH_REQUESTED_PATH_NUM_WAYPOINTS", LUA_NATIVE_PATH__NAVMESH_REQUESTED_PATH_NUM_WAYPOINTS);
		PATH.set_function("_NAVMESH_REQUESTED_PATH_WAYPOINT_BY_INDEX", LUA_NATIVE_PATH__NAVMESH_REQUESTED_PATH_WAYPOINT_BY_INDEX);
		PATH.set_function("GET_APPROX_FLOOR_FOR_POINT", LUA_NATIVE_PATH_GET_APPROX_FLOOR_FOR_POINT);
		PATH.set_function("SET_AMBIENT_PED_RANGE_MULTIPLIER_THIS_FRAME", LUA_NATIVE_PATH_SET_AMBIENT_PED_RANGE_MULTIPLIER_THIS_FRAME);
		PATH.set_function("SET_IGNORE_NO_GPS_FLAG", LUA_NATIVE_PATH_SET_IGNORE_NO_GPS_FLAG);
		PATH.set_function("GET_GPS_BLIP_ROUTE_LENGTH", LUA_NATIVE_PATH_GET_GPS_BLIP_ROUTE_LENGTH);
		PATH.set_function("_0xEFC535C9FAF563B3", LUA_NATIVE_PATH__0xEFC535C9FAF563B3);
		PATH.set_function("_0x665B21666351CB37", LUA_NATIVE_PATH__0x665B21666351CB37);
		PATH.set_function("GET_GPS_BLIP_ROUTE_FOUND", LUA_NATIVE_PATH_GET_GPS_BLIP_ROUTE_FOUND);
		PATH.set_function("_0x54F4D7B6670FBB5A", LUA_NATIVE_PATH__0x54F4D7B6670FBB5A);
		PATH.set_function("_0x34C9AF25649172D0", LUA_NATIVE_PATH__0x34C9AF25649172D0);
		PATH.set_function("_0xF2A2177AC848B3A8", LUA_NATIVE_PATH__0xF2A2177AC848B3A8);
		PATH.set_function("_0x4BDEBEA5702B97A9", LUA_NATIVE_PATH__0x4BDEBEA5702B97A9);
		PATH.set_function("_0x264E9A5CD78C338F", LUA_NATIVE_PATH__0x264E9A5CD78C338F);
		PATH.set_function("_0x869A7015BD4606E9", LUA_NATIVE_PATH__0x869A7015BD4606E9);
		PATH.set_function("_SIMULATED_ROUTE_CREATE", LUA_NATIVE_PATH__SIMULATED_ROUTE_CREATE);
		PATH.set_function("_SIMULATED_ROUTE_DELETE", LUA_NATIVE_PATH__SIMULATED_ROUTE_DELETE);
		PATH.set_function("_SIMULATED_ROUTE_EXISTS", LUA_NATIVE_PATH__SIMULATED_ROUTE_EXISTS);
		PATH.set_function("SIMULATED_ROUTE_IS_LOADED", LUA_NATIVE_PATH_SIMULATED_ROUTE_IS_LOADED);
		PATH.set_function("SIMULATED_ROUTE_TRAVEL_TO_POINT", LUA_NATIVE_PATH_SIMULATED_ROUTE_TRAVEL_TO_POINT);
		PATH.set_function("SIMULATED_ROUTE_GET_ETA", LUA_NATIVE_PATH_SIMULATED_ROUTE_GET_ETA);
	}
}
