#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static void LUA_NATIVE_TASK_TASK_PAUSE(Ped ped, int ms)
	{
		TASK::TASK_PAUSE(ped, ms);
	}

	static void LUA_NATIVE_TASK_TASK_STAND_STILL(Ped ped, int time)
	{
		TASK::TASK_STAND_STILL(ped, time);
	}

	static void LUA_NATIVE_TASK_TASK_JUMP(Ped ped, bool unused)
	{
		TASK::TASK_JUMP(ped, unused);
	}

	static void LUA_NATIVE_TASK__TASK_JUMP_2(Ped ped, float x, float y, float z, Entity entity)
	{
		TASK::_TASK_JUMP_2(ped, x, y, z, entity);
	}

	static void LUA_NATIVE_TASK_TASK_COWER(Ped ped, int duration, Ped pedToCowerFrom, sol::stack_object p3)
	{
		TASK::TASK_COWER(ped, duration, pedToCowerFrom, p3.is<const char*>() ? p3.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_TASK_TASK_HANDS_UP(Ped ped, int duration, Ped facingPed, int timeToFacePed, int flags)
	{
		TASK::TASK_HANDS_UP(ped, duration, facingPed, timeToFacePed, flags);
	}

	static void LUA_NATIVE_TASK_TASK_KNOCKED_OUT(Ped ped, float p1, bool permanently)
	{
		TASK::TASK_KNOCKED_OUT(ped, p1, permanently);
	}

	static void LUA_NATIVE_TASK_TASK_KNOCKED_OUT_AND_HOGTIED(Ped ped, float koTimeOffset, int flags)
	{
		TASK::TASK_KNOCKED_OUT_AND_HOGTIED(ped, koTimeOffset, flags);
	}

	static void LUA_NATIVE_TASK__TASK_KNOCKED_OUT_SET_DURATION(Ped ped, float koTimeDuration)
	{
		TASK::_TASK_KNOCKED_OUT_SET_DURATION(ped, koTimeDuration);
	}

	static void LUA_NATIVE_TASK__TASK_KNOCKED_OUT_SET_TUNING(Ped ped, float tuning)
	{
		TASK::_TASK_KNOCKED_OUT_SET_TUNING(ped, tuning);
	}

	static void LUA_NATIVE_TASK_UPDATE_TASK_HANDS_UP_DURATION(Ped ped, int duration)
	{
		TASK::UPDATE_TASK_HANDS_UP_DURATION(ped, duration);
	}

	static void LUA_NATIVE_TASK__0x28EF780BDEA8A639(Ped ped, Ped facingPed)
	{
		TASK::_0x28EF780BDEA8A639(ped, facingPed);
	}

	static void LUA_NATIVE_TASK_TASK_DUCK(Ped ped, int p1)
	{
		TASK::TASK_DUCK(ped, p1);
	}

	static void LUA_NATIVE_TASK__TASK_BOARD_VEHICLE(Ped ped, Vehicle vehicle, int p2, Any p3, int speed, int boardingFlags)
	{
		TASK::_TASK_BOARD_VEHICLE(ped, vehicle, p2, p3, speed, boardingFlags);
	}

	static void LUA_NATIVE_TASK__TASK_DISEMBARK_VEHICLE(Any p0, Vehicle vehicle, int p2, Any p3, float p4, Any p5)
	{
		TASK::_TASK_DISEMBARK_VEHICLE(p0, vehicle, p2, p3, p4, p5);
	}

	static void LUA_NATIVE_TASK__TASK_BOARD_VEHICLE_2(Ped ped, Any p1, int p2, float speed, int boardingFlags)
	{
		TASK::_TASK_BOARD_VEHICLE_2(ped, p1, p2, speed, boardingFlags);
	}

	static void LUA_NATIVE_TASK_TASK_DISEMBARK_NEAREST_TRAIN_CARRIAGE(Ped ped, float p1, int flags)
	{
		TASK::TASK_DISEMBARK_NEAREST_TRAIN_CARRIAGE(ped, p1, flags);
	}

	static void LUA_NATIVE_TASK_TASK_ENTER_VEHICLE(Ped ped, Vehicle vehicle, int timeout, int seat, float speed, int flag, Any p6)
	{
		TASK::TASK_ENTER_VEHICLE(ped, vehicle, timeout, seat, speed, flag, p6);
	}

	static void LUA_NATIVE_TASK_TASK_LEAVE_VEHICLE(Ped ped, Vehicle vehicle, int flags, Ped unkPed)
	{
		TASK::TASK_LEAVE_VEHICLE(ped, vehicle, flags, unkPed);
	}

	static void LUA_NATIVE_TASK_TASK_MOUNT_ANIMAL(Ped ped, Ped mount, int timer, int seatIndex, float pedSpeed, int mountStyle, Any p6, Any p7)
	{
		TASK::TASK_MOUNT_ANIMAL(ped, mount, timer, seatIndex, pedSpeed, mountStyle, p6, p7);
	}

	static void LUA_NATIVE_TASK_TASK_DISMOUNT_ANIMAL(Ped rider, int taskFlag, Any p2, Any p3, Any p4, Ped targetPed)
	{
		TASK::TASK_DISMOUNT_ANIMAL(rider, taskFlag, p2, p3, p4, targetPed);
	}

	static void LUA_NATIVE_TASK_TASK_HITCH_ANIMAL(Ped ped, int scenarioPoint, int flag)
	{
		TASK::TASK_HITCH_ANIMAL(ped, scenarioPoint, flag);
	}

	static void LUA_NATIVE_TASK__0xE05A5D39BE6E93AF(Any p0)
	{
		TASK::_0xE05A5D39BE6E93AF(p0);
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_DRIVE_TO_COORD(Ped ped, Vehicle vehicle, float x, float y, float z, float speed, int drivingStyle, Hash vehicleModel, int drivingMode, float stopRange, float straightLineDist)
	{
		TASK::TASK_VEHICLE_DRIVE_TO_COORD(ped, vehicle, x, y, z, speed, drivingStyle, vehicleModel, drivingMode, stopRange, straightLineDist);
	}

	static void LUA_NATIVE_TASK__TASK_VEHICLE_DRIVE_TO_COORD_2(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8)
	{
		TASK::_TASK_VEHICLE_DRIVE_TO_COORD_2(ped, p1, p2, p3, p4, p5, p6, p7, p8);
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_DRIVE_WANDER(Ped ped, Vehicle vehicle, float speed, int drivingStyle)
	{
		TASK::TASK_VEHICLE_DRIVE_WANDER(ped, vehicle, speed, drivingStyle);
	}

	static void LUA_NATIVE_TASK_TASK_FOLLOW_TO_OFFSET_OF_ENTITY(Ped ped, Entity entity, float offsetX, float offsetY, float offsetZ, float movementSpeed, int timeout, float stoppingRange, bool persistFollowing, bool p9, bool walkOnly, bool p11, bool p12, bool p13)
	{
		TASK::TASK_FOLLOW_TO_OFFSET_OF_ENTITY(ped, entity, offsetX, offsetY, offsetZ, movementSpeed, timeout, stoppingRange, persistFollowing, p9, walkOnly, p11, p12, p13);
	}

	static void LUA_NATIVE_TASK_TASK_FOLLOW_TO_OFFSET_OF_COORD(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14)
	{
		TASK::TASK_FOLLOW_TO_OFFSET_OF_COORD(ped, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
	}

	static void LUA_NATIVE_TASK__UPDATE_TASK_GO_TO_COORD_WITH_OFFSET(Ped ped, float targetX, float targetY, float targetZ, float offsetX, float offsetY, float offsetZ, float speed, float tolerance)
	{
		TASK::_UPDATE_TASK_GO_TO_COORD_WITH_OFFSET(ped, targetX, targetY, targetZ, offsetX, offsetY, offsetZ, speed, tolerance);
	}

	static void LUA_NATIVE_TASK_TASK_GO_STRAIGHT_TO_COORD(Ped ped, float x, float y, float z, float moveBlendSpeedY, int timeBeforeTeleport, float finalHeading, float targetRadius, int p8)
	{
		TASK::TASK_GO_STRAIGHT_TO_COORD(ped, x, y, z, moveBlendSpeedY, timeBeforeTeleport, finalHeading, targetRadius, p8);
	}

	static void LUA_NATIVE_TASK_TASK_GO_STRAIGHT_TO_COORD_RELATIVE_TO_ENTITY(Ped ped, Entity entity, float xOffset, float yOffset, float zOffset, int moveBlendRatio, int timeBeforeTeleport, int p7)
	{
		TASK::TASK_GO_STRAIGHT_TO_COORD_RELATIVE_TO_ENTITY(ped, entity, xOffset, yOffset, zOffset, moveBlendRatio, timeBeforeTeleport, p7);
	}

	static void LUA_NATIVE_TASK_TASK_MOVE_IN_TRAFFIC(Ped ped, float p1, Any p2, Any p3)
	{
		TASK::TASK_MOVE_IN_TRAFFIC(ped, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_TASK_MOVE_IN_TRAFFIC_TO_DESTINATION(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7)
	{
		TASK::TASK_MOVE_IN_TRAFFIC_TO_DESTINATION(ped, p1, p2, p3, p4, p5, p6, p7);
	}

	static void LUA_NATIVE_TASK_TASK_MOVE_IN_TRAFFIC_AWAY_FROM_ENTITY(Ped ped, Any p1, Any p2, Any p3, Any p4)
	{
		TASK::TASK_MOVE_IN_TRAFFIC_AWAY_FROM_ENTITY(ped, p1, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK__0xBAAB791AA72C2821(Any p0, Any p1)
	{
		TASK::_0xBAAB791AA72C2821(p0, p1);
	}

	static void LUA_NATIVE_TASK_TASK_MOVE_FOLLOW_ROAD_USING_NAVMESH(Ped ped, float moveBlendRatio, float x, float y, float z, Any p5)
	{
		TASK::TASK_MOVE_FOLLOW_ROAD_USING_NAVMESH(ped, moveBlendRatio, x, y, z, p5);
	}

	static void LUA_NATIVE_TASK_TASK_ACHIEVE_HEADING(Ped ped, float heading, int timeout)
	{
		TASK::TASK_ACHIEVE_HEADING(ped, heading, timeout);
	}

	static void LUA_NATIVE_TASK_TASK_FLUSH_ROUTE()
	{
		TASK::TASK_FLUSH_ROUTE();
	}

	static void LUA_NATIVE_TASK_TASK_EXTEND_ROUTE(float x, float y, float z)
	{
		TASK::TASK_EXTEND_ROUTE(x, y, z);
	}

	static void LUA_NATIVE_TASK_TASK_FOLLOW_POINT_ROUTE(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5)
	{
		TASK::TASK_FOLLOW_POINT_ROUTE(ped, p1, p2, p3, p4, p5);
	}

	static void LUA_NATIVE_TASK_TASK_ENTER_ANIM_SCENE(Ped ped, AnimScene animScene, sol::stack_object entityName, sol::stack_object playbackListName, float enterSpeed, bool bAutoStart, int flag, int p7, float p8)
	{
		TASK::TASK_ENTER_ANIM_SCENE(ped, animScene, entityName.is<const char*>() ? entityName.as<const char*>() : nullptr, playbackListName.is<const char*>() ? playbackListName.as<const char*>() : nullptr, enterSpeed, bAutoStart, flag, p7, p8);
	}

	static void LUA_NATIVE_TASK_TASK_MOVE_BE_IN_FORMATION(Ped ped, Any p1, float p2, float p3, float p4, float p5, Any p6)
	{
		TASK::TASK_MOVE_BE_IN_FORMATION(ped, p1, p2, p3, p4, p5, p6);
	}

	static void LUA_NATIVE_TASK_TASK_GO_TO_ENTITY(Ped ped, Entity target, int duration, float distance, float speed, float p5, int p6)
	{
		TASK::TASK_GO_TO_ENTITY(ped, target, duration, distance, speed, p5, p6);
	}

	static void LUA_NATIVE_TASK_TASK_FOLLOW_AND_CONVERSE_WITH_PED(Ped ped, Ped targetPed, Any p2, Any p3, float p4, float p5, int p6, Any p7, Any p8, float p9, float p10)
	{
		TASK::TASK_FOLLOW_AND_CONVERSE_WITH_PED(ped, targetPed, p2, p3, p4, p5, p6, p7, p8, p9, p10);
	}

	static void LUA_NATIVE_TASK__0xA052608A12559BBB(Any p0, Any p1)
	{
		TASK::_0xA052608A12559BBB(p0, p1);
	}

	static void LUA_NATIVE_TASK_TASK_WANDER_AND_CONVERSE_WITH_PED(Ped ped, Any p1, Any p2, Any p3)
	{
		TASK::TASK_WANDER_AND_CONVERSE_WITH_PED(ped, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_TASK_LEAD_AND_CONVERSE(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8)
	{
		TASK::TASK_LEAD_AND_CONVERSE(ped, p1, p2, p3, p4, p5, p6, p7, p8);
	}

	static void LUA_NATIVE_TASK__0xDE0C8B145EA466FF(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5)
	{
		TASK::_0xDE0C8B145EA466FF(p0, p1, p2, p3, p4, p5);
	}

	static void LUA_NATIVE_TASK_TASK_SEEK_CLEAR_LOS_TO_ENTITY(Ped ped, Entity entity, float p2, float p3, float p4)
	{
		TASK::TASK_SEEK_CLEAR_LOS_TO_ENTITY(ped, entity, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK_TASK_GO_TO_WHISTLE(Ped ped, Ped p1, int whistleType)
	{
		TASK::TASK_GO_TO_WHISTLE(ped, p1, whistleType);
	}

	static float LUA_NATIVE_TASK__GET_WHISTLE_RANGE_MIN_FOR_BONDING_LEVEL(int bondingLevel)
	{
		auto retval = TASK::_GET_WHISTLE_RANGE_MIN_FOR_BONDING_LEVEL(bondingLevel);
		return retval;
	}

	static float LUA_NATIVE_TASK__GET_WHISTLE_RANGE_MAX_FOR_BONDING_LEVEL(int bondingLevel)
	{
		auto retval = TASK::_GET_WHISTLE_RANGE_MAX_FOR_BONDING_LEVEL(bondingLevel);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_LEAD_HORSE(Ped ped, Ped horse)
	{
		TASK::TASK_LEAD_HORSE(ped, horse);
	}

	static void LUA_NATIVE_TASK_TASK_STOP_LEADING_HORSE(Ped ped)
	{
		TASK::TASK_STOP_LEADING_HORSE(ped);
	}

	static void LUA_NATIVE_TASK__TASK_FLEE_FROM_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11)
	{
		TASK::_TASK_FLEE_FROM_COORD(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
	}

	static void LUA_NATIVE_TASK__TASK_FLEE_FROM_PED(Ped ped, Ped fleeFromTarget, float x, float y, float z, float distance, int p6, int p7, float p8, Ped targetPed)
	{
		TASK::_TASK_FLEE_FROM_PED(ped, fleeFromTarget, x, y, z, distance, p6, p7, p8, targetPed);
	}

	static void LUA_NATIVE_TASK_TASK_SMART_FLEE_COORD(Ped ped, float x, float y, float z, float distance, int time, int fleeType, float fleeSpeed)
	{
		TASK::TASK_SMART_FLEE_COORD(ped, x, y, z, distance, time, fleeType, fleeSpeed);
	}

	static void LUA_NATIVE_TASK_TASK_SMART_FLEE_PED(Ped ped, Ped fleeFromTarget, float fleeDistance, int fleeTime, int fleeType, float fleeSpeed, Ped targetPed)
	{
		TASK::TASK_SMART_FLEE_PED(ped, fleeFromTarget, fleeDistance, fleeTime, fleeType, fleeSpeed, targetPed);
	}

	static void LUA_NATIVE_TASK__0x673A8779D229BA5A(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5)
	{
		TASK::_0x673A8779D229BA5A(p0, p1, p2, p3, p4, p5);
	}

	static void LUA_NATIVE_TASK__0x2E1D6D87346BB7D2(Any p0, Any p1, Any p2, Any p3)
	{
		TASK::_0x2E1D6D87346BB7D2(p0, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_TASK_FLEE_COORD(Ped ped, float x, float y, float z, int fleeStyle, int p5, float p6, int duration, int p8)
	{
		TASK::TASK_FLEE_COORD(ped, x, y, z, fleeStyle, p5, p6, duration, p8);
	}

	static void LUA_NATIVE_TASK_TASK_FLEE_PED(Ped ped, Ped fleeFromTarget, int fleeStyle, int flag, float p4, int p5, int p6)
	{
		TASK::TASK_FLEE_PED(ped, fleeFromTarget, fleeStyle, flag, p4, p5, p6);
	}

	static void LUA_NATIVE_TASK_TASK_FLEE_COORD_VIA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11)
	{
		TASK::TASK_FLEE_COORD_VIA(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
	}

	static void LUA_NATIVE_TASK_TASK_FLEE_PED_VIA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9)
	{
		TASK::TASK_FLEE_PED_VIA(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
	}

	static void LUA_NATIVE_TASK__ADD_FLEE_TARGET_COORDS(Ped ped, float x, float y, float z, float p4)
	{
		TASK::_ADD_FLEE_TARGET_COORDS(ped, x, y, z, p4);
	}

	static void LUA_NATIVE_TASK_ADD_FLEE_TARGET_PED(Ped ped, Ped targetPed, float p2)
	{
		TASK::ADD_FLEE_TARGET_PED(ped, targetPed, p2);
	}

	static void LUA_NATIVE_TASK__0xA42DC7919159CCCF(Any p0)
	{
		TASK::_0xA42DC7919159CCCF(p0);
	}

	static void LUA_NATIVE_TASK_TASK_FLY_AWAY(Ped ped, Ped fleeFromTarget)
	{
		TASK::TASK_FLY_AWAY(ped, fleeFromTarget);
	}

	static void LUA_NATIVE_TASK_TASK_FLY_TO_COORD(Ped ped, float travelMbr, float x, float y, float z, bool p5, bool p6)
	{
		TASK::TASK_FLY_TO_COORD(ped, travelMbr, x, y, z, p5, p6);
	}

	static void LUA_NATIVE_TASK_TASK_FLYING_CIRCLE(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6)
	{
		TASK::TASK_FLYING_CIRCLE(ped, p1, p2, p3, p4, p5, p6);
	}

	static void LUA_NATIVE_TASK_TASK_WALK_AWAY(Ped ped, Entity entity)
	{
		TASK::TASK_WALK_AWAY(ped, entity);
	}

	static void LUA_NATIVE_TASK_TASK_SHOCKING_EVENT_REACT(Ped ped, Any p1, Any p2)
	{
		TASK::TASK_SHOCKING_EVENT_REACT(ped, p1, p2);
	}

	static void LUA_NATIVE_TASK_TASK_REACT(Ped ped, Entity reactingTo, float x, float y, float z, sol::stack_object reactionName, float p6, float p7, int p8)
	{
		TASK::TASK_REACT(ped, reactingTo, x, y, z, reactionName.is<const char*>() ? reactionName.as<const char*>() : nullptr, p6, p7, p8);
	}

	static void LUA_NATIVE_TASK_TASK_WANDER_IN_AREA(Ped ped, float x, float y, float z, float radius, float p5, float p6, int p7)
	{
		TASK::TASK_WANDER_IN_AREA(ped, x, y, z, radius, p5, p6, p7);
	}

	static void LUA_NATIVE_TASK_TASK_WANDER_IN_VOLUME(Ped ped, Volume volume, float p2, float p3, int p4)
	{
		TASK::TASK_WANDER_IN_VOLUME(ped, volume, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK_TASK_WANDER_STANDARD(Ped ped, float p1, int p2)
	{
		TASK::TASK_WANDER_STANDARD(ped, p1, p2);
	}

	static void LUA_NATIVE_TASK_TASK_WANDER_SWIM(Ped ped, Any p1)
	{
		TASK::TASK_WANDER_SWIM(ped, p1);
	}

	static void LUA_NATIVE_TASK_TASK_PLANT_BOMB(Ped ped, float x, float y, float z, float heading)
	{
		TASK::TASK_PLANT_BOMB(ped, x, y, z, heading);
	}

	static void LUA_NATIVE_TASK_TASK_HORSE_ACTION(Ped ped, int action, Ped targetPed, Any p3)
	{
		TASK::TASK_HORSE_ACTION(ped, action, targetPed, p3);
	}

	static void LUA_NATIVE_TASK_TASK_ANIMAL_INTERACTION(Ped ped, Ped targetPed, Hash interactionType, Hash interactionModel, bool skipIdleAnimationClip)
	{
		TASK::TASK_ANIMAL_INTERACTION(ped, targetPed, interactionType, interactionModel, skipIdleAnimationClip);
	}

	static void LUA_NATIVE_TASK_TASK_COMBAT_ANIMAL_WARN(Ped ped, Any p1, Any p2)
	{
		TASK::TASK_COMBAT_ANIMAL_WARN(ped, p1, p2);
	}

	static void LUA_NATIVE_TASK_TASK_COMBAT_ANIMAL_CHARGE_PED(Ped ped, Ped targetPed, bool p2, Any p3, Any p4, Any p5, Any p6)
	{
		TASK::TASK_COMBAT_ANIMAL_CHARGE_PED(ped, targetPed, p2, p3, p4, p5, p6);
	}

	static Any LUA_NATIVE_TASK__0x76610D12A838EBDE(Any p0)
	{
		auto retval = TASK::_0x76610D12A838EBDE(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_AMBIENT_ANIMAL_STALK(Ped ped, Any p1, Any p2)
	{
		TASK::TASK_AMBIENT_ANIMAL_STALK(ped, p1, p2);
	}

	static void LUA_NATIVE_TASK_TASK_AMBIENT_ANIMAL_HUNT(Ped ped, Any p1, Any p2)
	{
		TASK::TASK_AMBIENT_ANIMAL_HUNT(ped, p1, p2);
	}

	static void LUA_NATIVE_TASK_TASK_ANIMAL_UNALERTED(Ped ped, Any p1, Any p2, Any p3, Any p4)
	{
		TASK::TASK_ANIMAL_UNALERTED(ped, p1, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK_TASK_ANIMAL_ALERTED(Ped ped, Any p1, Any p2)
	{
		TASK::TASK_ANIMAL_ALERTED(ped, p1, p2);
	}

	static void LUA_NATIVE_TASK_TASK_ANIMAL_FLEE(Ped ped, Ped targetPed, Any p2)
	{
		TASK::TASK_ANIMAL_FLEE(ped, targetPed, p2);
	}

	static Ped LUA_NATIVE_TASK__FIND_NEAREST_PED_AROUND_ANIMAL(Ped animalPed, bool aliveOnly, bool deadOnly, bool preferDeadPredators)
	{
		auto retval = TASK::_FIND_NEAREST_PED_AROUND_ANIMAL(animalPed, aliveOnly, deadOnly, preferDeadPredators);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_EAT(Ped ped, Any p1, Any p2)
	{
		TASK::TASK_EAT(ped, p1, p2);
	}

	static void LUA_NATIVE_TASK_TASK_BARK(Ped ped, Ped barkAtTarget, Hash mood)
	{
		TASK::TASK_BARK(ped, barkAtTarget, mood);
	}

	static void LUA_NATIVE_TASK_TASK_FOLLOW_PAVEMENT_TO_COORD(Ped ped, uintptr_t args)
	{
		TASK::TASK_FOLLOW_PAVEMENT_TO_COORD(ped, reinterpret_cast<void*>(args));
	}

	static void LUA_NATIVE_TASK_TASK_FOLLOW_NAV_MESH_TO_COORD(Ped ped, float x, float y, float z, float speedMultiplier, int timeout, float stoppingRange, int flags, float heading)
	{
		TASK::TASK_FOLLOW_NAV_MESH_TO_COORD(ped, x, y, z, speedMultiplier, timeout, stoppingRange, flags, heading);
	}

	static void LUA_NATIVE_TASK_TASK_FOLLOW_NAV_MESH_TO_COORD_ADVANCED(Ped ped, float x, float y, float z, float speedMultiplier, int timeout, float stoppingRange, int flags, float p8, float p9, float p10, Entity entity, float unk)
	{
		TASK::TASK_FOLLOW_NAV_MESH_TO_COORD_ADVANCED(ped, x, y, z, speedMultiplier, timeout, stoppingRange, flags, p8, p9, p10, entity, unk);
	}

	static void LUA_NATIVE_TASK_SET_PED_PATH_CAN_USE_CLIMBOVERS(Ped ped, bool toggle)
	{
		TASK::SET_PED_PATH_CAN_USE_CLIMBOVERS(ped, toggle);
	}

	static void LUA_NATIVE_TASK_SET_PED_PATH_CAN_USE_LADDERS(Ped ped, bool toggle)
	{
		TASK::SET_PED_PATH_CAN_USE_LADDERS(ped, toggle);
	}

	static void LUA_NATIVE_TASK_SET_PED_PATH_CAN_DROP_FROM_HEIGHT(Ped ped, bool toggle)
	{
		TASK::SET_PED_PATH_CAN_DROP_FROM_HEIGHT(ped, toggle);
	}

	static Any LUA_NATIVE_TASK__0xE6A151364C600B24(Any p0)
	{
		auto retval = TASK::_0xE6A151364C600B24(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK__0x1632EB9386CDBE64(Any p0, Any p1)
	{
		TASK::_0x1632EB9386CDBE64(p0, p1);
	}

	static void LUA_NATIVE_TASK_SET_PED_PATH_CLIMB_COST_MODIFIER(Ped ped, float modifier)
	{
		TASK::SET_PED_PATH_CLIMB_COST_MODIFIER(ped, modifier);
	}

	static void LUA_NATIVE_TASK_SET_PED_PATH_DEEP_SNOW_COST_MODIFIER(Ped ped, float modifier)
	{
		TASK::SET_PED_PATH_DEEP_SNOW_COST_MODIFIER(ped, modifier);
	}

	static void LUA_NATIVE_TASK_SET_PED_PATH_FOLIAGE_COST_MODIFIER(Ped ped, float modifier)
	{
		TASK::SET_PED_PATH_FOLIAGE_COST_MODIFIER(ped, modifier);
	}

	static void LUA_NATIVE_TASK__0x8798CF6815B8FE0F(Any p0, Any p1)
	{
		TASK::_0x8798CF6815B8FE0F(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x5B68D0007D9C92EB(Any p0, Any p1)
	{
		TASK::_0x5B68D0007D9C92EB(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x82ED59F095056550(Any p0, Any p1)
	{
		TASK::_0x82ED59F095056550(p0, p1);
	}

	static void LUA_NATIVE_TASK__0xE01C8DC8EDD28D31(Any p0, Any p1)
	{
		TASK::_0xE01C8DC8EDD28D31(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x098CAA6DBE7D8D82(Any p0, Any p1)
	{
		TASK::_0x098CAA6DBE7D8D82(p0, p1);
	}

	static bool LUA_NATIVE_TASK__GET_PED_IS_IGNORING_DEAD_BODIES(Ped ped)
	{
		auto retval = TASK::_GET_PED_IS_IGNORING_DEAD_BODIES(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__SET_PED_IGNORE_DEAD_BODIES(Ped ped, bool toggle)
	{
		TASK::_SET_PED_IGNORE_DEAD_BODIES(ped, toggle);
	}

	static void LUA_NATIVE_TASK__SET_PED_PATH_LADDER_COST_MODIFIER(Ped ped, float modifier)
	{
		TASK::_SET_PED_PATH_LADDER_COST_MODIFIER(ped, modifier);
	}

	static void LUA_NATIVE_TASK_SET_PED_PATH_MAY_ENTER_WATER(Ped ped, bool mayEnterWater)
	{
		TASK::SET_PED_PATH_MAY_ENTER_WATER(ped, mayEnterWater);
	}

	static void LUA_NATIVE_TASK__SET_PED_PATH_MAY_ENTER_DEEP_WATER(Ped ped, bool mayEnterDeepWater)
	{
		TASK::_SET_PED_PATH_MAY_ENTER_DEEP_WATER(ped, mayEnterDeepWater);
	}

	static void LUA_NATIVE_TASK__SET_PED_PATH_PREFER_STAY_IN_WATER(Ped ped, bool preferStayInWater, float p2)
	{
		TASK::_SET_PED_PATH_PREFER_STAY_IN_WATER(ped, preferStayInWater, p2);
	}

	static void LUA_NATIVE_TASK__0xF948F4356F010F11(Any p0, Any p1, Any p2)
	{
		TASK::_0xF948F4356F010F11(p0, p1, p2);
	}

	static void LUA_NATIVE_TASK_SET_PED_PATH_PREFER_TO_AVOID_WATER(Ped ped, bool avoidWater, float p2)
	{
		TASK::SET_PED_PATH_PREFER_TO_AVOID_WATER(ped, avoidWater, p2);
	}

	static void LUA_NATIVE_TASK__SET_PED_PATH_PREFER_TO_AVOID_MUD(Ped ped, bool preferAvoidMud, float p2)
	{
		TASK::_SET_PED_PATH_PREFER_TO_AVOID_MUD(ped, preferAvoidMud, p2);
	}

	static void LUA_NATIVE_TASK__SET_PED_PATH_PREFER_TO_AVOID_FOLIAGE(Ped ped, bool preferAvoidFoliage, float p2)
	{
		TASK::_SET_PED_PATH_PREFER_TO_AVOID_FOLIAGE(ped, preferAvoidFoliage, p2);
	}

	static void LUA_NATIVE_TASK__SET_PED_PATH_AVOID_TRAFFIC(Ped ped, bool avoidTraffic)
	{
		TASK::_SET_PED_PATH_AVOID_TRAFFIC(ped, avoidTraffic);
	}

	static void LUA_NATIVE_TASK_SET_PED_PATH_AVOID_FIRE(Ped ped, bool avoidFire)
	{
		TASK::SET_PED_PATH_AVOID_FIRE(ped, avoidFire);
	}

	static void LUA_NATIVE_TASK__SET_PED_PATH_NEVER_USE_INTERIORS(Ped ped, bool neverUseInteriors)
	{
		TASK::_SET_PED_PATH_NEVER_USE_INTERIORS(ped, neverUseInteriors);
	}

	static void LUA_NATIVE_TASK__SET_PED_PATH_PREFER_HORSE_WALKABLE(Ped ped, bool preferHorseWalkable, float p2)
	{
		TASK::_SET_PED_PATH_PREFER_HORSE_WALKABLE(ped, preferHorseWalkable, p2);
	}

	static void LUA_NATIVE_TASK__SET_PED_PATH_MAY_USE_SLIDING_SURFACES(Ped ped, bool useSlidingSurfaces)
	{
		TASK::_SET_PED_PATH_MAY_USE_SLIDING_SURFACES(ped, useSlidingSurfaces);
	}

	static void LUA_NATIVE_TASK__0xFA30E2254461ADEB(Any p0, Any p1)
	{
		TASK::_0xFA30E2254461ADEB(p0, p1);
	}

	static void LUA_NATIVE_TASK_TASK_GO_TO_COORD_ANY_MEANS(Ped ped, float x, float y, float z, float speed, Entity entity, bool p6, int walkingStyle, float p8)
	{
		TASK::TASK_GO_TO_COORD_ANY_MEANS(ped, x, y, z, speed, entity, p6, walkingStyle, p8);
	}

	static void LUA_NATIVE_TASK_TASK_GO_TO_COORD_ANY_MEANS_EXTRA_PARAMS(Ped ped, float x, float y, float z, float speed, Any p5, bool p6, int walkingStyle, float p8, Any p9, Any p10, Any p11, Any p12)
	{
		TASK::TASK_GO_TO_COORD_ANY_MEANS_EXTRA_PARAMS(ped, x, y, z, speed, p5, p6, walkingStyle, p8, p9, p10, p11, p12);
	}

	static void LUA_NATIVE_TASK_TASK_GO_TO_COORD_ANY_MEANS_EXTRA_PARAMS_WITH_CRUISE_SPEED(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14)
	{
		TASK::TASK_GO_TO_COORD_ANY_MEANS_EXTRA_PARAMS_WITH_CRUISE_SPEED(ped, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
	}

	static void LUA_NATIVE_TASK_TASK_PLAY_ANIM(Ped ped, sol::stack_object animDict, sol::stack_object animName, float speed, float speedMultiplier, int duration, int flags, float playbackRate, bool p8, int ikFlags, bool p10, sol::stack_object taskFilter, bool p12)
	{
		TASK::TASK_PLAY_ANIM(ped, animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, animName.is<const char*>() ? animName.as<const char*>() : nullptr, speed, speedMultiplier, duration, flags, playbackRate, p8, ikFlags, p10, taskFilter.is<const char*>() ? taskFilter.as<const char*>() : nullptr, p12);
	}

	static void LUA_NATIVE_TASK_TASK_PLAY_ANIM_ADVANCED(Ped ped, sol::stack_object animDict, sol::stack_object animName, float posX, float posY, float posZ, float rotX, float rotY, float rotZ, float speed, float speedMultiplier, int duration, int flags, float p13, int p14, int p15, int p16)
	{
		TASK::TASK_PLAY_ANIM_ADVANCED(ped, animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, animName.is<const char*>() ? animName.as<const char*>() : nullptr, posX, posY, posZ, rotX, rotY, rotZ, speed, speedMultiplier, duration, flags, p13, p14, p15, p16);
	}

	static void LUA_NATIVE_TASK_TASK_PLAY_UPPER_ANIM_FACING_ENTITY(Ped ped, sol::stack_object animDict, sol::stack_object animName, Entity entity, int p4, float p5, float p6, int p7, float p8, bool p9, bool p10, float p11, sol::stack_object p12, int p13, float p14)
	{
		TASK::TASK_PLAY_UPPER_ANIM_FACING_ENTITY(ped, animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, animName.is<const char*>() ? animName.as<const char*>() : nullptr, entity, p4, p5, p6, p7, p8, p9, p10, p11, p12.is<const char*>() ? p12.as<const char*>() : nullptr, p13, p14);
	}

	static void LUA_NATIVE_TASK_STOP_ANIM_TASK(Ped ped, sol::stack_object animDictionary, sol::stack_object animationName, float p3)
	{
		TASK::STOP_ANIM_TASK(ped, animDictionary.is<const char*>() ? animDictionary.as<const char*>() : nullptr, animationName.is<const char*>() ? animationName.as<const char*>() : nullptr, p3);
	}

	static void LUA_NATIVE_TASK_TASK_SCRIPTED_ANIMATION(Ped ped, uintptr_t args)
	{
		TASK::TASK_SCRIPTED_ANIMATION(ped, reinterpret_cast<void*>(args));
	}

	static void LUA_NATIVE_TASK_PLAY_ENTITY_SCRIPTED_ANIM(Entity entity, uintptr_t args)
	{
		TASK::PLAY_ENTITY_SCRIPTED_ANIM(entity, reinterpret_cast<void*>(args));
	}

	static void LUA_NATIVE_TASK_STOP_ANIM_PLAYBACK(Ped ped, int p1, bool p2)
	{
		TASK::STOP_ANIM_PLAYBACK(ped, p1, p2);
	}

	static void LUA_NATIVE_TASK_SET_ANIM_FILTER(Any p0, Any p1, Any p2, Any p3)
	{
		TASK::SET_ANIM_FILTER(p0, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_SET_ANIM_RATE(Any p0, float p1, Any p2, bool p3)
	{
		TASK::SET_ANIM_RATE(p0, p1, p2, p3);
	}

	static bool LUA_NATIVE_TASK_CAN_START_ITEM_INTERACTION(Ped ped, Hash itemHash, Hash interactionAnimHash, int p3)
	{
		auto retval = TASK::CAN_START_ITEM_INTERACTION(ped, itemHash, interactionAnimHash, p3);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_START_TASK_ITEM_INTERACTION(Ped ped, Hash itemHash, Hash interactionAnimHash, int p3, int flag, float p5)
	{
		TASK::START_TASK_ITEM_INTERACTION(ped, itemHash, interactionAnimHash, p3, flag, p5);
	}

	static void LUA_NATIVE_TASK__TASK_ITEM_INTERACTION_2(Ped ped, Hash propNameGxt, Object prop, Hash propId, Hash itemInteractionState, int p5, Any p6, float p7)
	{
		TASK::_TASK_ITEM_INTERACTION_2(ped, propNameGxt, prop, propId, itemInteractionState, p5, p6, p7);
	}

	static void LUA_NATIVE_TASK__TASK_ITEM_INTERACTION_3(Ped ped, Hash item, uintptr_t guid, Any p3, Any p4, Any p5, float p6)
	{
		TASK::_TASK_ITEM_INTERACTION_3(ped, item, reinterpret_cast<void*>(guid), p3, p4, p5, p6);
	}

	static void LUA_NATIVE_TASK__SET_ITEM_INTERACTION_STATE(Ped ped, Hash itemInteractionState, float p2)
	{
		TASK::_SET_ITEM_INTERACTION_STATE(ped, itemInteractionState, p2);
	}

	static Hash LUA_NATIVE_TASK_GET_ITEM_INTERACTION_STATE(Ped ped)
	{
		auto retval = TASK::GET_ITEM_INTERACTION_STATE(ped);
		return retval;
	}

	static Hash LUA_NATIVE_TASK_GET_ITEM_INTERACTION_ITEM_ID(Ped ped)
	{
		auto retval = TASK::GET_ITEM_INTERACTION_ITEM_ID(ped);
		return retval;
	}

	static bool LUA_NATIVE_TASK_IS_PED_RUNNING_INSPECTION_TASK(Ped ped)
	{
		auto retval = TASK::IS_PED_RUNNING_INSPECTION_TASK(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_IS_PED_RUNNING_TASK_ITEM_INTERACTION(Ped ped)
	{
		auto retval = TASK::IS_PED_RUNNING_TASK_ITEM_INTERACTION(ped);
		return (bool)retval;
	}

	static Entity LUA_NATIVE_TASK__GET_ITEM_INTERACTION_ENTITY_FROM_PED(Ped ped, Hash item)
	{
		auto retval = TASK::_GET_ITEM_INTERACTION_ENTITY_FROM_PED(ped, item);
		return retval;
	}

	static float LUA_NATIVE_TASK_GET_ITEM_INTERACTION_PROMPT_PROGRESS(Ped ped, Hash inputContext)
	{
		auto retval = TASK::GET_ITEM_INTERACTION_PROMPT_PROGRESS(ped, inputContext);
		return retval;
	}

	static Object LUA_NATIVE_TASK__0x678D3226CF70B9C8(Ped ped, bool p1)
	{
		auto retval = TASK::_0x678D3226CF70B9C8(ped, p1);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_EVASIVE_ANIM(Ped ped1, Ped ped2, int p2)
	{
		TASK::TASK_EVASIVE_ANIM(ped1, ped2, p2);
	}

	static void LUA_NATIVE_TASK_TASK_LOOK_AT_COORD(Ped ped, float x, float y, float z, int duration, int flags, int p6, bool p7)
	{
		TASK::TASK_LOOK_AT_COORD(ped, x, y, z, duration, flags, p6, p7);
	}

	static void LUA_NATIVE_TASK_TASK_LOOK_AT_ENTITY(Ped ped, Entity lookAtTarget, int duration, int p3, int p4, int p5)
	{
		TASK::TASK_LOOK_AT_ENTITY(ped, lookAtTarget, duration, p3, p4, p5);
	}

	static void LUA_NATIVE_TASK_TASK_CLEAR_LOOK_AT(Ped ped)
	{
		TASK::TASK_CLEAR_LOOK_AT(ped);
	}

	static bool LUA_NATIVE_TASK__IS_PED_LOOKING_AT_COORD(Ped ped, float x, float y, float z, float radius)
	{
		auto retval = TASK::_IS_PED_LOOKING_AT_COORD(ped, x, y, z, radius);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__0x23767D80C7EED7C6(Any p0, Any p1)
	{
		TASK::_0x23767D80C7EED7C6(p0, p1);
	}

	static int LUA_NATIVE_TASK_OPEN_SEQUENCE_TASK(int taskSequenceId)
	{
		TASK::OPEN_SEQUENCE_TASK(&taskSequenceId);
		return taskSequenceId;
	}

	static void LUA_NATIVE_TASK_CLOSE_SEQUENCE_TASK(int taskSequenceId)
	{
		TASK::CLOSE_SEQUENCE_TASK(taskSequenceId);
	}

	static void LUA_NATIVE_TASK_TASK_PERFORM_SEQUENCE(Ped ped, int taskSequenceId)
	{
		TASK::TASK_PERFORM_SEQUENCE(ped, taskSequenceId);
	}

	static void LUA_NATIVE_TASK__TASK_PERFORM_SEQUENCE_2(Any p0, Any p1, Any p2, Any p3)
	{
		TASK::_TASK_PERFORM_SEQUENCE_2(p0, p1, p2, p3);
	}

	static int LUA_NATIVE_TASK_CLEAR_SEQUENCE_TASK(int taskSequenceId)
	{
		TASK::CLEAR_SEQUENCE_TASK(&taskSequenceId);
		return taskSequenceId;
	}

	static void LUA_NATIVE_TASK_SET_SEQUENCE_TO_REPEAT(int taskSequenceId, int repeatMode)
	{
		TASK::SET_SEQUENCE_TO_REPEAT(taskSequenceId, repeatMode);
	}

	static int LUA_NATIVE_TASK_GET_SEQUENCE_PROGRESS(Ped ped)
	{
		auto retval = TASK::GET_SEQUENCE_PROGRESS(ped);
		return retval;
	}

	static bool LUA_NATIVE_TASK_GET_IS_TASK_ACTIVE(Ped ped, int taskIndex)
	{
		auto retval = TASK::GET_IS_TASK_ACTIVE(ped, taskIndex);
		return (bool)retval;
	}

	static int LUA_NATIVE_TASK_GET_SCRIPT_TASK_STATUS(Ped ped, Hash taskHash, bool p2)
	{
		auto retval = TASK::GET_SCRIPT_TASK_STATUS(ped, taskHash, p2);
		return retval;
	}

	static bool LUA_NATIVE_TASK__0x9FF5F9B24E870748(Ped ped)
	{
		auto retval = TASK::_0x9FF5F9B24E870748(ped);
		return (bool)retval;
	}

	static float LUA_NATIVE_TASK__GET_SCRIPT_TASK_ACTION_TIME(Ped ped, Hash task)
	{
		auto retval = TASK::_GET_SCRIPT_TASK_ACTION_TIME(ped, task);
		return retval;
	}

	static void LUA_NATIVE_TASK_REACT_LOOK_AT(Ped ped, Ped targetPed, int lookIntensity, int exitAnimation, float duration, int p5, Ped targetPed2, Any p7, Any p8)
	{
		TASK::REACT_LOOK_AT(ped, targetPed, lookIntensity, exitAnimation, duration, p5, targetPed2, p7, p8);
	}

	static void LUA_NATIVE_TASK_REACT_LOOK_AT_END(Ped ped, int exitAnimation, bool p2)
	{
		TASK::REACT_LOOK_AT_END(ped, exitAnimation, p2);
	}

	static bool LUA_NATIVE_TASK_IS_PED_SCENARIO_REACT_LOOKING(Ped ped, bool p1)
	{
		auto retval = TASK::IS_PED_SCENARIO_REACT_LOOKING(ped, p1);
		return (bool)retval;
	}

	static int LUA_NATIVE_TASK_GET_ACTIVE_VEHICLE_MISSION_TYPE(Vehicle vehicle)
	{
		auto retval = TASK::GET_ACTIVE_VEHICLE_MISSION_TYPE(vehicle);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_LEAVE_ANY_VEHICLE(Ped ped, int p1, int taskFlag)
	{
		TASK::TASK_LEAVE_ANY_VEHICLE(ped, p1, taskFlag);
	}

	static Any LUA_NATIVE_TASK__0xBD70108D01875299(Any p0)
	{
		auto retval = TASK::_0xBD70108D01875299(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_USE_RANDOM_SCENARIO_IN_GROUP(Ped ped, Any p1, Any p2, Any p3, Any p4)
	{
		TASK::TASK_USE_RANDOM_SCENARIO_IN_GROUP(ped, p1, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK_TASK_AIM_GUN_AT_ENTITY(Ped ped, Entity targetEntity, int duration, bool p3, int p4)
	{
		TASK::TASK_AIM_GUN_AT_ENTITY(ped, targetEntity, duration, p3, p4);
	}

	static void LUA_NATIVE_TASK_TASK_TURN_PED_TO_FACE_ENTITY(Ped ped, Entity targetEntity, int duration, float p3, float p4, float p5)
	{
		TASK::TASK_TURN_PED_TO_FACE_ENTITY(ped, targetEntity, duration, p3, p4, p5);
	}

	static void LUA_NATIVE_TASK_TASK_AIM_GUN_AT_COORD(Ped ped, float x, float y, float z, int time, bool p5, bool p6)
	{
		TASK::TASK_AIM_GUN_AT_COORD(ped, x, y, z, time, p5, p6);
	}

	static void LUA_NATIVE_TASK_TASK_AIM_AT_COORD(Ped ped, float x, float y, float z, int time, bool p5, bool p6)
	{
		TASK::TASK_AIM_AT_COORD(ped, x, y, z, time, p5, p6);
	}

	static void LUA_NATIVE_TASK_TASK_AIM_AT_ENTITY(Ped ped, Entity targetEntity, int time, bool p3, bool p4)
	{
		TASK::TASK_AIM_AT_ENTITY(ped, targetEntity, time, p3, p4);
	}

	static void LUA_NATIVE_TASK_TASK_SHOOT_AT_COORD(Ped ped, float x, float y, float z, int duration, Hash firingPattern, Any p6)
	{
		TASK::TASK_SHOOT_AT_COORD(ped, x, y, z, duration, firingPattern, p6);
	}

	static void LUA_NATIVE_TASK_TASK_SHUFFLE_TO_NEXT_VEHICLE_SEAT(Ped ped, Vehicle vehicle)
	{
		TASK::TASK_SHUFFLE_TO_NEXT_VEHICLE_SEAT(ped, vehicle);
	}

	static void LUA_NATIVE_TASK_CLEAR_PED_TASKS(Ped ped, bool p1, bool p2)
	{
		TASK::CLEAR_PED_TASKS(ped, p1, p2);
	}

	static void LUA_NATIVE_TASK__0x1A7D63CB1B0BB223(Any p0)
	{
		TASK::_0x1A7D63CB1B0BB223(p0);
	}

	static void LUA_NATIVE_TASK__0xB2D15D3551FE4FAE(Any p0)
	{
		TASK::_0xB2D15D3551FE4FAE(p0);
	}

	static void LUA_NATIVE_TASK__0xDF94844D474F31E5(Ped ped)
	{
		TASK::_0xDF94844D474F31E5(ped);
	}

	static void LUA_NATIVE_TASK__CLEAR_VEHICLE_TASKS_SECONDARY(Vehicle vehicle)
	{
		TASK::_CLEAR_VEHICLE_TASKS_SECONDARY(vehicle);
	}

	static void LUA_NATIVE_TASK__CLEAR_VEHICLE_TASKS(Vehicle vehicle)
	{
		TASK::_CLEAR_VEHICLE_TASKS(vehicle);
	}

	static void LUA_NATIVE_TASK_CLEAR_PED_SECONDARY_TASK(Ped ped)
	{
		TASK::CLEAR_PED_SECONDARY_TASK(ped);
	}

	static void LUA_NATIVE_TASK_TASK_EVERYONE_LEAVE_VEHICLE_IN_ORDER(Vehicle vehicle, bool p1)
	{
		TASK::TASK_EVERYONE_LEAVE_VEHICLE_IN_ORDER(vehicle, p1);
	}

	static void LUA_NATIVE_TASK_TASK_INVESTIGATE(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5)
	{
		TASK::TASK_INVESTIGATE(ped, p1, p2, p3, p4, p5);
	}

	static void LUA_NATIVE_TASK_TASK_GOTO_ENTITY_OFFSET(Ped ped, Entity entity, Any p2, float x, float y, float z, int duration)
	{
		TASK::TASK_GOTO_ENTITY_OFFSET(ped, entity, p2, x, y, z, duration);
	}

	static void LUA_NATIVE_TASK_TASK_GOTO_ENTITY_OFFSET_XY(Ped ped, Entity entity, int duration, float targetRadius, float xOffset, float yOffset, float moveBlendRatio, int offsetFlags)
	{
		TASK::TASK_GOTO_ENTITY_OFFSET_XY(ped, entity, duration, targetRadius, xOffset, yOffset, moveBlendRatio, offsetFlags);
	}

	static void LUA_NATIVE_TASK_TASK_GOTO_ENTITY_OFFSET_XYZ(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8)
	{
		TASK::TASK_GOTO_ENTITY_OFFSET_XYZ(ped, p1, p2, p3, p4, p5, p6, p7, p8);
	}

	static void LUA_NATIVE_TASK_TASK_GOTO_ENTITY_OFFSET_XY_AIMING(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8)
	{
		TASK::TASK_GOTO_ENTITY_OFFSET_XY_AIMING(ped, p1, p2, p3, p4, p5, p6, p7, p8);
	}

	static void LUA_NATIVE_TASK_TASK_GOTO_ENTITY_OFFSET_XYZ_AIMING(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9)
	{
		TASK::TASK_GOTO_ENTITY_OFFSET_XYZ_AIMING(ped, p1, p2, p3, p4, p5, p6, p7, p8, p9);
	}

	static void LUA_NATIVE_TASK_TASK_FOLLOW_ENTITY_WHILE_AIMING_AT_ENTITY(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7)
	{
		TASK::TASK_FOLLOW_ENTITY_WHILE_AIMING_AT_ENTITY(ped, p1, p2, p3, p4, p5, p6, p7);
	}

	static void LUA_NATIVE_TASK_TASK_TURN_PED_TO_FACE_COORD(Ped ped, float x, float y, float z, int duration)
	{
		TASK::TASK_TURN_PED_TO_FACE_COORD(ped, x, y, z, duration);
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_TEMP_ACTION(Ped driver, Vehicle vehicle, int action, int time)
	{
		TASK::TASK_VEHICLE_TEMP_ACTION(driver, vehicle, action, time);
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_MISSION(Ped driver, Vehicle vehicle, Vehicle vehicleTarget, int missionType, float p4, Any p5, float p6, float p7, bool DriveAgainstTraffic)
	{
		TASK::TASK_VEHICLE_MISSION(driver, vehicle, vehicleTarget, missionType, p4, p5, p6, p7, DriveAgainstTraffic);
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_DRIVE_TO_DESTINATION(Ped driver, Vehicle vehicle, float x, float y, float z, float speed, int drivingFlags, int p7, float stoppingRange1, float stoppingRange2, bool p10)
	{
		TASK::TASK_VEHICLE_DRIVE_TO_DESTINATION(driver, vehicle, x, y, z, speed, drivingFlags, p7, stoppingRange1, stoppingRange2, p10);
	}

	static void LUA_NATIVE_TASK__TASK_VEHICLE_DRIVE_TO_DESTINATION_2(Vehicle vehicle, float x, float y, float z, float speed, int p5, int p6, float p7, float p8)
	{
		TASK::_TASK_VEHICLE_DRIVE_TO_DESTINATION_2(vehicle, x, y, z, speed, p5, p6, p7, p8);
	}

	static void LUA_NATIVE_TASK__TASK_VEHICLE_FLEE_ON_CLEANUP(Vehicle vehicle, float p1, float p2, float p3, float speed, Hash type)
	{
		TASK::_TASK_VEHICLE_FLEE_ON_CLEANUP(vehicle, p1, p2, p3, speed, type);
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_DRIVE_STRAIGHT_TO_POINT(Ped driver, Vehicle vehicle, float x, float y, float z, float p5, float p6, int flag)
	{
		TASK::TASK_VEHICLE_DRIVE_STRAIGHT_TO_POINT(driver, vehicle, x, y, z, p5, p6, flag);
	}

	static void LUA_NATIVE_TASK__TASK_VEHICLE_DRIVE_TO_POINT_2(Vehicle vehicle, float x, float y, float z, float p4, float p5, Any p6)
	{
		TASK::_TASK_VEHICLE_DRIVE_TO_POINT_2(vehicle, x, y, z, p4, p5, p6);
	}

	static void LUA_NATIVE_TASK__TASK_VEHICLE_ADD_NEXT_DESTINATION(Vehicle vehicle, float x, float y, float z)
	{
		TASK::_TASK_VEHICLE_ADD_NEXT_DESTINATION(vehicle, x, y, z);
	}

	static bool LUA_NATIVE_TASK__TASK_VEHICLE_IS_HEADING_TO_COORDS(Vehicle vehicle, float x, float y, float z)
	{
		auto retval = TASK::_TASK_VEHICLE_IS_HEADING_TO_COORDS(vehicle, x, y, z);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_MISSION_PED_TARGET(Ped ped, Vehicle vehicle, Ped pedTarget, int mode, float maxSpeed, int drivingStyle, float minDistance, float p7, bool DriveAgainstTraffic)
	{
		TASK::TASK_VEHICLE_MISSION_PED_TARGET(ped, vehicle, pedTarget, mode, maxSpeed, drivingStyle, minDistance, p7, DriveAgainstTraffic);
	}

	static void LUA_NATIVE_TASK__0xA263ADBBC8056214(Any p0, Any p1)
	{
		TASK::_0xA263ADBBC8056214(p0, p1);
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_ESCORT(Ped ped, Vehicle vehicle, Vehicle targetVehicle, int mode, float speed, int drivingStyle, float minDistance, int p7, float noRoadsDistance)
	{
		TASK::TASK_VEHICLE_ESCORT(ped, vehicle, targetVehicle, mode, speed, drivingStyle, minDistance, p7, noRoadsDistance);
	}

	static void LUA_NATIVE_TASK_TASK_BOAT_MISSION(Ped pedDriver, Vehicle boat, Any p2, Any p3, float x, float y, float z, Any p7, float maxSpeed, int drivingStyle, float p10, Any p11)
	{
		TASK::TASK_BOAT_MISSION(pedDriver, boat, p2, p3, x, y, z, p7, maxSpeed, drivingStyle, p10, p11);
	}

	static void LUA_NATIVE_TASK_TASK_WEAPON(Ped ped)
	{
		TASK::TASK_WEAPON(ped);
	}

	static void LUA_NATIVE_TASK_TASK_DRIVE_BY(Ped driverPed, Ped targetPed, Vehicle targetVehicle, float targetX, float targetY, float targetZ, float distanceToShoot, int pedAccuracy, bool p8, Hash firingPattern)
	{
		TASK::TASK_DRIVE_BY(driverPed, targetPed, targetVehicle, targetX, targetY, targetZ, distanceToShoot, pedAccuracy, p8, firingPattern);
	}

	static void LUA_NATIVE_TASK_SET_DRIVEBY_TASK_TARGET(Ped shootingPed, Ped targetPed, Vehicle targetVehicle, float x, float y, float z)
	{
		TASK::SET_DRIVEBY_TASK_TARGET(shootingPed, targetPed, targetVehicle, x, y, z);
	}

	static void LUA_NATIVE_TASK_CLEAR_DRIVEBY_TASK_UNDERNEATH_DRIVING_TASK(Ped ped)
	{
		TASK::CLEAR_DRIVEBY_TASK_UNDERNEATH_DRIVING_TASK(ped);
	}

	static bool LUA_NATIVE_TASK_IS_DRIVEBY_TASK_UNDERNEATH_DRIVING_TASK(Ped ped)
	{
		auto retval = TASK::IS_DRIVEBY_TASK_UNDERNEATH_DRIVING_TASK(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_GET_IS_PED_AIMING_IN_THE_AIR(Ped ped)
	{
		auto retval = TASK::GET_IS_PED_AIMING_IN_THE_AIR(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__SET_PED_CLEAR_AIMING_IN_THE_AIR(Ped ped, Any p1)
	{
		TASK::_SET_PED_CLEAR_AIMING_IN_THE_AIR(ped, p1);
	}

	static bool LUA_NATIVE_TASK_IS_MOUNTED_WEAPON_TASK_UNDERNEATH_DRIVING_TASK(Ped ped)
	{
		auto retval = TASK::IS_MOUNTED_WEAPON_TASK_UNDERNEATH_DRIVING_TASK(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_TASK_WARP_PED_INTO_VEHICLE(Ped ped, Vehicle vehicle, int seat)
	{
		TASK::TASK_WARP_PED_INTO_VEHICLE(ped, vehicle, seat);
	}

	static void LUA_NATIVE_TASK_TASK_SHOOT_AT_ENTITY(Entity entity, Entity targetEntity, int duration, Hash firingPattern, bool affectCockedState)
	{
		TASK::TASK_SHOOT_AT_ENTITY(entity, targetEntity, duration, firingPattern, affectCockedState);
	}

	static void LUA_NATIVE_TASK_TASK_SHOOT_WITH_WEAPON(Ped ped, uintptr_t args)
	{
		TASK::TASK_SHOOT_WITH_WEAPON(ped, reinterpret_cast<void*>(args));
	}

	static void LUA_NATIVE_TASK__TASK_FORCE_FIRE_AT_ENTITY_WHILE_AIMING(Ped ped, Entity targetEntity, int durationMs, Any p3, bool p4)
	{
		TASK::_TASK_FORCE_FIRE_AT_ENTITY_WHILE_AIMING(ped, targetEntity, durationMs, p3, p4);
	}

	static void LUA_NATIVE_TASK__0x41323F4E0C4AE94B(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6)
	{
		TASK::_0x41323F4E0C4AE94B(p0, p1, p2, p3, p4, p5, p6);
	}

	static bool LUA_NATIVE_TASK__GET_TASK_COMBAT_READY_TO_SHOOT(Ped ped)
	{
		auto retval = TASK::_GET_TASK_COMBAT_READY_TO_SHOOT(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_TASK_CLIMB(Ped ped, bool unused)
	{
		TASK::TASK_CLIMB(ped, unused);
	}

	static void LUA_NATIVE_TASK__TASK_CLIMB_2(Ped ped, float heading)
	{
		TASK::_TASK_CLIMB_2(ped, heading);
	}

	static void LUA_NATIVE_TASK_TASK_CLIMB_LADDER(Ped ped, float p1, bool p2, bool p3)
	{
		TASK::TASK_CLIMB_LADDER(ped, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_CLEAR_PED_TASKS_IMMEDIATELY(Ped ped, bool p1, bool resetCrouch)
	{
		TASK::CLEAR_PED_TASKS_IMMEDIATELY(ped, p1, resetCrouch);
	}

	static void LUA_NATIVE_TASK_TASK_PERFORM_SEQUENCE_FROM_PROGRESS(Ped ped, Any p1, Any p2, Any p3)
	{
		TASK::TASK_PERFORM_SEQUENCE_FROM_PROGRESS(ped, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_SET_PED_DESIRED_MOVE_BLEND_RATIO(Ped ped, float p1)
	{
		TASK::SET_PED_DESIRED_MOVE_BLEND_RATIO(ped, p1);
	}

	static float LUA_NATIVE_TASK_GET_PED_DESIRED_MOVE_BLEND_RATIO(Ped ped)
	{
		auto retval = TASK::GET_PED_DESIRED_MOVE_BLEND_RATIO(ped);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_GOTO_ENTITY_AIMING(Ped ped, Entity target, float distanceToStopAt, float StartAimingDist)
	{
		TASK::TASK_GOTO_ENTITY_AIMING(ped, target, distanceToStopAt, StartAimingDist);
	}

	static void LUA_NATIVE_TASK_TASK_SET_SPHERE_DEFENSIVE_AREA(Ped ped, float p1, float p2, float p3, float p4)
	{
		TASK::TASK_SET_SPHERE_DEFENSIVE_AREA(ped, p1, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK_TASK_CLEAR_DEFENSIVE_AREA(Ped ped)
	{
		TASK::TASK_CLEAR_DEFENSIVE_AREA(ped);
	}

	static void LUA_NATIVE_TASK_TASK_PED_SLIDE_TO_COORD(Ped ped, float x, float y, float z, float heading, float p5)
	{
		TASK::TASK_PED_SLIDE_TO_COORD(ped, x, y, z, heading, p5);
	}

	static int LUA_NATIVE_TASK__GET_TASK_PED_MOUNT_LEAP_STATE(Ped ped)
	{
		auto retval = TASK::_GET_TASK_PED_MOUNT_LEAP_STATE(ped);
		return retval;
	}

	static float LUA_NATIVE_TASK__GET_TASK_PED_MOUNT_LEAP_PROGRESS(Ped ped)
	{
		auto retval = TASK::_GET_TASK_PED_MOUNT_LEAP_PROGRESS(ped);
		return retval;
	}

	static ScrHandle LUA_NATIVE_TASK_ADD_COVER_POINT(float p0, float p1, float p2, float p3, Any p4, Any p5, Any p6, bool p7)
	{
		auto retval = TASK::ADD_COVER_POINT(p0, p1, p2, p3, p4, p5, p6, p7);
		return retval;
	}

	static ScrHandle LUA_NATIVE_TASK__ADD_COVER_POINT_FOR_ENTITY(Entity entity, float xOffset, float yOffset, float zOffset, float heading, int p5, int p6, int p7, int p8)
	{
		auto retval = TASK::_ADD_COVER_POINT_FOR_ENTITY(entity, xOffset, yOffset, zOffset, heading, p5, p6, p7, p8);
		return retval;
	}

	static void LUA_NATIVE_TASK_REMOVE_COVER_POINT(ScrHandle coverpoint)
	{
		TASK::REMOVE_COVER_POINT(coverpoint);
	}

	static bool LUA_NATIVE_TASK_DOES_SCRIPTED_COVER_POINT_EXIST_AT_COORDS(Any p0, Any p1, Any p2, Any p3)
	{
		auto retval = TASK::DOES_SCRIPTED_COVER_POINT_EXIST_AT_COORDS(p0, p1, p2, p3);
		return (bool)retval;
	}

	static Vector3 LUA_NATIVE_TASK_GET_SCRIPTED_COVER_POINT_COORDS(ScrHandle coverpoint)
	{
		auto retval = TASK::GET_SCRIPTED_COVER_POINT_COORDS(coverpoint);
		return retval;
	}

	static Vector3 LUA_NATIVE_TASK__0xE116F6F2DA2D777E(Any p0)
	{
		auto retval = TASK::_0xE116F6F2DA2D777E(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK__0x50AA09A0DA64E73C(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6)
	{
		TASK::_0x50AA09A0DA64E73C(p0, p1, p2, p3, p4, p5, p6);
	}

	static void LUA_NATIVE_TASK__0xE5831AA1E2FD147C(Any p0)
	{
		TASK::_0xE5831AA1E2FD147C(p0);
	}

	static void LUA_NATIVE_TASK_TASK_COMBAT_PED(Ped ped, Ped targetPed, int p2, int p3)
	{
		TASK::TASK_COMBAT_PED(ped, targetPed, p2, p3);
	}

	static void LUA_NATIVE_TASK_TASK_COMBAT_PED_TIMED(Ped ped, Ped targetPed, int p2, Any p3)
	{
		TASK::TASK_COMBAT_PED_TIMED(ped, targetPed, p2, p3);
	}

	static void LUA_NATIVE_TASK__TASK_COMBAT_PED_AT_COORDS(Ped ped, float x, float y, float z, int p4, int p5)
	{
		TASK::_TASK_COMBAT_PED_AT_COORDS(ped, x, y, z, p4, p5);
	}

	static void LUA_NATIVE_TASK_TASK_SEEK_COVER_FROM_POS(Ped ped, float x, float y, float z, int duration, Any p5, Any p6, Any p7)
	{
		TASK::TASK_SEEK_COVER_FROM_POS(ped, x, y, z, duration, p5, p6, p7);
	}

	static void LUA_NATIVE_TASK_TASK_SEEK_COVER_FROM_PED(Ped ped, Ped fromPed, int duration, Any p3, Any p4, Any p5)
	{
		TASK::TASK_SEEK_COVER_FROM_PED(ped, fromPed, duration, p3, p4, p5);
	}

	static void LUA_NATIVE_TASK_TASK_SEEK_COVER_TO_COVER_POINT(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8)
	{
		TASK::TASK_SEEK_COVER_TO_COVER_POINT(ped, p1, p2, p3, p4, p5, p6, p7, p8);
	}

	static void LUA_NATIVE_TASK_TASK_SEEK_COVER_TO_COORDS(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10)
	{
		TASK::TASK_SEEK_COVER_TO_COORDS(ped, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
	}

	static void LUA_NATIVE_TASK_TASK_PUT_PED_DIRECTLY_INTO_COVER(Ped ped, float x, float y, float z, int timeout, bool p5, float p6, Any p7, Any p8, ScrHandle coverpoint, bool p10, bool p11, Any p12)
	{
		TASK::TASK_PUT_PED_DIRECTLY_INTO_COVER(ped, x, y, z, timeout, p5, p6, p7, p8, coverpoint, p10, p11, p12);
	}

	static void LUA_NATIVE_TASK__TASK_PUT_PED_DIRECTLY_INTO_COVER_FROM_COORDS(Ped ped, float x, float y, float z, float fromX, float fromY, float fromZ, int timeout, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17)
	{
		TASK::_TASK_PUT_PED_DIRECTLY_INTO_COVER_FROM_COORDS(ped, x, y, z, fromX, fromY, fromZ, timeout, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
	}

	static void LUA_NATIVE_TASK_TASK_PUT_PED_DIRECTLY_INTO_MELEE(Ped ped, Ped meleeTarget, Hash meleeStyle, float p3, float animBlendRatio, bool p5, int p6)
	{
		TASK::TASK_PUT_PED_DIRECTLY_INTO_MELEE(ped, meleeTarget, meleeStyle, p3, animBlendRatio, p5, p6);
	}

	static void LUA_NATIVE_TASK_TASK_PUT_PED_DIRECTLY_INTO_GRAPPLE(Ped ped, Ped grappleTarget, Hash grappleStyle, float p3, float p4, bool p5, int p6)
	{
		TASK::TASK_PUT_PED_DIRECTLY_INTO_GRAPPLE(ped, grappleTarget, grappleStyle, p3, p4, p5, p6);
	}

	static void LUA_NATIVE_TASK_TASK_COMPANION_AMBIENT(Ped ped, Any p1)
	{
		TASK::TASK_COMPANION_AMBIENT(ped, p1);
	}

	static void LUA_NATIVE_TASK__0x098036CAB8373D36(Any p0)
	{
		TASK::_0x098036CAB8373D36(p0);
	}

	static void LUA_NATIVE_TASK__0x10C44F633E2D6D9E(Any p0)
	{
		TASK::_0x10C44F633E2D6D9E(p0);
	}

	static void LUA_NATIVE_TASK__0x7FB78B2199C10E92(Any p0)
	{
		TASK::_0x7FB78B2199C10E92(p0);
	}

	static void LUA_NATIVE_TASK_TASK_GUARD(Ped ped, Any p1, Any p2)
	{
		TASK::TASK_GUARD(ped, p1, p2);
	}

	static void LUA_NATIVE_TASK_TASK_GUARD_CURRENT_POSITION(Ped ped, float p1, float p2, bool p3)
	{
		TASK::TASK_GUARD_CURRENT_POSITION(ped, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK__TASK_GUARD_DEFENSIVE_AREA(Ped ped, Volume volume, float x, float y, float z, float heading, float patrolProximity, int duration)
	{
		TASK::_TASK_GUARD_DEFENSIVE_AREA(ped, volume, x, y, z, heading, patrolProximity, duration);
	}

	static void LUA_NATIVE_TASK_TASK_GUARD_ASSIGNED_DEFENSIVE_AREA(Ped ped, float p1, float p2, float p3, float p4, float p5, Any p6)
	{
		TASK::TASK_GUARD_ASSIGNED_DEFENSIVE_AREA(ped, p1, p2, p3, p4, p5, p6);
	}

	static void LUA_NATIVE_TASK_TASK_STAND_GUARD(Ped ped, float x, float y, float z, float heading, sol::stack_object scenarioName)
	{
		TASK::TASK_STAND_GUARD(ped, x, y, z, heading, scenarioName.is<const char*>() ? scenarioName.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_TASK_SET_DRIVE_TASK_CRUISE_SPEED(Ped driver, float cruiseSpeed)
	{
		TASK::SET_DRIVE_TASK_CRUISE_SPEED(driver, cruiseSpeed);
	}

	static void LUA_NATIVE_TASK_SET_DRIVE_TASK_MAX_CRUISE_SPEED(Ped ped, float maxCruiseSpeed)
	{
		TASK::SET_DRIVE_TASK_MAX_CRUISE_SPEED(ped, maxCruiseSpeed);
	}

	static void LUA_NATIVE_TASK_ADD_COVER_BLOCKING_AREA(float playerX, float playerY, float playerZ, float radiusX, float radiusY, float radiusZ, bool p6, bool p7, bool p8, bool p9)
	{
		TASK::ADD_COVER_BLOCKING_AREA(playerX, playerY, playerZ, radiusX, radiusY, radiusZ, p6, p7, p8, p9);
	}

	static void LUA_NATIVE_TASK__ADD_COVER_BLOCKING_VOLUME(Volume volume, bool p1, bool p2, bool p3, bool p4)
	{
		TASK::_ADD_COVER_BLOCKING_VOLUME(volume, p1, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK_REMOVE_ALL_COVER_BLOCKING_AREAS()
	{
		TASK::REMOVE_ALL_COVER_BLOCKING_AREAS();
	}

	static void LUA_NATIVE_TASK__0x2A10538D0A005E81(Any p0, Any p1)
	{
		TASK::_0x2A10538D0A005E81(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x4F57397388E1DFF8()
	{
		TASK::_0x4F57397388E1DFF8();
	}

	static void LUA_NATIVE_TASK_TASK_ROB_PED(Ped ped, Ped target, float p2, int flag, int p4)
	{
		TASK::TASK_ROB_PED(ped, target, p2, flag, p4);
	}

	static bool LUA_NATIVE_TASK__0xBEDBE39B5FD98FD6(Ped ped)
	{
		auto retval = TASK::_0xBEDBE39B5FD98FD6(ped);
		return (bool)retval;
	}

	static int LUA_NATIVE_TASK_CREATE_SCENARIO_POINT_HASH(Hash scenarioHash, float x, float y, float z, float heading, Any p5, Any p6, bool p7)
	{
		auto retval = TASK::CREATE_SCENARIO_POINT_HASH(scenarioHash, x, y, z, heading, p5, p6, p7);
		return retval;
	}

	static int LUA_NATIVE_TASK_CREATE_SCENARIO_POINT_HASH_ATTACHED_TO_ENTITY(Entity entity, Hash scenarioHash, float x, float y, float z, float heading, Any p6, Any p7, bool p8)
	{
		auto retval = TASK::CREATE_SCENARIO_POINT_HASH_ATTACHED_TO_ENTITY(entity, scenarioHash, x, y, z, heading, p6, p7, p8);
		return retval;
	}

	static bool LUA_NATIVE_TASK__DOES_SCENARIO_POINT_HAVE_PROPS(int scenario)
	{
		auto retval = TASK::_DOES_SCENARIO_POINT_HAVE_PROPS(scenario);
		return (bool)retval;
	}

	static Entity LUA_NATIVE_TASK_GET_PROP_FOR_SCENARIO_POINT(int scenarioPoint, sol::stack_object name)
	{
		auto retval = TASK::GET_PROP_FOR_SCENARIO_POINT(scenarioPoint, name.is<const char*>() ? name.as<const char*>() : nullptr);
		return retval;
	}

	static bool LUA_NATIVE_TASK__ASSOCIATE_PROP_WITH_SCENARIO(int scenario, Entity entity, sol::stack_object propName, bool p3)
	{
		auto retval = TASK::_ASSOCIATE_PROP_WITH_SCENARIO(scenario, entity, propName.is<const char*>() ? propName.as<const char*>() : nullptr, p3);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__SET_SCENARIO_POINT_FLAG(int scenario, int flag, bool value)
	{
		TASK::_SET_SCENARIO_POINT_FLAG(scenario, flag, value);
	}

	static bool LUA_NATIVE_TASK__IS_SCENARIO_POINT_FLAG_SET(int scenario, int flag)
	{
		auto retval = TASK::_IS_SCENARIO_POINT_FLAG_SET(scenario, flag);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__0xADC45010BC17AF0E(Any p0, Any p1)
	{
		TASK::_0xADC45010BC17AF0E(p0, p1);
	}

	static Any LUA_NATIVE_TASK__0x974DA3408DEC4E79(Any p0)
	{
		auto retval = TASK::_0x974DA3408DEC4E79(p0);
		return retval;
	}

	static bool LUA_NATIVE_TASK__DISASSOCIATE_PROP_FROM_SCENARIO(int scenario, sol::stack_object propName)
	{
		auto retval = TASK::_DISASSOCIATE_PROP_FROM_SCENARIO(scenario, propName.is<const char*>() ? propName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_DOES_SCENARIO_POINT_EXIST(int scenario)
	{
		auto retval = TASK::DOES_SCENARIO_POINT_EXIST(scenario);
		return (bool)retval;
	}

	static Any LUA_NATIVE_TASK__0x22CD2C33ED4467A1(Any p0)
	{
		auto retval = TASK::_0x22CD2C33ED4467A1(p0);
		return retval;
	}

	static Entity LUA_NATIVE_TASK__GET_SCENARIO_POINT_ENTITY(int scenario)
	{
		auto retval = TASK::_GET_SCENARIO_POINT_ENTITY(scenario);
		return retval;
	}

	static Ped LUA_NATIVE_TASK__GET_PED_USING_SCENARIO_POINT(int scenario)
	{
		auto retval = TASK::_GET_PED_USING_SCENARIO_POINT(scenario);
		return retval;
	}

	static Vector3 LUA_NATIVE_TASK__GET_SCENARIO_POINT_COORDS(int scenario, bool p1)
	{
		auto retval = TASK::_GET_SCENARIO_POINT_COORDS(scenario, p1);
		return retval;
	}

	static Vector3 LUA_NATIVE_TASK__0x91CB5E431F579BA1(Any p0)
	{
		auto retval = TASK::_0x91CB5E431F579BA1(p0);
		return retval;
	}

	static Any LUA_NATIVE_TASK__0x370F57C47F68EBCA(Any p0)
	{
		auto retval = TASK::_0x370F57C47F68EBCA(p0);
		return retval;
	}

	static float LUA_NATIVE_TASK__GET_SCENARIO_POINT_HEADING(int scenario, bool p1)
	{
		auto retval = TASK::_GET_SCENARIO_POINT_HEADING(scenario, p1);
		return retval;
	}

	static float LUA_NATIVE_TASK__GET_SCENARIO_POINT_RADIUS(int scenario)
	{
		auto retval = TASK::_GET_SCENARIO_POINT_RADIUS(scenario);
		return retval;
	}

	static void LUA_NATIVE_TASK__SET_SCENARIO_POINT_COORDS(int scenario, float xPos, float yPos, float zPos, bool p4)
	{
		TASK::_SET_SCENARIO_POINT_COORDS(scenario, xPos, yPos, zPos, p4);
	}

	static void LUA_NATIVE_TASK__SET_SCENARIO_POINT_HEADING(int scenario, float heading, bool p2)
	{
		TASK::_SET_SCENARIO_POINT_HEADING(scenario, heading, p2);
	}

	static void LUA_NATIVE_TASK__SET_SCENARIO_POINT_RADIUS(int scenario, float radius)
	{
		TASK::_SET_SCENARIO_POINT_RADIUS(scenario, radius);
	}

	static void LUA_NATIVE_TASK__0xA7479FB665361EDB(Any p0, Any p1)
	{
		TASK::_0xA7479FB665361EDB(p0, p1);
	}

	static void LUA_NATIVE_TASK__0xE69FDA40AAC3EFC0(Any p0, Any p1)
	{
		TASK::_0xE69FDA40AAC3EFC0(p0, p1);
	}

	static int LUA_NATIVE_TASK_GET_SCENARIO_POINTS_IN_AREA(float posX, float posY, float posZ, float radius, uintptr_t scenariosInRadius, int size)
	{
		auto retval = TASK::GET_SCENARIO_POINTS_IN_AREA(posX, posY, posZ, radius, reinterpret_cast<void*>(scenariosInRadius), size);
		return retval;
	}

	static Any LUA_NATIVE_TASK__0xEFD875C2791EBEFD(Any p0, Any p1, Any p2, Any p3)
	{
		auto retval = TASK::_0xEFD875C2791EBEFD(p0, p1, p2, p3);
		return retval;
	}

	static Any LUA_NATIVE_TASK__0x152664AA3188B193(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5)
	{
		auto retval = TASK::_0x152664AA3188B193(p0, p1, p2, p3, p4, p5);
		return retval;
	}

	static std::tuple<int, int> LUA_NATIVE_TASK__GET_LINKED_SCENARIO_POINTS(int scenarioPoint, int outPoints, int maxPoints)
	{
		auto retval = TASK::_GET_LINKED_SCENARIO_POINTS(scenarioPoint, &outPoints, maxPoints);
		std::tuple<int, int> return_values{};
		std::get<0>(return_values) = retval;
		std::get<1>(return_values) = outPoints;
		return return_values;
	}

	static int LUA_NATIVE_TASK__GET_SCENARIO_POINT_PED_IS_USING(Ped ped, bool p1)
	{
		auto retval = TASK::_GET_SCENARIO_POINT_PED_IS_USING(ped, p1);
		return retval;
	}

	static Any LUA_NATIVE_TASK_GET_RANSACK_SCENARIO_POINT_PED_IS_USING(Ped ped)
	{
		auto retval = TASK::GET_RANSACK_SCENARIO_POINT_PED_IS_USING(ped);
		return retval;
	}

	static void LUA_NATIVE_TASK__SET_RANSACK_SCENARIO_CONTAINER_OPENING_STATE(Entity entity, bool open)
	{
		TASK::_SET_RANSACK_SCENARIO_CONTAINER_OPENING_STATE(entity, open);
	}

	static Any LUA_NATIVE_TASK__0xA9E7672F8C6C6F74(Any p0)
	{
		auto retval = TASK::_0xA9E7672F8C6C6F74(p0);
		return retval;
	}

	static Any LUA_NATIVE_TASK__0x0A98A362C5A19A43(Any p0)
	{
		auto retval = TASK::_0x0A98A362C5A19A43(p0);
		return retval;
	}

	static int LUA_NATIVE_TASK__GET_RANSACK_SCENARIO_CONTAINER_NUM_OPEN_COMPARTMENTS(Entity entity)
	{
		auto retval = TASK::_GET_RANSACK_SCENARIO_CONTAINER_NUM_OPEN_COMPARTMENTS(entity);
		return retval;
	}

	static int LUA_NATIVE_TASK__GET_RANSACK_SCENARIO_CONTAINER_NUM_COMPARTMENTS(Entity entity)
	{
		auto retval = TASK::_GET_RANSACK_SCENARIO_CONTAINER_NUM_COMPARTMENTS(entity);
		return retval;
	}

	static int LUA_NATIVE_TASK__GET_RANSACK_SCENARIO_CONTAINER_REMAINING_LOOT_COUNT(Entity entity)
	{
		auto retval = TASK::_GET_RANSACK_SCENARIO_CONTAINER_REMAINING_LOOT_COUNT(entity);
		return retval;
	}

	static bool LUA_NATIVE_TASK__GET_RANSACK_SCENARIO_CONTAINER_OPENING_STATE(Entity entity)
	{
		auto retval = TASK::_GET_RANSACK_SCENARIO_CONTAINER_OPENING_STATE(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__RESET_SCENARIO_FOR_ENTITY(int scenario, Entity entity)
	{
		TASK::_RESET_SCENARIO_FOR_ENTITY(scenario, entity);
	}

	static void LUA_NATIVE_TASK__0x4161648394262FDF(Any p0, Any p1, Any p2, Any p3)
	{
		TASK::_0x4161648394262FDF(p0, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK__0x9C8F42A5D1859DC1(Any p0)
	{
		TASK::_0x9C8F42A5D1859DC1(p0);
	}

	static void LUA_NATIVE_TASK__DELETE_SCENARIO_POINT(int scenario)
	{
		TASK::_DELETE_SCENARIO_POINT(scenario);
	}

	static void LUA_NATIVE_TASK_TASK_USE_SCENARIO_POINT(Ped ped, int scenario, sol::stack_object conditionalAnim, int p3, bool p4, bool p5, Hash p6, bool p7, float p8, bool p9)
	{
		TASK::TASK_USE_SCENARIO_POINT(ped, scenario, conditionalAnim.is<const char*>() ? conditionalAnim.as<const char*>() : nullptr, p3, p4, p5, p6, p7, p8, p9);
	}

	static void LUA_NATIVE_TASK__TASK_USE_SCENARIO_POINT_2(Ped ped, Ped ped2, Any p2, sol::stack_object p3, int p4, Hash p5, float p6, bool p7)
	{
		TASK::_TASK_USE_SCENARIO_POINT_2(ped, ped2, p2, p3.is<const char*>() ? p3.as<const char*>() : nullptr, p4, p5, p6, p7);
	}

	static void LUA_NATIVE_TASK_TASK_START_SCENARIO_IN_PLACE_HASH(Ped ped, Hash scenarioHash, int duration, bool playEnterAnim, Hash conditionalHash, float heading, bool p6)
	{
		TASK::TASK_START_SCENARIO_IN_PLACE_HASH(ped, scenarioHash, duration, playEnterAnim, conditionalHash, heading, p6);
	}

	static void LUA_NATIVE_TASK__TASK_START_SCENARIO_IN_PLACE_2(Ped ped, Any p1, sol::stack_object p2, int p3, bool p4, float p5, bool p6)
	{
		TASK::_TASK_START_SCENARIO_IN_PLACE_2(ped, p1, p2.is<const char*>() ? p2.as<const char*>() : nullptr, p3, p4, p5, p6);
	}

	static void LUA_NATIVE_TASK_TASK_START_SCENARIO_AT_POSITION(Ped ped, Hash scenarioHash, float x, float y, float z, float heading, int duration, bool sittingScenario, bool teleport, sol::stack_object p9, float p10, bool p11)
	{
		TASK::TASK_START_SCENARIO_AT_POSITION(ped, scenarioHash, x, y, z, heading, duration, sittingScenario, teleport, p9.is<const char*>() ? p9.as<const char*>() : nullptr, p10, p11);
	}

	static Any LUA_NATIVE_TASK__0xF97F462779B31786(Any p0)
	{
		auto retval = TASK::_0xF97F462779B31786(p0);
		return retval;
	}

	static Any LUA_NATIVE_TASK__0x6C269F673C47031E(Any p0)
	{
		auto retval = TASK::_0x6C269F673C47031E(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK__0x9667CCE29BFA0780(Any p0)
	{
		TASK::_0x9667CCE29BFA0780(p0);
	}

	static Any LUA_NATIVE_TASK__0x00FFE0F85253C572(Any p0)
	{
		auto retval = TASK::_0x00FFE0F85253C572(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK__TASK_USE_NEAREST_SCENARIO_TO_COORD(Ped ped, float x, float y, float z, float distance, int duration, bool p6, bool p7, bool p8, bool p9)
	{
		TASK::_TASK_USE_NEAREST_SCENARIO_TO_COORD(ped, x, y, z, distance, duration, p6, p7, p8, p9);
	}

	static void LUA_NATIVE_TASK_TASK_USE_NEAREST_SCENARIO_TO_COORD_WARP(Ped ped, float x, float y, float z, float distance, int duration, bool p6, bool p7, bool p8, bool p9)
	{
		TASK::TASK_USE_NEAREST_SCENARIO_TO_COORD_WARP(ped, x, y, z, distance, duration, p6, p7, p8, p9);
	}

	static void LUA_NATIVE_TASK_TASK_USE_NEAREST_TRAIN_SCENARIO_TO_COORD_WARP(Ped ped, float x, float y, float z, float distance)
	{
		TASK::TASK_USE_NEAREST_TRAIN_SCENARIO_TO_COORD_WARP(ped, x, y, z, distance);
	}

	static void LUA_NATIVE_TASK_TASK_USE_NEAREST_SCENARIO_CHAIN_TO_COORD(Ped ped, float x, float y, float z, float distance, bool p5, bool p6, bool p7, bool p8)
	{
		TASK::TASK_USE_NEAREST_SCENARIO_CHAIN_TO_COORD(ped, x, y, z, distance, p5, p6, p7, p8);
	}

	static void LUA_NATIVE_TASK_TASK_USE_NEAREST_SCENARIO_CHAIN_TO_COORD_WARP(Ped ped, float x, float y, float z, float distance, bool p5, bool p6, bool p7, bool p8)
	{
		TASK::TASK_USE_NEAREST_SCENARIO_CHAIN_TO_COORD_WARP(ped, x, y, z, distance, p5, p6, p7, p8);
	}

	static Any LUA_NATIVE_TASK__0xFDECCA06E8B81346(Ped ped)
	{
		auto retval = TASK::_0xFDECCA06E8B81346(ped);
		return retval;
	}

	static Any LUA_NATIVE_TASK__0x2D657B10F211C572(Ped ped, float p1)
	{
		auto retval = TASK::_0x2D657B10F211C572(ped, p1);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_RIDE_TRAIN(Ped ped, Vehicle train, int scenarioPoint, Hash scenarioHash)
	{
		TASK::TASK_RIDE_TRAIN(ped, train, scenarioPoint, scenarioHash);
	}

	static bool LUA_NATIVE_TASK__TRANSITION_SCENARIO_TO_CONDITIONAL_ANIM(Ped ped, int scenarioPoint, sol::stack_object clipsetDict, sol::stack_object clipName, sol::stack_object fromConditionalAnim, int flags)
	{
		auto retval = TASK::_TRANSITION_SCENARIO_TO_CONDITIONAL_ANIM(ped, scenarioPoint, clipsetDict.is<const char*>() ? clipsetDict.as<const char*>() : nullptr, clipName.is<const char*>() ? clipName.as<const char*>() : nullptr, fromConditionalAnim.is<const char*>() ? fromConditionalAnim.as<const char*>() : nullptr, flags);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_DOES_SCENARIO_EXIST_IN_AREA(float x, float y, float z, float radius, bool p4, Any p5, bool p6)
	{
		auto retval = TASK::DOES_SCENARIO_EXIST_IN_AREA(x, y, z, radius, p4, p5, p6);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_DOES_SCENARIO_OF_TYPE_EXIST_IN_AREA_HASH(float x, float y, float z, Hash typeHash, float radius, bool p5)
	{
		auto retval = TASK::DOES_SCENARIO_OF_TYPE_EXIST_IN_AREA_HASH(x, y, z, typeHash, radius, p5);
		return (bool)retval;
	}

	static int LUA_NATIVE_TASK_FIND_SCENARIO_OF_TYPE_HASH(float xPos, float yPos, float zPos, Hash scenarioType, float distance, Any p5, bool p6)
	{
		auto retval = TASK::FIND_SCENARIO_OF_TYPE_HASH(xPos, yPos, zPos, scenarioType, distance, p5, p6);
		return retval;
	}

	static void LUA_NATIVE_TASK__0x0D322AEF8878B8FE(Any p0, Any p1)
	{
		TASK::_0x0D322AEF8878B8FE(p0, p1);
	}

	static Any LUA_NATIVE_TASK__0xD508FA229F1C4900(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5)
	{
		auto retval = TASK::_0xD508FA229F1C4900(p0, p1, p2, p3, p4, p5);
		return retval;
	}

	static void LUA_NATIVE_TASK__0xB8E213D02F37947D(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6)
	{
		TASK::_0xB8E213D02F37947D(p0, p1, p2, p3, p4, p5, p6);
	}

	static bool LUA_NATIVE_TASK_IS_SCENARIO_OCCUPIED(float p0, float p1, float p2, float p3, bool p4)
	{
		auto retval = TASK::IS_SCENARIO_OCCUPIED(p0, p1, p2, p3, p4);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__IS_SCENARIO_IN_USE(int scenario)
	{
		auto retval = TASK::_IS_SCENARIO_IN_USE(scenario);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_PED_HAS_USE_SCENARIO_TASK(Ped ped)
	{
		auto retval = TASK::PED_HAS_USE_SCENARIO_TASK(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__PED_IS_IN_SCENARIO_BASE(Ped ped)
	{
		auto retval = TASK::_PED_IS_IN_SCENARIO_BASE(ped);
		return (bool)retval;
	}

	static Any LUA_NATIVE_TASK__0x90703A8F75EE4ABD(Any p0, Any p1)
	{
		auto retval = TASK::_0x90703A8F75EE4ABD(p0, p1);
		return retval;
	}

	static void LUA_NATIVE_TASK__0xD999E379265A4501(Any p0, Any p1, Any p2)
	{
		TASK::_0xD999E379265A4501(p0, p1, p2);
	}

	static void LUA_NATIVE_TASK_PLAY_ANIM_ON_RUNNING_SCENARIO(Ped ped, sol::stack_object animDict, sol::stack_object animName)
	{
		TASK::PLAY_ANIM_ON_RUNNING_SCENARIO(ped, animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, animName.is<const char*>() ? animName.as<const char*>() : nullptr);
	}

	static Any LUA_NATIVE_TASK__0x74F0209674864CBD()
	{
		auto retval = TASK::_0x74F0209674864CBD();
		return retval;
	}

	static Any LUA_NATIVE_TASK__0xE1C105E6BBA48270()
	{
		auto retval = TASK::_0xE1C105E6BBA48270();
		return retval;
	}

	static Any LUA_NATIVE_TASK__0x1AC5A8AB50CFAA33(Any p0)
	{
		auto retval = TASK::_0x1AC5A8AB50CFAA33(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK__0xBEEFBB608D2AA68A(Any p0)
	{
		TASK::_0xBEEFBB608D2AA68A(p0);
	}

	static void LUA_NATIVE_TASK__0x19BC99C678FBA139(Any p0, Any p1, Any p2)
	{
		TASK::_0x19BC99C678FBA139(p0, p1, p2);
	}

	static void LUA_NATIVE_TASK__0x5D9B0BAAF04CF65B(Any p0, Any p1, Any p2, Any p3)
	{
		TASK::_0x5D9B0BAAF04CF65B(p0, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK__0x9B6A58FDB0024F12(Any p0, Any p1)
	{
		TASK::_0x9B6A58FDB0024F12(p0, p1);
	}

	static void LUA_NATIVE_TASK__0xBC3F847AE2C3DC65(Any p0, Any p1)
	{
		TASK::_0xBC3F847AE2C3DC65(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x450080DDEDB91258(Any p0, Any p1)
	{
		TASK::_0x450080DDEDB91258(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x954451EA2D2120FB(Any p0, Any p1)
	{
		TASK::_0x954451EA2D2120FB(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x0F4F6C4CE471259D(Any p0, Any p1)
	{
		TASK::_0x0F4F6C4CE471259D(p0, p1);
	}

	static void LUA_NATIVE_TASK__0xB8E3486D107F4194(Any p0, Any p1)
	{
		TASK::_0xB8E3486D107F4194(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x827A58CED9D4D5B4(Any p0, Any p1)
	{
		TASK::_0x827A58CED9D4D5B4(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x4A7D73989F52EB37(Any p0, Any p1)
	{
		TASK::_0x4A7D73989F52EB37(p0, p1);
	}

	static void LUA_NATIVE_TASK__0xB79817DB31FF72B9(Any p0, Any p1)
	{
		TASK::_0xB79817DB31FF72B9(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x65D281985F2BDFC2(Any p0, Any p1)
	{
		TASK::_0x65D281985F2BDFC2(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x885D19AC2B6FBFF4(Any p0, Any p1)
	{
		TASK::_0x885D19AC2B6FBFF4(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x2064B33F6E6B92D4(Any p0, Any p1, Any p2, Any p3)
	{
		TASK::_0x2064B33F6E6B92D4(p0, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK__0xCE4E669400E5F8AA(Any p0, Any p1, Any p2, Any p3)
	{
		TASK::_0xCE4E669400E5F8AA(p0, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK__0x2EB977293923C723(Any p0, Any p1)
	{
		TASK::_0x2EB977293923C723(p0, p1);
	}

	static void LUA_NATIVE_TASK__0xE9225354FB7437A7(Any p0, Any p1)
	{
		TASK::_0xE9225354FB7437A7(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x764DB5A48390FBAD(Any p0, Any p1)
	{
		TASK::_0x764DB5A48390FBAD(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x8F8C84363810691A(Any p0, Any p1)
	{
		TASK::_0x8F8C84363810691A(p0, p1);
	}

	static void LUA_NATIVE_TASK__0xFF8AFCA532B500D4(Any p0, Any p1)
	{
		TASK::_0xFF8AFCA532B500D4(p0, p1);
	}

	static Any LUA_NATIVE_TASK__0xFE5D28B9B7837CC1(Any p0, Any p1, Any p2, Any p3)
	{
		auto retval = TASK::_0xFE5D28B9B7837CC1(p0, p1, p2, p3);
		return retval;
	}

	static void LUA_NATIVE_TASK__0x2B8AF29A78024BD3(Any p0)
	{
		TASK::_0x2B8AF29A78024BD3(p0);
	}

	static Any LUA_NATIVE_TASK__0x0365000D8BF86531(Any p0)
	{
		auto retval = TASK::_0x0365000D8BF86531(p0);
		return retval;
	}

	static Vector3 LUA_NATIVE_TASK__0x865732725536EE39(Any p0)
	{
		auto retval = TASK::_0x865732725536EE39(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK__0x0E184495B27BB57D()
	{
		TASK::_0x0E184495B27BB57D();
	}

	static bool LUA_NATIVE_TASK_DOES_SCENARIO_GROUP_EXIST(sol::stack_object scenarioGroup)
	{
		auto retval = TASK::DOES_SCENARIO_GROUP_EXIST(scenarioGroup.is<const char*>() ? scenarioGroup.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__DOES_SCENARIO_GROUP_EXIST_HASH(Hash scenarioGroup)
	{
		auto retval = TASK::_DOES_SCENARIO_GROUP_EXIST_HASH(scenarioGroup);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_IS_SCENARIO_GROUP_ENABLED(sol::stack_object scenarioGroup)
	{
		auto retval = TASK::IS_SCENARIO_GROUP_ENABLED(scenarioGroup.is<const char*>() ? scenarioGroup.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__IS_SCENARIO_GROUP_ENABLED_HASH(Hash scenarioGroup)
	{
		auto retval = TASK::_IS_SCENARIO_GROUP_ENABLED_HASH(scenarioGroup);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_SET_SCENARIO_GROUP_ENABLED(sol::stack_object scenarioGroup, bool toggle)
	{
		TASK::SET_SCENARIO_GROUP_ENABLED(scenarioGroup.is<const char*>() ? scenarioGroup.as<const char*>() : nullptr, toggle);
	}

	static void LUA_NATIVE_TASK__SET_SCENARIO_GROUP_ENABLED_HASH(Hash scenarioGroup, bool toggle)
	{
		TASK::_SET_SCENARIO_GROUP_ENABLED_HASH(scenarioGroup, toggle);
	}

	static void LUA_NATIVE_TASK_RESET_SCENARIO_GROUPS_ENABLED()
	{
		TASK::RESET_SCENARIO_GROUPS_ENABLED();
	}

	static void LUA_NATIVE_TASK__0x358A1A751B335A11(Any p0)
	{
		TASK::_0x358A1A751B335A11(p0);
	}

	static void LUA_NATIVE_TASK_FORCE_SCENARIO_GROUP_PRIORITY(Any p0, Any p1)
	{
		TASK::FORCE_SCENARIO_GROUP_PRIORITY(p0, p1);
	}

	static Any LUA_NATIVE_TASK__0xE55478C5EDF70AC2(Any p0)
	{
		auto retval = TASK::_0xE55478C5EDF70AC2(p0);
		return retval;
	}

	static bool LUA_NATIVE_TASK__IS_SCENARIO_POINT_ACTIVE(int scenario)
	{
		auto retval = TASK::_IS_SCENARIO_POINT_ACTIVE(scenario);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__SET_SCENARIO_POINT_ACTIVE(int scenario, bool active)
	{
		TASK::_SET_SCENARIO_POINT_ACTIVE(scenario, active);
	}

	static void LUA_NATIVE_TASK__RESET_SCENARIO_SCRIPT(int scenario)
	{
		TASK::_RESET_SCENARIO_SCRIPT(scenario);
	}

	static bool LUA_NATIVE_TASK_IS_SCENARIO_TYPE_ENABLED(sol::stack_object scenarioType)
	{
		auto retval = TASK::IS_SCENARIO_TYPE_ENABLED(scenarioType.is<const char*>() ? scenarioType.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_SET_SCENARIO_TYPE_ENABLED(sol::stack_object scenarioType, bool toggle)
	{
		TASK::SET_SCENARIO_TYPE_ENABLED(scenarioType.is<const char*>() ? scenarioType.as<const char*>() : nullptr, toggle);
	}

	static void LUA_NATIVE_TASK__SET_SCENARIO_TYPE_ENABLED_HASH(Hash scenarioType, bool toggle)
	{
		TASK::_SET_SCENARIO_TYPE_ENABLED_HASH(scenarioType, toggle);
	}

	static void LUA_NATIVE_TASK_RESET_SCENARIO_TYPES_ENABLED()
	{
		TASK::RESET_SCENARIO_TYPES_ENABLED();
	}

	static int LUA_NATIVE_TASK__GET_SCENARIO_POINT_TYPE_PED_IS_USING(Ped ped)
	{
		auto retval = TASK::_GET_SCENARIO_POINT_TYPE_PED_IS_USING(ped);
		return retval;
	}

	static Hash LUA_NATIVE_TASK__GET_SCENARIO_POINT_TYPE(int scenario)
	{
		auto retval = TASK::_GET_SCENARIO_POINT_TYPE(scenario);
		return retval;
	}

	static bool LUA_NATIVE_TASK_IS_PED_ACTIVE_IN_SCENARIO(Ped ped, int scenario)
	{
		auto retval = TASK::IS_PED_ACTIVE_IN_SCENARIO(ped, scenario);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_IS_PED_EXITING_SCENARIO(Ped ped, bool p1)
	{
		auto retval = TASK::IS_PED_EXITING_SCENARIO(ped, p1);
		return (bool)retval;
	}

	static Any LUA_NATIVE_TASK__0x2C497BDEF897C6DF(Any p0)
	{
		auto retval = TASK::_0x2C497BDEF897C6DF(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_COMBAT_HATED_TARGETS_IN_AREA(Ped ped, float x, float y, float z, float radius, int flags, Any p6)
	{
		TASK::TASK_COMBAT_HATED_TARGETS_IN_AREA(ped, x, y, z, radius, flags, p6);
	}

	static void LUA_NATIVE_TASK_TASK_COMBAT_HATED_TARGETS_NO_LOS_TEST(Ped ped, float radius)
	{
		TASK::TASK_COMBAT_HATED_TARGETS_NO_LOS_TEST(ped, radius);
	}

	static void LUA_NATIVE_TASK_TASK_COMBAT_HATED_TARGETS_AROUND_PED(Ped ped, float radius, int flags, Any p3)
	{
		TASK::TASK_COMBAT_HATED_TARGETS_AROUND_PED(ped, radius, flags, p3);
	}

	static void LUA_NATIVE_TASK_TASK_COMBAT_HATED_TARGETS_AROUND_PED_TIMED(Ped ped, float radius, int time, int flags)
	{
		TASK::TASK_COMBAT_HATED_TARGETS_AROUND_PED_TIMED(ped, radius, time, flags);
	}

	static void LUA_NATIVE_TASK_TASK_COMBAT_HATED_TARGETS(Ped ped, float radius)
	{
		TASK::TASK_COMBAT_HATED_TARGETS(ped, radius);
	}

	static void LUA_NATIVE_TASK__0x30B391915538EBE2(Any p0)
	{
		TASK::_0x30B391915538EBE2(p0);
	}

	static void LUA_NATIVE_TASK_TASK_THROW_PROJECTILE(Ped ped, Any p1, Any p2, Any p3)
	{
		TASK::TASK_THROW_PROJECTILE(ped, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK__TASK_THROW_PROJECTILE_2(Any p0, Any p1, Any p2, Any p3)
	{
		TASK::_TASK_THROW_PROJECTILE_2(p0, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_TASK_WHISTLE_ANIM(Ped ped, Hash audPedWhistleType, Hash p2)
	{
		TASK::TASK_WHISTLE_ANIM(ped, audPedWhistleType, p2);
	}

	static void LUA_NATIVE_TASK_TASK_SWAP_WEAPON(Ped ped, Any p1, Any p2, Any p3, Any p4)
	{
		TASK::TASK_SWAP_WEAPON(ped, p1, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK__0x0000A8ACDC2E1B6A(Ped ped, bool p1)
	{
		TASK::_0x0000A8ACDC2E1B6A(ped, p1);
	}

	static void LUA_NATIVE_TASK_TASK_RELOAD_WEAPON(Ped ped, bool unused)
	{
		TASK::TASK_RELOAD_WEAPON(ped, unused);
	}

	static void LUA_NATIVE_TASK_TASK_PICK_UP_WEAPON(Ped ped, Any p1)
	{
		TASK::TASK_PICK_UP_WEAPON(ped, p1);
	}

	static bool LUA_NATIVE_TASK_IS_PED_GETTING_UP(Ped ped)
	{
		auto retval = TASK::IS_PED_GETTING_UP(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_TASK_ANIMAL_WRITHE(Ped ped, Any p1, Any p2)
	{
		TASK::TASK_ANIMAL_WRITHE(ped, p1, p2);
	}

	static void LUA_NATIVE_TASK__TASK_ANIMAL_BLEED_OUT(Ped ped, Ped killer, bool flee, Hash weaponHash, int p4, int boneId)
	{
		TASK::_TASK_ANIMAL_BLEED_OUT(ped, killer, flee, weaponHash, p4, boneId);
	}

	static bool LUA_NATIVE_TASK_IS_PED_IN_WRITHE(Ped ped)
	{
		auto retval = TASK::IS_PED_IN_WRITHE(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__0x3F8387DB1B9F31B7(uintptr_t scriptStruct, bool p1)
	{
		auto retval = TASK::_0x3F8387DB1B9F31B7(reinterpret_cast<void*>(scriptStruct), p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__IS_REVIVABLE_HORSE_PROMPT_VISIBLE(bool strict)
	{
		auto retval = TASK::_IS_REVIVABLE_HORSE_PROMPT_VISIBLE(strict);
		return (bool)retval;
	}

	static Entity LUA_NATIVE_TASK__GET_REVIVABLE_HORSE()
	{
		auto retval = TASK::_GET_REVIVABLE_HORSE();
		return retval;
	}

	static bool LUA_NATIVE_TASK__IS_ENTITY_REVIVABLE(Ped ped)
	{
		auto retval = TASK::_IS_ENTITY_REVIVABLE(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_TASK_REVIVE_TARGET(Ped ped, Ped reviver, Hash tool)
	{
		TASK::TASK_REVIVE_TARGET(ped, reviver, tool);
	}

	static void LUA_NATIVE_TASK_OPEN_PATROL_ROUTE(sol::stack_object patrolRoute)
	{
		TASK::OPEN_PATROL_ROUTE(patrolRoute.is<const char*>() ? patrolRoute.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_TASK_CLOSE_PATROL_ROUTE()
	{
		TASK::CLOSE_PATROL_ROUTE();
	}

	static void LUA_NATIVE_TASK_ADD_PATROL_ROUTE_NODE(int nodeId, sol::stack_object scenarioName, float x, float y, float z, float lookPosX, float lookPosY, float lookPosZ, int duration, bool p9)
	{
		TASK::ADD_PATROL_ROUTE_NODE(nodeId, scenarioName.is<const char*>() ? scenarioName.as<const char*>() : nullptr, x, y, z, lookPosX, lookPosY, lookPosZ, duration, p9);
	}

	static void LUA_NATIVE_TASK_ADD_PATROL_ROUTE_LINK(int node1, int node2)
	{
		TASK::ADD_PATROL_ROUTE_LINK(node1, node2);
	}

	static void LUA_NATIVE_TASK_CREATE_PATROL_ROUTE()
	{
		TASK::CREATE_PATROL_ROUTE();
	}

	static void LUA_NATIVE_TASK_DELETE_PATROL_ROUTE(sol::stack_object patrolRoute)
	{
		TASK::DELETE_PATROL_ROUTE(patrolRoute.is<const char*>() ? patrolRoute.as<const char*>() : nullptr);
	}

	static Any LUA_NATIVE_TASK__0x643FD1556F621772(Any p0, Any p1, Any p2)
	{
		auto retval = TASK::_0x643FD1556F621772(p0, p1, p2);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_PATROL(Ped ped, sol::stack_object patrolRoute, Any p2, bool p3, bool p4)
	{
		TASK::TASK_PATROL(ped, patrolRoute.is<const char*>() ? patrolRoute.as<const char*>() : nullptr, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK__TASK_PATROL_2(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7)
	{
		TASK::_TASK_PATROL_2(p0, p1, p2, p3, p4, p5, p6, p7);
	}

	static void LUA_NATIVE_TASK_TASK_STAY_IN_COVER(Ped ped)
	{
		TASK::TASK_STAY_IN_COVER(ped);
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_SHOOT_AT_PED(Ped ped, Ped target, float p2)
	{
		TASK::TASK_VEHICLE_SHOOT_AT_PED(ped, target, p2);
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_AIM_AT_PED(Ped ped, Ped target)
	{
		TASK::TASK_VEHICLE_AIM_AT_PED(ped, target);
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_SHOOT_AT_COORD(Ped ped, float x, float y, float z, float p4)
	{
		TASK::TASK_VEHICLE_SHOOT_AT_COORD(ped, x, y, z, p4);
	}

	static void LUA_NATIVE_TASK__0xAF2EF28CE3084505(Any p0, Any p1, Any p2, Any p3)
	{
		TASK::_0xAF2EF28CE3084505(p0, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_AIM_AT_COORD(Ped ped, float x, float y, float z)
	{
		TASK::TASK_VEHICLE_AIM_AT_COORD(ped, x, y, z);
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_GOTO_NAVMESH(Ped ped, Vehicle vehicle, float x, float y, float z, float speed, int behaviorFlag, float stoppingRange)
	{
		TASK::TASK_VEHICLE_GOTO_NAVMESH(ped, vehicle, x, y, z, speed, behaviorFlag, stoppingRange);
	}

	static void LUA_NATIVE_TASK_TASK_GO_TO_COORD_WHILE_AIMING_AT_COORD(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15)
	{
		TASK::TASK_GO_TO_COORD_WHILE_AIMING_AT_COORD(ped, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
	}

	static void LUA_NATIVE_TASK_TASK_GO_TO_COORD_WHILE_AIMING_AT_COORD_USING_COMBAT_STYLE(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15)
	{
		TASK::TASK_GO_TO_COORD_WHILE_AIMING_AT_COORD_USING_COMBAT_STYLE(ped, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
	}

	static void LUA_NATIVE_TASK_TASK_GO_TO_COORD_WHILE_AIMING_AT_ENTITY(Ped ped1, float x, float y, float z, Ped ped2, float p5, Any p6, float p7, float p8, Any p9, Any p10, Any p11, Hash firingPattern, int p13, Any p14)
	{
		TASK::TASK_GO_TO_COORD_WHILE_AIMING_AT_ENTITY(ped1, x, y, z, ped2, p5, p6, p7, p8, p9, p10, p11, firingPattern, p13, p14);
	}

	static void LUA_NATIVE_TASK_TASK_GO_TO_COORD_WHILE_AIMING_AT_ENTITY_USING_COMBAT_STYLE(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14)
	{
		TASK::TASK_GO_TO_COORD_WHILE_AIMING_AT_ENTITY_USING_COMBAT_STYLE(ped, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
	}

	static void LUA_NATIVE_TASK_TASK_GO_TO_ENTITY_WHILE_AIMING_AT_ENTITY(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10)
	{
		TASK::TASK_GO_TO_ENTITY_WHILE_AIMING_AT_ENTITY(ped, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
	}

	static void LUA_NATIVE_TASK_TASK_GO_TO_ENTITY_WHILE_AIMING_AT_ENTITY_USING_COMBAT_STYLE(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10)
	{
		TASK::TASK_GO_TO_ENTITY_WHILE_AIMING_AT_ENTITY_USING_COMBAT_STYLE(ped, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
	}

	static void LUA_NATIVE_TASK_TASK_GO_TO_COORD_AND_AIM_AT_HATED_ENTITIES_NEAR_COORD(Ped ped, float goToLocationX, float goToLocationY, float goToLocationZ, float focusLocationX, float focusLocationY, float focusLocationZ, float speed, bool shootAtEnemies, float distanceToStopAt, float noRoadsDistance, bool unkTrue, int unkFlag, int aimingFlag, Hash firingPattern)
	{
		TASK::TASK_GO_TO_COORD_AND_AIM_AT_HATED_ENTITIES_NEAR_COORD(ped, goToLocationX, goToLocationY, goToLocationZ, focusLocationX, focusLocationY, focusLocationZ, speed, shootAtEnemies, distanceToStopAt, noRoadsDistance, unkTrue, unkFlag, aimingFlag, firingPattern);
	}

	static void LUA_NATIVE_TASK_TASK_GO_TO_COORD_AND_AIM_AT_HATED_ENTITIES_NEAR_COORD_USING_COMBAT_STYLE(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14)
	{
		TASK::TASK_GO_TO_COORD_AND_AIM_AT_HATED_ENTITIES_NEAR_COORD_USING_COMBAT_STYLE(ped, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
	}

	static void LUA_NATIVE_TASK_SET_HIGH_FALL_TASK(Ped ped, int p1, int p2, int p3)
	{
		TASK::SET_HIGH_FALL_TASK(ped, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK__0x5217B7B6DB78E1F3(Any p0, Any p1, Any p2, Any p3, Any p4)
	{
		TASK::_0x5217B7B6DB78E1F3(p0, p1, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK_REQUEST_WAYPOINT_RECORDING(sol::stack_object waypointRecording)
	{
		TASK::REQUEST_WAYPOINT_RECORDING(waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr);
	}

	static bool LUA_NATIVE_TASK_GET_IS_WAYPOINT_RECORDING_LOADED(sol::stack_object waypointRecording)
	{
		auto retval = TASK::GET_IS_WAYPOINT_RECORDING_LOADED(waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_REMOVE_WAYPOINT_RECORDING(sol::stack_object waypointRecording)
	{
		TASK::REMOVE_WAYPOINT_RECORDING(waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_TASK__0xF718931A82EEB898()
	{
		TASK::_0xF718931A82EEB898();
	}

	static std::tuple<bool, int> LUA_NATIVE_TASK_WAYPOINT_RECORDING_GET_NUM_POINTS(sol::stack_object waypointRecording, int points)
	{
		auto retval = TASK::WAYPOINT_RECORDING_GET_NUM_POINTS(waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr, &points);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = points;
		return return_values;
	}

	static std::tuple<bool, Vector3> LUA_NATIVE_TASK_WAYPOINT_RECORDING_GET_COORD(sol::stack_object waypointRecording, int point, Vector3 coord)
	{
		auto retval = TASK::WAYPOINT_RECORDING_GET_COORD(waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr, point, &coord);
		std::tuple<bool, Vector3> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = coord;
		return return_values;
	}

	static float LUA_NATIVE_TASK_WAYPOINT_RECORDING_GET_SPEED_AT_POINT(sol::stack_object waypointRecording, int point)
	{
		auto retval = TASK::WAYPOINT_RECORDING_GET_SPEED_AT_POINT(waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr, point);
		return retval;
	}

	static std::tuple<bool, int> LUA_NATIVE_TASK_WAYPOINT_RECORDING_GET_CLOSEST_WAYPOINT(sol::stack_object waypointRecording, float x, float y, float z, int point)
	{
		auto retval = TASK::WAYPOINT_RECORDING_GET_CLOSEST_WAYPOINT(waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr, x, y, z, &point);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = point;
		return return_values;
	}

	static void LUA_NATIVE_TASK_TASK_FOLLOW_WAYPOINT_RECORDING_ADVANCED(Ped ped, Any p1)
	{
		TASK::TASK_FOLLOW_WAYPOINT_RECORDING_ADVANCED(ped, p1);
	}

	static void LUA_NATIVE_TASK_TASK_FOLLOW_WAYPOINT_RECORDING(Ped ped, sol::stack_object waypointRecording, int startIndex, int flags, int endIndex, bool patrol, bool aimWeapon, int durationMs)
	{
		TASK::TASK_FOLLOW_WAYPOINT_RECORDING(ped, waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr, startIndex, flags, endIndex, patrol, aimWeapon, durationMs);
	}

	static void LUA_NATIVE_TASK_TASK_FOLLOW_WAYPOINT_RECORDING_AT_OFFSET(Ped ped, sol::stack_object waypointRecording, float p2, int p3, int p4, int p5, bool p6)
	{
		TASK::TASK_FOLLOW_WAYPOINT_RECORDING_AT_OFFSET(ped, waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr, p2, p3, p4, p5, p6);
	}

	static void LUA_NATIVE_TASK_TASK_FOLLOW_ENTITY_ALONG_WAYPOINT_RECORDING_AT_OFFSET(Ped ped0, Ped ped1, sol::stack_object waypointRecording, float p3, float p4, int p5, int p6, int p7, bool p8)
	{
		TASK::TASK_FOLLOW_ENTITY_ALONG_WAYPOINT_RECORDING_AT_OFFSET(ped0, ped1, waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr, p3, p4, p5, p6, p7, p8);
	}

	static bool LUA_NATIVE_TASK_IS_WAYPOINT_PLAYBACK_GOING_ON_FOR_PED(Ped ped, sol::stack_object waypointRecording)
	{
		auto retval = TASK::IS_WAYPOINT_PLAYBACK_GOING_ON_FOR_PED(ped, waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static int LUA_NATIVE_TASK_GET_PED_WAYPOINT_PROGRESS(Ped ped)
	{
		auto retval = TASK::GET_PED_WAYPOINT_PROGRESS(ped);
		return retval;
	}

	static float LUA_NATIVE_TASK_GET_PED_WAYPOINT_DISTANCE(Ped ped)
	{
		auto retval = TASK::GET_PED_WAYPOINT_DISTANCE(ped);
		return retval;
	}

	static bool LUA_NATIVE_TASK_SET_PED_WAYPOINT_ROUTE_OFFSET(Ped ped, float p1, float p2, float p3)
	{
		auto retval = TASK::SET_PED_WAYPOINT_ROUTE_OFFSET(ped, p1, p2, p3);
		return (bool)retval;
	}

	static float LUA_NATIVE_TASK_GET_WAYPOINT_DISTANCE_ALONG_ROUTE(sol::stack_object waypointRecording, int p1)
	{
		auto retval = TASK::GET_WAYPOINT_DISTANCE_ALONG_ROUTE(waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr, p1);
		return retval;
	}

	static float LUA_NATIVE_TASK__CALCULATE_WAYPOINT_DISTANCE_FROM_START(sol::stack_object waypointRecording, float x, float y, float z)
	{
		auto retval = TASK::_CALCULATE_WAYPOINT_DISTANCE_FROM_START(waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr, x, y, z);
		return retval;
	}

	static bool LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_GET_IS_PAUSED(Ped ped)
	{
		auto retval = TASK::WAYPOINT_PLAYBACK_GET_IS_PAUSED(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_GET_IS_AIMING(Ped ped)
	{
		auto retval = TASK::WAYPOINT_PLAYBACK_GET_IS_AIMING(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_GET_IS_SHOOTING(Ped ped)
	{
		auto retval = TASK::WAYPOINT_PLAYBACK_GET_IS_SHOOTING(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_PAUSE(Ped ped, Any p1, Any p2, Any p3)
	{
		TASK::WAYPOINT_PLAYBACK_PAUSE(ped, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_RESUME(Ped ped, bool p1, int p2, int p3)
	{
		TASK::WAYPOINT_PLAYBACK_RESUME(ped, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_OVERRIDE_SPEED(Ped ped, float speed, Any p2, float p3, Any p4)
	{
		TASK::WAYPOINT_PLAYBACK_OVERRIDE_SPEED(ped, speed, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_USE_DEFAULT_SPEED(Ped ped)
	{
		TASK::WAYPOINT_PLAYBACK_USE_DEFAULT_SPEED(ped);
	}

	static float LUA_NATIVE_TASK_GET_PED_WAYPOINT_OVERRIDE_SPEED(Ped ped)
	{
		auto retval = TASK::GET_PED_WAYPOINT_OVERRIDE_SPEED(ped);
		return retval;
	}

	static void LUA_NATIVE_TASK_USE_WAYPOINT_RECORDING_AS_ASSISTED_MOVEMENT_ROUTE(sol::stack_object waypointRecording, bool p1, float p2, float p3, bool p4)
	{
		TASK::USE_WAYPOINT_RECORDING_AS_ASSISTED_MOVEMENT_ROUTE(waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr, p1, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_START_AIMING_AT_PED(Any p0, Any p1, Any p2, Any p3)
	{
		TASK::WAYPOINT_PLAYBACK_START_AIMING_AT_PED(p0, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_START_AIMING_AT_ENTITY(Any p0, Any p1, Any p2, Any p3)
	{
		TASK::WAYPOINT_PLAYBACK_START_AIMING_AT_ENTITY(p0, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_START_AIMING_AT_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5)
	{
		TASK::WAYPOINT_PLAYBACK_START_AIMING_AT_COORD(p0, p1, p2, p3, p4, p5);
	}

	static void LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_START_SHOOTING_AT_PED(Any p0, Any p1, Any p2, Any p3, Any p4)
	{
		TASK::WAYPOINT_PLAYBACK_START_SHOOTING_AT_PED(p0, p1, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_START_SHOOTING_AT_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4)
	{
		TASK::WAYPOINT_PLAYBACK_START_SHOOTING_AT_ENTITY(p0, p1, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_START_SHOOTING_AT_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6)
	{
		TASK::WAYPOINT_PLAYBACK_START_SHOOTING_AT_COORD(p0, p1, p2, p3, p4, p5, p6);
	}

	static void LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_STOP_AIMING_OR_SHOOTING(Any p0)
	{
		TASK::WAYPOINT_PLAYBACK_STOP_AIMING_OR_SHOOTING(p0);
	}

	static void LUA_NATIVE_TASK_ASSISTED_MOVEMENT_REMOVE_ROUTE(sol::stack_object route)
	{
		TASK::ASSISTED_MOVEMENT_REMOVE_ROUTE(route.is<const char*>() ? route.as<const char*>() : nullptr);
	}

	static bool LUA_NATIVE_TASK__CREATE_WAYPOINT_PATH(sol::stack_object pathName, uintptr_t p1, int nodes, int p3)
	{
		auto retval = TASK::_CREATE_WAYPOINT_PATH(pathName.is<const char*>() ? pathName.as<const char*>() : nullptr, reinterpret_cast<void*>(p1), nodes, p3);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_ASSISTED_MOVEMENT_IS_ROUTE_LOADED(sol::stack_object route)
	{
		auto retval = TASK::ASSISTED_MOVEMENT_IS_ROUTE_LOADED(route.is<const char*>() ? route.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_ASSISTED_MOVEMENT_SET_ROUTE_PROPERTIES(sol::stack_object route, int props)
	{
		TASK::ASSISTED_MOVEMENT_SET_ROUTE_PROPERTIES(route.is<const char*>() ? route.as<const char*>() : nullptr, props);
	}

	static void LUA_NATIVE_TASK_SET_ENABLE_SPEED_RESTRAIN_FOR_WAYPOINT_RECORDING_LEADER(Any p0, Any p1)
	{
		TASK::SET_ENABLE_SPEED_RESTRAIN_FOR_WAYPOINT_RECORDING_LEADER(p0, p1);
	}

	static void LUA_NATIVE_TASK_SET_UP_SPEED_RESTRAIN_INFORMATION_FOR_PLAYER_FOLLOWER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8)
	{
		TASK::SET_UP_SPEED_RESTRAIN_INFORMATION_FOR_PLAYER_FOLLOWER(p0, p1, p2, p3, p4, p5, p6, p7, p8);
	}

	static void LUA_NATIVE_TASK_TASK_VEHICLE_FOLLOW_WAYPOINT_RECORDING(Ped ped, Vehicle vehicle, sol::stack_object waypointRecording, int drivingMode, Any p4, int eWaypoint, int flag, float p7, bool p8, float stoppingDist, Any p10)
	{
		TASK::TASK_VEHICLE_FOLLOW_WAYPOINT_RECORDING(ped, vehicle, waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr, drivingMode, p4, eWaypoint, flag, p7, p8, stoppingDist, p10);
	}

	static void LUA_NATIVE_TASK__TASK_VEHICLE_FOLLOW_WAYPOINT_RECORDING_2(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9)
	{
		TASK::_TASK_VEHICLE_FOLLOW_WAYPOINT_RECORDING_2(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
	}

	static bool LUA_NATIVE_TASK_IS_WAYPOINT_PLAYBACK_GOING_ON_FOR_VEHICLE(Any p0, Any p1)
	{
		auto retval = TASK::IS_WAYPOINT_PLAYBACK_GOING_ON_FOR_VEHICLE(p0, p1);
		return (bool)retval;
	}

	static int LUA_NATIVE_TASK_GET_VEHICLE_WAYPOINT_PROGRESS(Vehicle vehicle)
	{
		auto retval = TASK::GET_VEHICLE_WAYPOINT_PROGRESS(vehicle);
		return retval;
	}

	static int LUA_NATIVE_TASK_GET_VEHICLE_WAYPOINT_TARGET_POINT(Vehicle vehicle)
	{
		auto retval = TASK::GET_VEHICLE_WAYPOINT_TARGET_POINT(vehicle);
		return retval;
	}

	static void LUA_NATIVE_TASK_VEHICLE_WAYPOINT_PLAYBACK_PAUSE(Vehicle vehicle)
	{
		TASK::VEHICLE_WAYPOINT_PLAYBACK_PAUSE(vehicle);
	}

	static Any LUA_NATIVE_TASK_VEHICLE_WAYPOINT_PLAYBACK_GET_IS_PAUSED(Any p0)
	{
		auto retval = TASK::VEHICLE_WAYPOINT_PLAYBACK_GET_IS_PAUSED(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK_VEHICLE_WAYPOINT_PLAYBACK_RESUME(Vehicle vehicle)
	{
		TASK::VEHICLE_WAYPOINT_PLAYBACK_RESUME(vehicle);
	}

	static void LUA_NATIVE_TASK_VEHICLE_WAYPOINT_PLAYBACK_USE_DEFAULT_SPEED(Vehicle vehicle)
	{
		TASK::VEHICLE_WAYPOINT_PLAYBACK_USE_DEFAULT_SPEED(vehicle);
	}

	static void LUA_NATIVE_TASK_VEHICLE_WAYPOINT_PLAYBACK_OVERRIDE_SPEED(Vehicle vehicle, float speed)
	{
		TASK::VEHICLE_WAYPOINT_PLAYBACK_OVERRIDE_SPEED(vehicle, speed);
	}

	static Any LUA_NATIVE_TASK_GET_VEHICLE_WAYPOINT_PLAYBACK_OVERRIDE_SPEED(Any p0)
	{
		auto retval = TASK::GET_VEHICLE_WAYPOINT_PLAYBACK_OVERRIDE_SPEED(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(Ped ped, bool toggle)
	{
		TASK::TASK_SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(ped, toggle);
	}

	static void LUA_NATIVE_TASK_TASK_SET_STEALTH_MOVEMENT(Ped ped, bool p1, Any p2, bool p3)
	{
		TASK::TASK_SET_STEALTH_MOVEMENT(ped, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_TASK_SET_CROUCH_MOVEMENT(Ped ped, bool p1, Any p2, bool p3)
	{
		TASK::TASK_SET_CROUCH_MOVEMENT(ped, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK_TASK_FORCE_MOTION_STATE(Ped ped, Hash motionStateHash, bool p2)
	{
		TASK::TASK_FORCE_MOTION_STATE(ped, motionStateHash, p2);
	}

	static void LUA_NATIVE_TASK_TASK_MOVE_NETWORK_BY_NAME(Ped ped, sol::stack_object task, float multiplier, bool p3, sol::stack_object animDict, int flags)
	{
		TASK::TASK_MOVE_NETWORK_BY_NAME(ped, task.is<const char*>() ? task.as<const char*>() : nullptr, multiplier, p3, animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, flags);
	}

	static void LUA_NATIVE_TASK_TASK_MOVE_NETWORK_BY_NAME_WITH_INIT_PARAMS(Ped ped, sol::stack_object moveNetworkDefName, uintptr_t taskData, float p3, bool p4, sol::stack_object animDict, int flags)
	{
		TASK::TASK_MOVE_NETWORK_BY_NAME_WITH_INIT_PARAMS(ped, moveNetworkDefName.is<const char*>() ? moveNetworkDefName.as<const char*>() : nullptr, reinterpret_cast<void*>(taskData), p3, p4, animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, flags);
	}

	static void LUA_NATIVE_TASK_TASK_MOVE_NETWORK_ADVANCED_BY_NAME_WITH_INIT_PARAMS(Ped ped, sol::stack_object moveNetworkDefName, uintptr_t taskData, float xPos, float yPos, float zPos, float xRot, float yRot, float zRot, int p9, float p10, int p11, int p12, int flag, int p14)
	{
		TASK::TASK_MOVE_NETWORK_ADVANCED_BY_NAME_WITH_INIT_PARAMS(ped, moveNetworkDefName.is<const char*>() ? moveNetworkDefName.as<const char*>() : nullptr, reinterpret_cast<void*>(taskData), xPos, yPos, zPos, xRot, yRot, zRot, p9, p10, p11, p12, flag, p14);
	}

	static void LUA_NATIVE_TASK_TASK_MOVE_NETWORK_ADVANCED_BY_NAME_WITH_INIT_PARAMS_ATTACHED(Ped ped, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17)
	{
		TASK::TASK_MOVE_NETWORK_ADVANCED_BY_NAME_WITH_INIT_PARAMS_ATTACHED(ped, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
	}

	static bool LUA_NATIVE_TASK_IS_TASK_MOVE_NETWORK_ACTIVE(Ped ped)
	{
		auto retval = TASK::IS_TASK_MOVE_NETWORK_ACTIVE(ped);
		return (bool)retval;
	}

	static Hash LUA_NATIVE_TASK__GET_TASK_MOVE_NETWORK_ID(Ped ped)
	{
		auto retval = TASK::_GET_TASK_MOVE_NETWORK_ID(ped);
		return retval;
	}

	static bool LUA_NATIVE_TASK_IS_TASK_MOVE_NETWORK_READY_FOR_TRANSITION(Ped ped)
	{
		auto retval = TASK::IS_TASK_MOVE_NETWORK_READY_FOR_TRANSITION(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_REQUEST_TASK_MOVE_NETWORK_STATE_TRANSITION(Ped ped, sol::stack_object name)
	{
		TASK::REQUEST_TASK_MOVE_NETWORK_STATE_TRANSITION(ped, name.is<const char*>() ? name.as<const char*>() : nullptr);
	}

	static const char* LUA_NATIVE_TASK_GET_TASK_MOVE_NETWORK_STATE(Ped ped)
	{
		auto retval = TASK::GET_TASK_MOVE_NETWORK_STATE(ped);
		return retval;
	}

	static Any LUA_NATIVE_TASK__0xE9A6400D1A0E7A55(Any p0)
	{
		auto retval = TASK::_0xE9A6400D1A0E7A55(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK__0x615DC4A82E90BB48(Any p0, Any p1, Any p2)
	{
		TASK::_0x615DC4A82E90BB48(p0, p1, p2);
	}

	static void LUA_NATIVE_TASK_SET_TASK_MOVE_NETWORK_SIGNAL_FLOAT(Ped ped, sol::stack_object signalName, float value)
	{
		TASK::SET_TASK_MOVE_NETWORK_SIGNAL_FLOAT(ped, signalName.is<const char*>() ? signalName.as<const char*>() : nullptr, value);
	}

	static void LUA_NATIVE_TASK__SET_TASK_MOVE_NETWORK_SIGNAL_FLOAT_2(Ped ped, sol::stack_object signalName, float value)
	{
		TASK::_SET_TASK_MOVE_NETWORK_SIGNAL_FLOAT_2(ped, signalName.is<const char*>() ? signalName.as<const char*>() : nullptr, value);
	}

	static void LUA_NATIVE_TASK_SET_TASK_MOVE_NETWORK_SIGNAL_BOOL(Ped ped, sol::stack_object signalName, bool value)
	{
		TASK::SET_TASK_MOVE_NETWORK_SIGNAL_BOOL(ped, signalName.is<const char*>() ? signalName.as<const char*>() : nullptr, value);
	}

	static void LUA_NATIVE_TASK__SET_TASK_MOVE_NETWORK_SIGNAL_VECTOR(Ped ped, sol::stack_object signalName, float x, float y, float z)
	{
		TASK::_SET_TASK_MOVE_NETWORK_SIGNAL_VECTOR(ped, signalName.is<const char*>() ? signalName.as<const char*>() : nullptr, x, y, z);
	}

	static float LUA_NATIVE_TASK__GET_TASK_MOVE_NETWORK_PHASE_FLOAT(Ped ped, sol::stack_object phaseName)
	{
		auto retval = TASK::_GET_TASK_MOVE_NETWORK_PHASE_FLOAT(ped, phaseName.is<const char*>() ? phaseName.as<const char*>() : nullptr);
		return retval;
	}

	static bool LUA_NATIVE_TASK_GET_TASK_MOVE_NETWORK_EVENT(Ped ped, sol::stack_object eventName)
	{
		auto retval = TASK::GET_TASK_MOVE_NETWORK_EVENT(ped, eventName.is<const char*>() ? eventName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__0x9585FF23C4B8EDE0(Any p0, Any p1)
	{
		TASK::_0x9585FF23C4B8EDE0(p0, p1);
	}

	static void LUA_NATIVE_TASK__0xEAF87DA2BE78A15B(Any p0, Any p1)
	{
		TASK::_0xEAF87DA2BE78A15B(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x3BBEECC5B8F35318(Any p0, Any p1)
	{
		TASK::_0x3BBEECC5B8F35318(p0, p1);
	}

	static bool LUA_NATIVE_TASK_IS_MOVE_BLEND_RATIO_STILL(float moveBlendRatio)
	{
		auto retval = TASK::IS_MOVE_BLEND_RATIO_STILL(moveBlendRatio);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_IS_MOVE_BLEND_RATIO_WALKING(float moveBlendRatio)
	{
		auto retval = TASK::IS_MOVE_BLEND_RATIO_WALKING(moveBlendRatio);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_IS_MOVE_BLEND_RATIO_RUNNING(float moveBlendRatio)
	{
		auto retval = TASK::IS_MOVE_BLEND_RATIO_RUNNING(moveBlendRatio);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_IS_MOVE_BLEND_RATIO_SPRINTING(float moveBlendRatio)
	{
		auto retval = TASK::IS_MOVE_BLEND_RATIO_SPRINTING(moveBlendRatio);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_IS_PED_STILL(Ped ped)
	{
		auto retval = TASK::IS_PED_STILL(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_IS_PED_WALKING(Ped ped)
	{
		auto retval = TASK::IS_PED_WALKING(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_IS_PED_RUNNING(Ped ped)
	{
		auto retval = TASK::IS_PED_RUNNING(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_IS_PED_SPRINTING(Ped ped)
	{
		auto retval = TASK::IS_PED_SPRINTING(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_IS_PED_IN_HIT_REACT(Ped ped)
	{
		auto retval = TASK::IS_PED_IN_HIT_REACT(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_TASK_ARREST_PED(Ped ped, Ped target)
	{
		TASK::TASK_ARREST_PED(ped, target);
	}

	static bool LUA_NATIVE_TASK_IS_PED_BEING_ARRESTED(Ped ped)
	{
		auto retval = TASK::IS_PED_BEING_ARRESTED(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__IS_PED_ARRESTING_ANY_PED(Ped ped)
	{
		auto retval = TASK::_IS_PED_ARRESTING_ANY_PED(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__CUFF_PED(Ped ped)
	{
		TASK::_CUFF_PED(ped);
	}

	static void LUA_NATIVE_TASK_UNCUFF_PED(Ped ped)
	{
		TASK::UNCUFF_PED(ped);
	}

	static bool LUA_NATIVE_TASK_IS_PED_CUFFED(Ped ped)
	{
		auto retval = TASK::IS_PED_CUFFED(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__IS_PED_DUELLING(Ped ped)
	{
		auto retval = TASK::_IS_PED_DUELLING(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_TASK_DUEL(Ped ped, Any p1, float p2, Entity entity, float p4, int p5, float vPosOpponentX, float vPosOpponentY, float vPosOpponentZ, float fOpponentHead, int p10)
	{
		TASK::TASK_DUEL(ped, p1, p2, entity, p4, p5, vPosOpponentX, vPosOpponentY, vPosOpponentZ, fOpponentHead, p10);
	}

	static Any LUA_NATIVE_TASK__0x908BB14BCE85C80E(Any p0)
	{
		auto retval = TASK::_0x908BB14BCE85C80E(p0);
		return retval;
	}

	static Any LUA_NATIVE_TASK__0x1F7A9A9C38C13A56(Any p0)
	{
		auto retval = TASK::_0x1F7A9A9C38C13A56(p0);
		return retval;
	}

	static Any LUA_NATIVE_TASK__0x3FEB770D8ED9047A(Any p0)
	{
		auto retval = TASK::_0x3FEB770D8ED9047A(p0);
		return retval;
	}

	static Any LUA_NATIVE_TASK__0x30146C25686B7836(Any p0, Any p1)
	{
		auto retval = TASK::_0x30146C25686B7836(p0, p1);
		return retval;
	}

	static Any LUA_NATIVE_TASK__0x59AE5CA4FFB4E378(Any p0, Any p1)
	{
		auto retval = TASK::_0x59AE5CA4FFB4E378(p0, p1);
		return retval;
	}

	static void LUA_NATIVE_TASK__0x748D5E0D2A1A4C61(Any p0, Any p1, Any p2)
	{
		TASK::_0x748D5E0D2A1A4C61(p0, p1, p2);
	}

	static void LUA_NATIVE_TASK_END_DUEL(Ped ped, bool p1, float p2)
	{
		TASK::END_DUEL(ped, p1, p2);
	}

	static void LUA_NATIVE_TASK__0x651F0530083C0E5A(Any p0, Any p1)
	{
		TASK::_0x651F0530083C0E5A(p0, p1);
	}

	static void LUA_NATIVE_TASK_TASK_CARRIABLE(Entity entity, Hash carryConfig, Ped carrier, int carriableSlot, int flags)
	{
		TASK::TASK_CARRIABLE(entity, carryConfig, carrier, carriableSlot, flags);
	}

	static void LUA_NATIVE_TASK__0x9EBD34958AB6F824(Any p0)
	{
		TASK::_0x9EBD34958AB6F824(p0);
	}

	static bool LUA_NATIVE_TASK_GET_IS_CARRIABLE_ENTITY(Entity entity)
	{
		auto retval = TASK::GET_IS_CARRIABLE_ENTITY(entity);
		return (bool)retval;
	}

	static Any LUA_NATIVE_TASK__0x10ADFDF07B7DFFBA(Any p0, Any p1, Any p2)
	{
		auto retval = TASK::_0x10ADFDF07B7DFFBA(p0, p1, p2);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_PLACE_CARRIED_ENTITY_AT_COORD(Ped ped, Entity entity, float x, float y, float z, float p5, int flags)
	{
		TASK::TASK_PLACE_CARRIED_ENTITY_AT_COORD(ped, entity, x, y, z, p5, flags);
	}

	static void LUA_NATIVE_TASK_TASK_PLACE_CARRIED_ENTITY_ON_MOUNT(Ped ped, Entity entity, Ped mount, float p3)
	{
		TASK::TASK_PLACE_CARRIED_ENTITY_ON_MOUNT(ped, entity, mount, p3);
	}

	static void LUA_NATIVE_TASK_TASK_DUMP_CARRIABLE_FROM_PARENT(Ped ped, Ped ped2, Entity entity)
	{
		TASK::TASK_DUMP_CARRIABLE_FROM_PARENT(ped, ped2, entity);
	}

	static void LUA_NATIVE_TASK__DETACH_CARRIABLE_PED(Ped ped)
	{
		TASK::_DETACH_CARRIABLE_PED(ped);
	}

	static void LUA_NATIVE_TASK__0xE2CF104ADD49D4BF(Any p0)
	{
		TASK::_0xE2CF104ADD49D4BF(p0);
	}

	static void LUA_NATIVE_TASK_TASK_PICKUP_CARRIABLE_ENTITY(Ped ped, Entity entity)
	{
		TASK::TASK_PICKUP_CARRIABLE_ENTITY(ped, entity);
	}

	static void LUA_NATIVE_TASK_TASK_HOGTIE_TARGET_PED(Ped ped, Ped targetPed)
	{
		TASK::TASK_HOGTIE_TARGET_PED(ped, targetPed);
	}

	static void LUA_NATIVE_TASK__TASK_CUT_FREE_HOGTIED_TARGET_PED(Ped ped, Ped targetPed)
	{
		TASK::_TASK_CUT_FREE_HOGTIED_TARGET_PED(ped, targetPed);
	}

	static void LUA_NATIVE_TASK__TASK_CUT_FREE_HOGTIED_TARGET_PED_EX(Ped ped, Ped targetPed, float p2)
	{
		TASK::_TASK_CUT_FREE_HOGTIED_TARGET_PED_EX(ped, targetPed, p2);
	}

	static void LUA_NATIVE_TASK__SET_HOGTIE_ESCAPE_TIMER(Ped ped, float time)
	{
		TASK::_SET_HOGTIE_ESCAPE_TIMER(ped, time);
	}

	static float LUA_NATIVE_TASK__GET_HOGTIE_ESCAPE_TIMER(Ped ped)
	{
		auto retval = TASK::_GET_HOGTIE_ESCAPE_TIMER(ped);
		return retval;
	}

	static float LUA_NATIVE_TASK__GET_PED_WRITHE_BREAK_FREE_PROGRESS(Ped ped)
	{
		auto retval = TASK::_GET_PED_WRITHE_BREAK_FREE_PROGRESS(ped);
		return retval;
	}

	static bool LUA_NATIVE_TASK__REQUEST_HERB_COMPOSITE_ASSET(Hash asset)
	{
		auto retval = TASK::_REQUEST_HERB_COMPOSITE_ASSET(asset);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_ARE_COMPOSITE_LOOTABLE_ENTITY_DEF_ASSETS_LOADED(Hash asset)
	{
		auto retval = TASK::ARE_COMPOSITE_LOOTABLE_ENTITY_DEF_ASSETS_LOADED(asset);
		return (bool)retval;
	}

	static int LUA_NATIVE_TASK__CREATE_HERB_COMPOSITES(Hash asset, float x, float y, float z, float heading, int groundSetting, uintptr_t p6, int p7)
	{
		auto retval = TASK::_CREATE_HERB_COMPOSITES(asset, x, y, z, heading, groundSetting, reinterpret_cast<void*>(p6), p7);
		return retval;
	}

	static void LUA_NATIVE_TASK__DELETE_PATCH_OBJECTS_FROM_HERB_COMPOSITES(int compositeId, bool p1)
	{
		TASK::_DELETE_PATCH_OBJECTS_FROM_HERB_COMPOSITES(compositeId, p1);
	}

	static int LUA_NATIVE_TASK__GET_HERB_COMPOSITE_NUM_ENTITIES(int compositeId, uintptr_t outEntities)
	{
		auto retval = TASK::_GET_HERB_COMPOSITE_NUM_ENTITIES(compositeId, reinterpret_cast<void*>(outEntities));
		return retval;
	}

	static Any LUA_NATIVE_TASK__0xDF56A2B50C04DEA4(Any p0, Any p1)
	{
		auto retval = TASK::_0xDF56A2B50C04DEA4(p0, p1);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_LOOT_ENTITY(Ped ped, Entity entity)
	{
		TASK::TASK_LOOT_ENTITY(ped, entity);
	}

	static void LUA_NATIVE_TASK_TASK_BREAK_VEHICLE_DOOR_LOCK(Ped ped, Vehicle vehicle)
	{
		TASK::TASK_BREAK_VEHICLE_DOOR_LOCK(ped, vehicle);
	}

	static void LUA_NATIVE_TASK_TASK_LOOT_NEAREST_ENTITY(Ped ped, float x, float y, float z, int p4, float p5)
	{
		TASK::TASK_LOOT_NEAREST_ENTITY(ped, x, y, z, p4, p5);
	}

	static void LUA_NATIVE_TASK_TASK_LASSO_PED(Ped ped, Ped targetPed)
	{
		TASK::TASK_LASSO_PED(ped, targetPed);
	}

	static void LUA_NATIVE_TASK_TASK_HOGTIEABLE(Ped ped)
	{
		TASK::TASK_HOGTIEABLE(ped);
	}

	static void LUA_NATIVE_TASK_UNHOGTIE_PED(Ped ped, int flags, Hash getupSetHash, sol::stack_object p3, sol::stack_object p4, float p5)
	{
		TASK::UNHOGTIE_PED(ped, flags, getupSetHash, p3.is<const char*>() ? p3.as<const char*>() : nullptr, p4.is<const char*>() ? p4.as<const char*>() : nullptr, p5);
	}

	static void LUA_NATIVE_TASK__0x722D6A49200174FE(Any p0, Any p1, Any p2, Any p3, Any p4)
	{
		TASK::_0x722D6A49200174FE(p0, p1, p2, p3, p4);
	}

	static void LUA_NATIVE_TASK__MAKE_OBJECT_CARRIABLE(Object object)
	{
		TASK::_MAKE_OBJECT_CARRIABLE(object);
	}

	static void LUA_NATIVE_TASK_MAKE_OBJECT_NOT_CARRIABLE(Object object)
	{
		TASK::MAKE_OBJECT_NOT_CARRIABLE(object);
	}

	static void LUA_NATIVE_TASK__0x8E1DDE26D270CC5E(Any p0, Any p1)
	{
		TASK::_0x8E1DDE26D270CC5E(p0, p1);
	}

	static void LUA_NATIVE_TASK__0xA6A76D666A281F2D(Any p0, Hash item)
	{
		TASK::_0xA6A76D666A281F2D(p0, item);
	}

	static void LUA_NATIVE_TASK__0xA21AA2F0C2180125(Any p0, Any p1)
	{
		TASK::_0xA21AA2F0C2180125(p0, p1);
	}

	static Hash LUA_NATIVE_TASK__FIND_MODEL_FOR_ITEM(Hash item)
	{
		auto retval = TASK::_FIND_MODEL_FOR_ITEM(item);
		return retval;
	}

	static void LUA_NATIVE_TASK__REQUEST_CARRIABLE_CONFIG(Hash carriableConfig)
	{
		TASK::_REQUEST_CARRIABLE_CONFIG(carriableConfig);
	}

	static bool LUA_NATIVE_TASK__HAS_REQUESTED_CARRIABLE_CONFIG_LOADED(Hash carriableConfig)
	{
		auto retval = TASK::_HAS_REQUESTED_CARRIABLE_CONFIG_LOADED(carriableConfig);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__REMOVE_CARRIABLE_CONFIG(Hash carriableConfig)
	{
		TASK::_REMOVE_CARRIABLE_CONFIG(carriableConfig);
	}

	static void LUA_NATIVE_TASK__SET_CARRIABLE_CONFIG_PROMPT_ENABLED(Hash carriableConfig, bool toggle)
	{
		TASK::_SET_CARRIABLE_CONFIG_PROMPT_ENABLED(carriableConfig, toggle);
	}

	static void LUA_NATIVE_TASK__0x4E806A395D43A458(Any p0)
	{
		TASK::_0x4E806A395D43A458(p0);
	}

	static void LUA_NATIVE_TASK_SET_TEAM_CARRIABLE_ENTITY(Any p0, Any p1, Any p2)
	{
		TASK::SET_TEAM_CARRIABLE_ENTITY(p0, p1, p2);
	}

	static bool LUA_NATIVE_TASK_IS_TEAM_CARRIABLE_ENTITY(Any p0, Any p1)
	{
		auto retval = TASK::IS_TEAM_CARRIABLE_ENTITY(p0, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__IS_HAT_BEING_PICKED_UP(Object hatObject)
	{
		auto retval = TASK::_IS_HAT_BEING_PICKED_UP(hatObject);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__0x9ADDBB9242179D56(Object object, Ped ped)
	{
		TASK::_0x9ADDBB9242179D56(object, ped);
	}

	static bool LUA_NATIVE_TASK__IS_HAT_BEING_PICKED_UP_2(Object hatObject)
	{
		auto retval = TASK::_IS_HAT_BEING_PICKED_UP_2(hatObject);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__TASK_EQUIP_HAT(Object hatObject, Ped ped)
	{
		TASK::_TASK_EQUIP_HAT(hatObject, ped);
	}

	static Any LUA_NATIVE_TASK__0x7CB99FADDE73CD1B(Any p0)
	{
		auto retval = TASK::_0x7CB99FADDE73CD1B(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK__0xF3C3503276F4A034(Entity entity, Any p1)
	{
		TASK::_0xF3C3503276F4A034(entity, p1);
	}

	static Any LUA_NATIVE_TASK__0x6DAC799857EF3F11(Any p0, Any p1)
	{
		auto retval = TASK::_0x6DAC799857EF3F11(p0, p1);
		return retval;
	}

	static Any LUA_NATIVE_TASK__0x920684BE432875B1(Any p0)
	{
		auto retval = TASK::_0x920684BE432875B1(p0);
		return retval;
	}

	static bool LUA_NATIVE_TASK_SET_ENHANCED_BREAK_FREE(Ped ped, bool p1, sol::stack_object clipset)
	{
		auto retval = TASK::SET_ENHANCED_BREAK_FREE(ped, p1, clipset.is<const char*>() ? clipset.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__EVALUATE_PED_CARRIABLE_STRUGGLE_AVAILABLE(Ped ped)
	{
		auto retval = TASK::_EVALUATE_PED_CARRIABLE_STRUGGLE_AVAILABLE(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__EMIT_PED_CARRIABLE_STRUGGLE_INTENSITY(Ped ped, float intensity)
	{
		TASK::_EMIT_PED_CARRIABLE_STRUGGLE_INTENSITY(ped, intensity);
	}

	static void LUA_NATIVE_TASK__EMIT_PED_CARRIABLE_STRUGGLE_DIRECTION(Ped ped, float direction)
	{
		TASK::_EMIT_PED_CARRIABLE_STRUGGLE_DIRECTION(ped, direction);
	}

	static void LUA_NATIVE_TASK__TASK_POINT_AT_ENTITY(Ped ped, Entity targetEntity, int durationMs)
	{
		TASK::_TASK_POINT_AT_ENTITY(ped, targetEntity, durationMs);
	}

	static bool LUA_NATIVE_TASK__IS_PED_LEADING_HORSE(Ped ped)
	{
		auto retval = TASK::_IS_PED_LEADING_HORSE(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__IS_PED_BEING_LED(Ped ped)
	{
		auto retval = TASK::_IS_PED_BEING_LED(ped);
		return (bool)retval;
	}

	static Ped LUA_NATIVE_TASK__GET_LED_HORSE_FROM_PED(Ped ped)
	{
		auto retval = TASK::_GET_LED_HORSE_FROM_PED(ped);
		return retval;
	}

	static void LUA_NATIVE_TASK_TASK_TURN_TO_FACE_CLOSEST_PED(Ped ped, float p1, float p2, int p3)
	{
		TASK::TASK_TURN_TO_FACE_CLOSEST_PED(ped, p1, p2, p3);
	}

	static bool LUA_NATIVE_TASK_TASK_CONFRONT(Ped ped, Ped targetPed, int p2)
	{
		auto retval = TASK::TASK_CONFRONT(ped, targetPed, p2);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_TASK_POLICE(Ped ped, bool p1)
	{
		auto retval = TASK::TASK_POLICE(ped, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_TASK_MELEE(Ped ped, Ped targetPed, Hash p2, Any p3, Any p4, float p5, Any p6, float p7)
	{
		auto retval = TASK::TASK_MELEE(ped, targetPed, p2, p3, p4, p5, p6, p7);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK_TASK_GRAPPLE(Ped ped, Ped targetPed, Hash grappleStyle, int p3, float p4, int p5, int p6)
	{
		auto retval = TASK::TASK_GRAPPLE(ped, targetPed, grappleStyle, p3, p4, p5, p6);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__TASK_INTIMIDATED(Any p0, Ped ped, Any p2, Any p3, Any p4)
	{
		auto retval = TASK::_TASK_INTIMIDATED(p0, ped, p2, p3, p4);
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__TASK_INTIMIDATED_2(Ped victim, Ped attacker, int p2, bool p3, bool p4, bool everyFrame, bool p6, bool p7, int flag)
	{
		auto retval = TASK::_TASK_INTIMIDATED_2(victim, attacker, p2, p3, p4, everyFrame, p6, p7, flag);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__0x2948235DB2058E99(Any p0, Any p1)
	{
		TASK::_0x2948235DB2058E99(p0, p1);
	}

	static void LUA_NATIVE_TASK__0xB2F47A1AFDFCC595(Any p0, Any p1)
	{
		TASK::_0xB2F47A1AFDFCC595(p0, p1);
	}

	static void LUA_NATIVE_TASK__0x41D1331AFAD5A091(Ped ped, int p1, Any p2)
	{
		TASK::_0x41D1331AFAD5A091(ped, p1, p2);
	}

	static void LUA_NATIVE_TASK__0x801BD27403F3CBA0(Any p0, Any p1, Any p2, Any p3)
	{
		TASK::_0x801BD27403F3CBA0(p0, p1, p2, p3);
	}

	static void LUA_NATIVE_TASK__SET_INTIMIDATED_FACING_ANGLE(Ped ped, bool useLimits, float minAngle, float maxAngle)
	{
		TASK::_SET_INTIMIDATED_FACING_ANGLE(ped, useLimits, minAngle, maxAngle);
	}

	static void LUA_NATIVE_TASK_TASK_PERSISTENT_CHARACTER(Ped ped)
	{
		TASK::TASK_PERSISTENT_CHARACTER(ped);
	}

	static void LUA_NATIVE_TASK__SWAP_REINS_FOR_PEDS(Ped ped)
	{
		TASK::_SWAP_REINS_FOR_PEDS(ped);
	}

	static void LUA_NATIVE_TASK__0xE01F55B2896F6B37(Any p0, Any p1)
	{
		TASK::_0xE01F55B2896F6B37(p0, p1);
	}

	static Any LUA_NATIVE_TASK__0xE62754D09354F6CF(Any p0)
	{
		auto retval = TASK::_0xE62754D09354F6CF(p0);
		return retval;
	}

	static void LUA_NATIVE_TASK__0x4BA972D0E5AD8122(Any p0, Any p1)
	{
		TASK::_0x4BA972D0E5AD8122(p0, p1);
	}

	static bool LUA_NATIVE_TASK__GET_TASK_FISHING(Ped ped, uintptr_t p1)
	{
		auto retval = TASK::_GET_TASK_FISHING(ped, reinterpret_cast<void*>(p1));
		return (bool)retval;
	}

	static bool LUA_NATIVE_TASK__SET_TASK_FISHING(Ped ped, uintptr_t p1)
	{
		auto retval = TASK::_SET_TASK_FISHING(ped, reinterpret_cast<void*>(p1));
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_TASK_SWAP_FISHING_BAIT(Ped ped, sol::stack_object bait, bool withoutBuoy)
	{
		TASK::TASK_SWAP_FISHING_BAIT(ped, bait.is<const char*>() ? bait.as<const char*>() : nullptr, withoutBuoy);
	}

	static void LUA_NATIVE_TASK__SET_FISHING_BAIT(Ped ped, sol::stack_object bait, bool withoutBuoy, bool instantly)
	{
		TASK::_SET_FISHING_BAIT(ped, bait.is<const char*>() ? bait.as<const char*>() : nullptr, withoutBuoy, instantly);
	}

	static void LUA_NATIVE_TASK__0x1F298C7BD30D1240(Ped ped)
	{
		TASK::_0x1F298C7BD30D1240(ped);
	}

	static void LUA_NATIVE_TASK__PED_FISHINGROD_HOOK_ENTITY(Ped ped, Entity entity)
	{
		TASK::_PED_FISHINGROD_HOOK_ENTITY(ped, entity);
	}

	static void LUA_NATIVE_TASK__PED_FISHINGROD_HOOK_OBJECT(Ped ped, Object object)
	{
		TASK::_PED_FISHINGROD_HOOK_OBJECT(ped, object);
	}

	static bool LUA_NATIVE_TASK__0xB520DBDA7FCF573F(Ped ped)
	{
		auto retval = TASK::_0xB520DBDA7FCF573F(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__0x31BB338F64D5C861(Ped ped, bool p1)
	{
		TASK::_0x31BB338F64D5C861(ped, p1);
	}

	static void LUA_NATIVE_TASK__SET_ABOARD_PED_BOAT_POSE(Ped ped, Vehicle boat, float offsetX, float offsetY, float offsetZ, float heading, int flags)
	{
		TASK::_SET_ABOARD_PED_BOAT_POSE(ped, boat, offsetX, offsetY, offsetZ, heading, flags);
	}

	static void LUA_NATIVE_TASK__0x88FD60D846D9CD63(Ped ped)
	{
		TASK::_0x88FD60D846D9CD63(ped);
	}

	static void LUA_NATIVE_TASK__0x9050DF2C53801208(Ped ped, float p1)
	{
		TASK::_0x9050DF2C53801208(ped, p1);
	}

	static void LUA_NATIVE_TASK__0x22CDBF317C40A122(Ped ped)
	{
		TASK::_0x22CDBF317C40A122(ped);
	}

	static bool LUA_NATIVE_TASK__GET_HOLD_TO_REEL_SETTING_ENABLED()
	{
		auto retval = TASK::_GET_HOLD_TO_REEL_SETTING_ENABLED();
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK_TASK_PLAY_EMOTE_WITH_HASH(Ped ped, int emoteType, int playbackMode, Hash emote, bool isSecondaryTask, bool canBreakOut, bool disableEarlyOutAnimTag, bool ignoreInvalidMainTask, bool destroyProps)
	{
		TASK::TASK_PLAY_EMOTE_WITH_HASH(ped, emoteType, playbackMode, emote, isSecondaryTask, canBreakOut, disableEarlyOutAnimTag, ignoreInvalidMainTask, destroyProps);
	}

	static void LUA_NATIVE_TASK__TASK_PLAY_EMOTE(Ped ped, int emoteType, int playbackMode, Hash emote, bool isSecondaryTask, bool canBreakOut, bool disableEarlyOutAnimTag, bool ignoreInvalidMainTask, bool destroyProps)
	{
		TASK::_TASK_PLAY_EMOTE(ped, emoteType, playbackMode, emote, isSecondaryTask, canBreakOut, disableEarlyOutAnimTag, ignoreInvalidMainTask, destroyProps);
	}

	static bool LUA_NATIVE_TASK__TASK_EMOTE_ACTION(Ped ped)
	{
		auto retval = TASK::_TASK_EMOTE_ACTION(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_TASK__TASK_EMOTE_OUTRO(Ped ped)
	{
		TASK::_TASK_EMOTE_OUTRO(ped);
	}

	static void LUA_NATIVE_TASK__0xEC516FE805D2CB2D(Any p0)
	{
		TASK::_0xEC516FE805D2CB2D(p0);
	}

	static void LUA_NATIVE_TASK__0x59AEA4DC640814B9(Any p0, Any p1)
	{
		TASK::_0x59AEA4DC640814B9(p0, p1);
	}

	static Any LUA_NATIVE_TASK__0x11C7CE1AE38911B5(Any p0)
	{
		auto retval = TASK::_0x11C7CE1AE38911B5(p0);
		return retval;
	}

	static Any LUA_NATIVE_TASK__0xD0ABC4EA3B5E21A0(Any p0, Any p1)
	{
		auto retval = TASK::_0xD0ABC4EA3B5E21A0(p0, p1);
		return retval;
	}

	static bool LUA_NATIVE_TASK_IS_EMOTE_TASK_RUNNING(Ped ped, Any p1)
	{
		auto retval = TASK::IS_EMOTE_TASK_RUNNING(ped, p1);
		return (bool)retval;
	}

	void RegisterNatives_TASK(sol::state& L)
	{
		auto TASK = L["TASK"].get_or_create<sol::table>();
		TASK.set_function("TASK_PAUSE", LUA_NATIVE_TASK_TASK_PAUSE);
		TASK.set_function("TASK_STAND_STILL", LUA_NATIVE_TASK_TASK_STAND_STILL);
		TASK.set_function("TASK_JUMP", LUA_NATIVE_TASK_TASK_JUMP);
		TASK.set_function("_TASK_JUMP_2", LUA_NATIVE_TASK__TASK_JUMP_2);
		TASK.set_function("TASK_COWER", LUA_NATIVE_TASK_TASK_COWER);
		TASK.set_function("TASK_HANDS_UP", LUA_NATIVE_TASK_TASK_HANDS_UP);
		TASK.set_function("TASK_KNOCKED_OUT", LUA_NATIVE_TASK_TASK_KNOCKED_OUT);
		TASK.set_function("TASK_KNOCKED_OUT_AND_HOGTIED", LUA_NATIVE_TASK_TASK_KNOCKED_OUT_AND_HOGTIED);
		TASK.set_function("_TASK_KNOCKED_OUT_SET_DURATION", LUA_NATIVE_TASK__TASK_KNOCKED_OUT_SET_DURATION);
		TASK.set_function("_TASK_KNOCKED_OUT_SET_TUNING", LUA_NATIVE_TASK__TASK_KNOCKED_OUT_SET_TUNING);
		TASK.set_function("UPDATE_TASK_HANDS_UP_DURATION", LUA_NATIVE_TASK_UPDATE_TASK_HANDS_UP_DURATION);
		TASK.set_function("_0x28EF780BDEA8A639", LUA_NATIVE_TASK__0x28EF780BDEA8A639);
		TASK.set_function("TASK_DUCK", LUA_NATIVE_TASK_TASK_DUCK);
		TASK.set_function("_TASK_BOARD_VEHICLE", LUA_NATIVE_TASK__TASK_BOARD_VEHICLE);
		TASK.set_function("_TASK_DISEMBARK_VEHICLE", LUA_NATIVE_TASK__TASK_DISEMBARK_VEHICLE);
		TASK.set_function("_TASK_BOARD_VEHICLE_2", LUA_NATIVE_TASK__TASK_BOARD_VEHICLE_2);
		TASK.set_function("TASK_DISEMBARK_NEAREST_TRAIN_CARRIAGE", LUA_NATIVE_TASK_TASK_DISEMBARK_NEAREST_TRAIN_CARRIAGE);
		TASK.set_function("TASK_ENTER_VEHICLE", LUA_NATIVE_TASK_TASK_ENTER_VEHICLE);
		TASK.set_function("TASK_LEAVE_VEHICLE", LUA_NATIVE_TASK_TASK_LEAVE_VEHICLE);
		TASK.set_function("TASK_MOUNT_ANIMAL", LUA_NATIVE_TASK_TASK_MOUNT_ANIMAL);
		TASK.set_function("TASK_DISMOUNT_ANIMAL", LUA_NATIVE_TASK_TASK_DISMOUNT_ANIMAL);
		TASK.set_function("TASK_HITCH_ANIMAL", LUA_NATIVE_TASK_TASK_HITCH_ANIMAL);
		TASK.set_function("_0xE05A5D39BE6E93AF", LUA_NATIVE_TASK__0xE05A5D39BE6E93AF);
		TASK.set_function("TASK_VEHICLE_DRIVE_TO_COORD", LUA_NATIVE_TASK_TASK_VEHICLE_DRIVE_TO_COORD);
		TASK.set_function("_TASK_VEHICLE_DRIVE_TO_COORD_2", LUA_NATIVE_TASK__TASK_VEHICLE_DRIVE_TO_COORD_2);
		TASK.set_function("TASK_VEHICLE_DRIVE_WANDER", LUA_NATIVE_TASK_TASK_VEHICLE_DRIVE_WANDER);
		TASK.set_function("TASK_FOLLOW_TO_OFFSET_OF_ENTITY", LUA_NATIVE_TASK_TASK_FOLLOW_TO_OFFSET_OF_ENTITY);
		TASK.set_function("TASK_FOLLOW_TO_OFFSET_OF_COORD", LUA_NATIVE_TASK_TASK_FOLLOW_TO_OFFSET_OF_COORD);
		TASK.set_function("_UPDATE_TASK_GO_TO_COORD_WITH_OFFSET", LUA_NATIVE_TASK__UPDATE_TASK_GO_TO_COORD_WITH_OFFSET);
		TASK.set_function("TASK_GO_STRAIGHT_TO_COORD", LUA_NATIVE_TASK_TASK_GO_STRAIGHT_TO_COORD);
		TASK.set_function("TASK_GO_STRAIGHT_TO_COORD_RELATIVE_TO_ENTITY", LUA_NATIVE_TASK_TASK_GO_STRAIGHT_TO_COORD_RELATIVE_TO_ENTITY);
		TASK.set_function("TASK_MOVE_IN_TRAFFIC", LUA_NATIVE_TASK_TASK_MOVE_IN_TRAFFIC);
		TASK.set_function("TASK_MOVE_IN_TRAFFIC_TO_DESTINATION", LUA_NATIVE_TASK_TASK_MOVE_IN_TRAFFIC_TO_DESTINATION);
		TASK.set_function("TASK_MOVE_IN_TRAFFIC_AWAY_FROM_ENTITY", LUA_NATIVE_TASK_TASK_MOVE_IN_TRAFFIC_AWAY_FROM_ENTITY);
		TASK.set_function("_0xBAAB791AA72C2821", LUA_NATIVE_TASK__0xBAAB791AA72C2821);
		TASK.set_function("TASK_MOVE_FOLLOW_ROAD_USING_NAVMESH", LUA_NATIVE_TASK_TASK_MOVE_FOLLOW_ROAD_USING_NAVMESH);
		TASK.set_function("TASK_ACHIEVE_HEADING", LUA_NATIVE_TASK_TASK_ACHIEVE_HEADING);
		TASK.set_function("TASK_FLUSH_ROUTE", LUA_NATIVE_TASK_TASK_FLUSH_ROUTE);
		TASK.set_function("TASK_EXTEND_ROUTE", LUA_NATIVE_TASK_TASK_EXTEND_ROUTE);
		TASK.set_function("TASK_FOLLOW_POINT_ROUTE", LUA_NATIVE_TASK_TASK_FOLLOW_POINT_ROUTE);
		TASK.set_function("TASK_ENTER_ANIM_SCENE", LUA_NATIVE_TASK_TASK_ENTER_ANIM_SCENE);
		TASK.set_function("TASK_MOVE_BE_IN_FORMATION", LUA_NATIVE_TASK_TASK_MOVE_BE_IN_FORMATION);
		TASK.set_function("TASK_GO_TO_ENTITY", LUA_NATIVE_TASK_TASK_GO_TO_ENTITY);
		TASK.set_function("TASK_FOLLOW_AND_CONVERSE_WITH_PED", LUA_NATIVE_TASK_TASK_FOLLOW_AND_CONVERSE_WITH_PED);
		TASK.set_function("_0xA052608A12559BBB", LUA_NATIVE_TASK__0xA052608A12559BBB);
		TASK.set_function("TASK_WANDER_AND_CONVERSE_WITH_PED", LUA_NATIVE_TASK_TASK_WANDER_AND_CONVERSE_WITH_PED);
		TASK.set_function("TASK_LEAD_AND_CONVERSE", LUA_NATIVE_TASK_TASK_LEAD_AND_CONVERSE);
		TASK.set_function("_0xDE0C8B145EA466FF", LUA_NATIVE_TASK__0xDE0C8B145EA466FF);
		TASK.set_function("TASK_SEEK_CLEAR_LOS_TO_ENTITY", LUA_NATIVE_TASK_TASK_SEEK_CLEAR_LOS_TO_ENTITY);
		TASK.set_function("TASK_GO_TO_WHISTLE", LUA_NATIVE_TASK_TASK_GO_TO_WHISTLE);
		TASK.set_function("_GET_WHISTLE_RANGE_MIN_FOR_BONDING_LEVEL", LUA_NATIVE_TASK__GET_WHISTLE_RANGE_MIN_FOR_BONDING_LEVEL);
		TASK.set_function("_GET_WHISTLE_RANGE_MAX_FOR_BONDING_LEVEL", LUA_NATIVE_TASK__GET_WHISTLE_RANGE_MAX_FOR_BONDING_LEVEL);
		TASK.set_function("TASK_LEAD_HORSE", LUA_NATIVE_TASK_TASK_LEAD_HORSE);
		TASK.set_function("TASK_STOP_LEADING_HORSE", LUA_NATIVE_TASK_TASK_STOP_LEADING_HORSE);
		TASK.set_function("_TASK_FLEE_FROM_COORD", LUA_NATIVE_TASK__TASK_FLEE_FROM_COORD);
		TASK.set_function("_TASK_FLEE_FROM_PED", LUA_NATIVE_TASK__TASK_FLEE_FROM_PED);
		TASK.set_function("TASK_SMART_FLEE_COORD", LUA_NATIVE_TASK_TASK_SMART_FLEE_COORD);
		TASK.set_function("TASK_SMART_FLEE_PED", LUA_NATIVE_TASK_TASK_SMART_FLEE_PED);
		TASK.set_function("_0x673A8779D229BA5A", LUA_NATIVE_TASK__0x673A8779D229BA5A);
		TASK.set_function("_0x2E1D6D87346BB7D2", LUA_NATIVE_TASK__0x2E1D6D87346BB7D2);
		TASK.set_function("TASK_FLEE_COORD", LUA_NATIVE_TASK_TASK_FLEE_COORD);
		TASK.set_function("TASK_FLEE_PED", LUA_NATIVE_TASK_TASK_FLEE_PED);
		TASK.set_function("TASK_FLEE_COORD_VIA", LUA_NATIVE_TASK_TASK_FLEE_COORD_VIA);
		TASK.set_function("TASK_FLEE_PED_VIA", LUA_NATIVE_TASK_TASK_FLEE_PED_VIA);
		TASK.set_function("_ADD_FLEE_TARGET_COORDS", LUA_NATIVE_TASK__ADD_FLEE_TARGET_COORDS);
		TASK.set_function("ADD_FLEE_TARGET_PED", LUA_NATIVE_TASK_ADD_FLEE_TARGET_PED);
		TASK.set_function("_0xA42DC7919159CCCF", LUA_NATIVE_TASK__0xA42DC7919159CCCF);
		TASK.set_function("TASK_FLY_AWAY", LUA_NATIVE_TASK_TASK_FLY_AWAY);
		TASK.set_function("TASK_FLY_TO_COORD", LUA_NATIVE_TASK_TASK_FLY_TO_COORD);
		TASK.set_function("TASK_FLYING_CIRCLE", LUA_NATIVE_TASK_TASK_FLYING_CIRCLE);
		TASK.set_function("TASK_WALK_AWAY", LUA_NATIVE_TASK_TASK_WALK_AWAY);
		TASK.set_function("TASK_SHOCKING_EVENT_REACT", LUA_NATIVE_TASK_TASK_SHOCKING_EVENT_REACT);
		TASK.set_function("TASK_REACT", LUA_NATIVE_TASK_TASK_REACT);
		TASK.set_function("TASK_WANDER_IN_AREA", LUA_NATIVE_TASK_TASK_WANDER_IN_AREA);
		TASK.set_function("TASK_WANDER_IN_VOLUME", LUA_NATIVE_TASK_TASK_WANDER_IN_VOLUME);
		TASK.set_function("TASK_WANDER_STANDARD", LUA_NATIVE_TASK_TASK_WANDER_STANDARD);
		TASK.set_function("TASK_WANDER_SWIM", LUA_NATIVE_TASK_TASK_WANDER_SWIM);
		TASK.set_function("TASK_PLANT_BOMB", LUA_NATIVE_TASK_TASK_PLANT_BOMB);
		TASK.set_function("TASK_HORSE_ACTION", LUA_NATIVE_TASK_TASK_HORSE_ACTION);
		TASK.set_function("TASK_ANIMAL_INTERACTION", LUA_NATIVE_TASK_TASK_ANIMAL_INTERACTION);
		TASK.set_function("TASK_COMBAT_ANIMAL_WARN", LUA_NATIVE_TASK_TASK_COMBAT_ANIMAL_WARN);
		TASK.set_function("TASK_COMBAT_ANIMAL_CHARGE_PED", LUA_NATIVE_TASK_TASK_COMBAT_ANIMAL_CHARGE_PED);
		TASK.set_function("_0x76610D12A838EBDE", LUA_NATIVE_TASK__0x76610D12A838EBDE);
		TASK.set_function("TASK_AMBIENT_ANIMAL_STALK", LUA_NATIVE_TASK_TASK_AMBIENT_ANIMAL_STALK);
		TASK.set_function("TASK_AMBIENT_ANIMAL_HUNT", LUA_NATIVE_TASK_TASK_AMBIENT_ANIMAL_HUNT);
		TASK.set_function("TASK_ANIMAL_UNALERTED", LUA_NATIVE_TASK_TASK_ANIMAL_UNALERTED);
		TASK.set_function("TASK_ANIMAL_ALERTED", LUA_NATIVE_TASK_TASK_ANIMAL_ALERTED);
		TASK.set_function("TASK_ANIMAL_FLEE", LUA_NATIVE_TASK_TASK_ANIMAL_FLEE);
		TASK.set_function("_FIND_NEAREST_PED_AROUND_ANIMAL", LUA_NATIVE_TASK__FIND_NEAREST_PED_AROUND_ANIMAL);
		TASK.set_function("TASK_EAT", LUA_NATIVE_TASK_TASK_EAT);
		TASK.set_function("TASK_BARK", LUA_NATIVE_TASK_TASK_BARK);
		TASK.set_function("TASK_FOLLOW_PAVEMENT_TO_COORD", LUA_NATIVE_TASK_TASK_FOLLOW_PAVEMENT_TO_COORD);
		TASK.set_function("TASK_FOLLOW_NAV_MESH_TO_COORD", LUA_NATIVE_TASK_TASK_FOLLOW_NAV_MESH_TO_COORD);
		TASK.set_function("TASK_FOLLOW_NAV_MESH_TO_COORD_ADVANCED", LUA_NATIVE_TASK_TASK_FOLLOW_NAV_MESH_TO_COORD_ADVANCED);
		TASK.set_function("SET_PED_PATH_CAN_USE_CLIMBOVERS", LUA_NATIVE_TASK_SET_PED_PATH_CAN_USE_CLIMBOVERS);
		TASK.set_function("SET_PED_PATH_CAN_USE_LADDERS", LUA_NATIVE_TASK_SET_PED_PATH_CAN_USE_LADDERS);
		TASK.set_function("SET_PED_PATH_CAN_DROP_FROM_HEIGHT", LUA_NATIVE_TASK_SET_PED_PATH_CAN_DROP_FROM_HEIGHT);
		TASK.set_function("_0xE6A151364C600B24", LUA_NATIVE_TASK__0xE6A151364C600B24);
		TASK.set_function("_0x1632EB9386CDBE64", LUA_NATIVE_TASK__0x1632EB9386CDBE64);
		TASK.set_function("SET_PED_PATH_CLIMB_COST_MODIFIER", LUA_NATIVE_TASK_SET_PED_PATH_CLIMB_COST_MODIFIER);
		TASK.set_function("SET_PED_PATH_DEEP_SNOW_COST_MODIFIER", LUA_NATIVE_TASK_SET_PED_PATH_DEEP_SNOW_COST_MODIFIER);
		TASK.set_function("SET_PED_PATH_FOLIAGE_COST_MODIFIER", LUA_NATIVE_TASK_SET_PED_PATH_FOLIAGE_COST_MODIFIER);
		TASK.set_function("_0x8798CF6815B8FE0F", LUA_NATIVE_TASK__0x8798CF6815B8FE0F);
		TASK.set_function("_0x5B68D0007D9C92EB", LUA_NATIVE_TASK__0x5B68D0007D9C92EB);
		TASK.set_function("_0x82ED59F095056550", LUA_NATIVE_TASK__0x82ED59F095056550);
		TASK.set_function("_0xE01C8DC8EDD28D31", LUA_NATIVE_TASK__0xE01C8DC8EDD28D31);
		TASK.set_function("_0x098CAA6DBE7D8D82", LUA_NATIVE_TASK__0x098CAA6DBE7D8D82);
		TASK.set_function("_GET_PED_IS_IGNORING_DEAD_BODIES", LUA_NATIVE_TASK__GET_PED_IS_IGNORING_DEAD_BODIES);
		TASK.set_function("_SET_PED_IGNORE_DEAD_BODIES", LUA_NATIVE_TASK__SET_PED_IGNORE_DEAD_BODIES);
		TASK.set_function("_SET_PED_PATH_LADDER_COST_MODIFIER", LUA_NATIVE_TASK__SET_PED_PATH_LADDER_COST_MODIFIER);
		TASK.set_function("SET_PED_PATH_MAY_ENTER_WATER", LUA_NATIVE_TASK_SET_PED_PATH_MAY_ENTER_WATER);
		TASK.set_function("_SET_PED_PATH_MAY_ENTER_DEEP_WATER", LUA_NATIVE_TASK__SET_PED_PATH_MAY_ENTER_DEEP_WATER);
		TASK.set_function("_SET_PED_PATH_PREFER_STAY_IN_WATER", LUA_NATIVE_TASK__SET_PED_PATH_PREFER_STAY_IN_WATER);
		TASK.set_function("_0xF948F4356F010F11", LUA_NATIVE_TASK__0xF948F4356F010F11);
		TASK.set_function("SET_PED_PATH_PREFER_TO_AVOID_WATER", LUA_NATIVE_TASK_SET_PED_PATH_PREFER_TO_AVOID_WATER);
		TASK.set_function("_SET_PED_PATH_PREFER_TO_AVOID_MUD", LUA_NATIVE_TASK__SET_PED_PATH_PREFER_TO_AVOID_MUD);
		TASK.set_function("_SET_PED_PATH_PREFER_TO_AVOID_FOLIAGE", LUA_NATIVE_TASK__SET_PED_PATH_PREFER_TO_AVOID_FOLIAGE);
		TASK.set_function("_SET_PED_PATH_AVOID_TRAFFIC", LUA_NATIVE_TASK__SET_PED_PATH_AVOID_TRAFFIC);
		TASK.set_function("SET_PED_PATH_AVOID_FIRE", LUA_NATIVE_TASK_SET_PED_PATH_AVOID_FIRE);
		TASK.set_function("_SET_PED_PATH_NEVER_USE_INTERIORS", LUA_NATIVE_TASK__SET_PED_PATH_NEVER_USE_INTERIORS);
		TASK.set_function("_SET_PED_PATH_PREFER_HORSE_WALKABLE", LUA_NATIVE_TASK__SET_PED_PATH_PREFER_HORSE_WALKABLE);
		TASK.set_function("_SET_PED_PATH_MAY_USE_SLIDING_SURFACES", LUA_NATIVE_TASK__SET_PED_PATH_MAY_USE_SLIDING_SURFACES);
		TASK.set_function("_0xFA30E2254461ADEB", LUA_NATIVE_TASK__0xFA30E2254461ADEB);
		TASK.set_function("TASK_GO_TO_COORD_ANY_MEANS", LUA_NATIVE_TASK_TASK_GO_TO_COORD_ANY_MEANS);
		TASK.set_function("TASK_GO_TO_COORD_ANY_MEANS_EXTRA_PARAMS", LUA_NATIVE_TASK_TASK_GO_TO_COORD_ANY_MEANS_EXTRA_PARAMS);
		TASK.set_function("TASK_GO_TO_COORD_ANY_MEANS_EXTRA_PARAMS_WITH_CRUISE_SPEED", LUA_NATIVE_TASK_TASK_GO_TO_COORD_ANY_MEANS_EXTRA_PARAMS_WITH_CRUISE_SPEED);
		TASK.set_function("TASK_PLAY_ANIM", LUA_NATIVE_TASK_TASK_PLAY_ANIM);
		TASK.set_function("TASK_PLAY_ANIM_ADVANCED", LUA_NATIVE_TASK_TASK_PLAY_ANIM_ADVANCED);
		TASK.set_function("TASK_PLAY_UPPER_ANIM_FACING_ENTITY", LUA_NATIVE_TASK_TASK_PLAY_UPPER_ANIM_FACING_ENTITY);
		TASK.set_function("STOP_ANIM_TASK", LUA_NATIVE_TASK_STOP_ANIM_TASK);
		TASK.set_function("TASK_SCRIPTED_ANIMATION", LUA_NATIVE_TASK_TASK_SCRIPTED_ANIMATION);
		TASK.set_function("PLAY_ENTITY_SCRIPTED_ANIM", LUA_NATIVE_TASK_PLAY_ENTITY_SCRIPTED_ANIM);
		TASK.set_function("STOP_ANIM_PLAYBACK", LUA_NATIVE_TASK_STOP_ANIM_PLAYBACK);
		TASK.set_function("SET_ANIM_FILTER", LUA_NATIVE_TASK_SET_ANIM_FILTER);
		TASK.set_function("SET_ANIM_RATE", LUA_NATIVE_TASK_SET_ANIM_RATE);
		TASK.set_function("CAN_START_ITEM_INTERACTION", LUA_NATIVE_TASK_CAN_START_ITEM_INTERACTION);
		TASK.set_function("START_TASK_ITEM_INTERACTION", LUA_NATIVE_TASK_START_TASK_ITEM_INTERACTION);
		TASK.set_function("_TASK_ITEM_INTERACTION_2", LUA_NATIVE_TASK__TASK_ITEM_INTERACTION_2);
		TASK.set_function("_TASK_ITEM_INTERACTION_3", LUA_NATIVE_TASK__TASK_ITEM_INTERACTION_3);
		TASK.set_function("_SET_ITEM_INTERACTION_STATE", LUA_NATIVE_TASK__SET_ITEM_INTERACTION_STATE);
		TASK.set_function("GET_ITEM_INTERACTION_STATE", LUA_NATIVE_TASK_GET_ITEM_INTERACTION_STATE);
		TASK.set_function("GET_ITEM_INTERACTION_ITEM_ID", LUA_NATIVE_TASK_GET_ITEM_INTERACTION_ITEM_ID);
		TASK.set_function("IS_PED_RUNNING_INSPECTION_TASK", LUA_NATIVE_TASK_IS_PED_RUNNING_INSPECTION_TASK);
		TASK.set_function("IS_PED_RUNNING_TASK_ITEM_INTERACTION", LUA_NATIVE_TASK_IS_PED_RUNNING_TASK_ITEM_INTERACTION);
		TASK.set_function("_GET_ITEM_INTERACTION_ENTITY_FROM_PED", LUA_NATIVE_TASK__GET_ITEM_INTERACTION_ENTITY_FROM_PED);
		TASK.set_function("GET_ITEM_INTERACTION_PROMPT_PROGRESS", LUA_NATIVE_TASK_GET_ITEM_INTERACTION_PROMPT_PROGRESS);
		TASK.set_function("_0x678D3226CF70B9C8", LUA_NATIVE_TASK__0x678D3226CF70B9C8);
		TASK.set_function("TASK_EVASIVE_ANIM", LUA_NATIVE_TASK_TASK_EVASIVE_ANIM);
		TASK.set_function("TASK_LOOK_AT_COORD", LUA_NATIVE_TASK_TASK_LOOK_AT_COORD);
		TASK.set_function("TASK_LOOK_AT_ENTITY", LUA_NATIVE_TASK_TASK_LOOK_AT_ENTITY);
		TASK.set_function("TASK_CLEAR_LOOK_AT", LUA_NATIVE_TASK_TASK_CLEAR_LOOK_AT);
		TASK.set_function("_IS_PED_LOOKING_AT_COORD", LUA_NATIVE_TASK__IS_PED_LOOKING_AT_COORD);
		TASK.set_function("_0x23767D80C7EED7C6", LUA_NATIVE_TASK__0x23767D80C7EED7C6);
		TASK.set_function("OPEN_SEQUENCE_TASK", LUA_NATIVE_TASK_OPEN_SEQUENCE_TASK);
		TASK.set_function("CLOSE_SEQUENCE_TASK", LUA_NATIVE_TASK_CLOSE_SEQUENCE_TASK);
		TASK.set_function("TASK_PERFORM_SEQUENCE", LUA_NATIVE_TASK_TASK_PERFORM_SEQUENCE);
		TASK.set_function("_TASK_PERFORM_SEQUENCE_2", LUA_NATIVE_TASK__TASK_PERFORM_SEQUENCE_2);
		TASK.set_function("CLEAR_SEQUENCE_TASK", LUA_NATIVE_TASK_CLEAR_SEQUENCE_TASK);
		TASK.set_function("SET_SEQUENCE_TO_REPEAT", LUA_NATIVE_TASK_SET_SEQUENCE_TO_REPEAT);
		TASK.set_function("GET_SEQUENCE_PROGRESS", LUA_NATIVE_TASK_GET_SEQUENCE_PROGRESS);
		TASK.set_function("GET_IS_TASK_ACTIVE", LUA_NATIVE_TASK_GET_IS_TASK_ACTIVE);
		TASK.set_function("GET_SCRIPT_TASK_STATUS", LUA_NATIVE_TASK_GET_SCRIPT_TASK_STATUS);
		TASK.set_function("_0x9FF5F9B24E870748", LUA_NATIVE_TASK__0x9FF5F9B24E870748);
		TASK.set_function("_GET_SCRIPT_TASK_ACTION_TIME", LUA_NATIVE_TASK__GET_SCRIPT_TASK_ACTION_TIME);
		TASK.set_function("REACT_LOOK_AT", LUA_NATIVE_TASK_REACT_LOOK_AT);
		TASK.set_function("REACT_LOOK_AT_END", LUA_NATIVE_TASK_REACT_LOOK_AT_END);
		TASK.set_function("IS_PED_SCENARIO_REACT_LOOKING", LUA_NATIVE_TASK_IS_PED_SCENARIO_REACT_LOOKING);
		TASK.set_function("GET_ACTIVE_VEHICLE_MISSION_TYPE", LUA_NATIVE_TASK_GET_ACTIVE_VEHICLE_MISSION_TYPE);
		TASK.set_function("TASK_LEAVE_ANY_VEHICLE", LUA_NATIVE_TASK_TASK_LEAVE_ANY_VEHICLE);
		TASK.set_function("_0xBD70108D01875299", LUA_NATIVE_TASK__0xBD70108D01875299);
		TASK.set_function("TASK_USE_RANDOM_SCENARIO_IN_GROUP", LUA_NATIVE_TASK_TASK_USE_RANDOM_SCENARIO_IN_GROUP);
		TASK.set_function("TASK_AIM_GUN_AT_ENTITY", LUA_NATIVE_TASK_TASK_AIM_GUN_AT_ENTITY);
		TASK.set_function("TASK_TURN_PED_TO_FACE_ENTITY", LUA_NATIVE_TASK_TASK_TURN_PED_TO_FACE_ENTITY);
		TASK.set_function("TASK_AIM_GUN_AT_COORD", LUA_NATIVE_TASK_TASK_AIM_GUN_AT_COORD);
		TASK.set_function("TASK_AIM_AT_COORD", LUA_NATIVE_TASK_TASK_AIM_AT_COORD);
		TASK.set_function("TASK_AIM_AT_ENTITY", LUA_NATIVE_TASK_TASK_AIM_AT_ENTITY);
		TASK.set_function("TASK_SHOOT_AT_COORD", LUA_NATIVE_TASK_TASK_SHOOT_AT_COORD);
		TASK.set_function("TASK_SHUFFLE_TO_NEXT_VEHICLE_SEAT", LUA_NATIVE_TASK_TASK_SHUFFLE_TO_NEXT_VEHICLE_SEAT);
		TASK.set_function("CLEAR_PED_TASKS", LUA_NATIVE_TASK_CLEAR_PED_TASKS);
		TASK.set_function("_0x1A7D63CB1B0BB223", LUA_NATIVE_TASK__0x1A7D63CB1B0BB223);
		TASK.set_function("_0xB2D15D3551FE4FAE", LUA_NATIVE_TASK__0xB2D15D3551FE4FAE);
		TASK.set_function("_0xDF94844D474F31E5", LUA_NATIVE_TASK__0xDF94844D474F31E5);
		TASK.set_function("_CLEAR_VEHICLE_TASKS_SECONDARY", LUA_NATIVE_TASK__CLEAR_VEHICLE_TASKS_SECONDARY);
		TASK.set_function("_CLEAR_VEHICLE_TASKS", LUA_NATIVE_TASK__CLEAR_VEHICLE_TASKS);
		TASK.set_function("CLEAR_PED_SECONDARY_TASK", LUA_NATIVE_TASK_CLEAR_PED_SECONDARY_TASK);
		TASK.set_function("TASK_EVERYONE_LEAVE_VEHICLE_IN_ORDER", LUA_NATIVE_TASK_TASK_EVERYONE_LEAVE_VEHICLE_IN_ORDER);
		TASK.set_function("TASK_INVESTIGATE", LUA_NATIVE_TASK_TASK_INVESTIGATE);
		TASK.set_function("TASK_GOTO_ENTITY_OFFSET", LUA_NATIVE_TASK_TASK_GOTO_ENTITY_OFFSET);
		TASK.set_function("TASK_GOTO_ENTITY_OFFSET_XY", LUA_NATIVE_TASK_TASK_GOTO_ENTITY_OFFSET_XY);
		TASK.set_function("TASK_GOTO_ENTITY_OFFSET_XYZ", LUA_NATIVE_TASK_TASK_GOTO_ENTITY_OFFSET_XYZ);
		TASK.set_function("TASK_GOTO_ENTITY_OFFSET_XY_AIMING", LUA_NATIVE_TASK_TASK_GOTO_ENTITY_OFFSET_XY_AIMING);
		TASK.set_function("TASK_GOTO_ENTITY_OFFSET_XYZ_AIMING", LUA_NATIVE_TASK_TASK_GOTO_ENTITY_OFFSET_XYZ_AIMING);
		TASK.set_function("TASK_FOLLOW_ENTITY_WHILE_AIMING_AT_ENTITY", LUA_NATIVE_TASK_TASK_FOLLOW_ENTITY_WHILE_AIMING_AT_ENTITY);
		TASK.set_function("TASK_TURN_PED_TO_FACE_COORD", LUA_NATIVE_TASK_TASK_TURN_PED_TO_FACE_COORD);
		TASK.set_function("TASK_VEHICLE_TEMP_ACTION", LUA_NATIVE_TASK_TASK_VEHICLE_TEMP_ACTION);
		TASK.set_function("TASK_VEHICLE_MISSION", LUA_NATIVE_TASK_TASK_VEHICLE_MISSION);
		TASK.set_function("TASK_VEHICLE_DRIVE_TO_DESTINATION", LUA_NATIVE_TASK_TASK_VEHICLE_DRIVE_TO_DESTINATION);
		TASK.set_function("_TASK_VEHICLE_DRIVE_TO_DESTINATION_2", LUA_NATIVE_TASK__TASK_VEHICLE_DRIVE_TO_DESTINATION_2);
		TASK.set_function("_TASK_VEHICLE_FLEE_ON_CLEANUP", LUA_NATIVE_TASK__TASK_VEHICLE_FLEE_ON_CLEANUP);
		TASK.set_function("TASK_VEHICLE_DRIVE_STRAIGHT_TO_POINT", LUA_NATIVE_TASK_TASK_VEHICLE_DRIVE_STRAIGHT_TO_POINT);
		TASK.set_function("_TASK_VEHICLE_DRIVE_TO_POINT_2", LUA_NATIVE_TASK__TASK_VEHICLE_DRIVE_TO_POINT_2);
		TASK.set_function("_TASK_VEHICLE_ADD_NEXT_DESTINATION", LUA_NATIVE_TASK__TASK_VEHICLE_ADD_NEXT_DESTINATION);
		TASK.set_function("_TASK_VEHICLE_IS_HEADING_TO_COORDS", LUA_NATIVE_TASK__TASK_VEHICLE_IS_HEADING_TO_COORDS);
		TASK.set_function("TASK_VEHICLE_MISSION_PED_TARGET", LUA_NATIVE_TASK_TASK_VEHICLE_MISSION_PED_TARGET);
		TASK.set_function("_0xA263ADBBC8056214", LUA_NATIVE_TASK__0xA263ADBBC8056214);
		TASK.set_function("TASK_VEHICLE_ESCORT", LUA_NATIVE_TASK_TASK_VEHICLE_ESCORT);
		TASK.set_function("TASK_BOAT_MISSION", LUA_NATIVE_TASK_TASK_BOAT_MISSION);
		TASK.set_function("TASK_WEAPON", LUA_NATIVE_TASK_TASK_WEAPON);
		TASK.set_function("TASK_DRIVE_BY", LUA_NATIVE_TASK_TASK_DRIVE_BY);
		TASK.set_function("SET_DRIVEBY_TASK_TARGET", LUA_NATIVE_TASK_SET_DRIVEBY_TASK_TARGET);
		TASK.set_function("CLEAR_DRIVEBY_TASK_UNDERNEATH_DRIVING_TASK", LUA_NATIVE_TASK_CLEAR_DRIVEBY_TASK_UNDERNEATH_DRIVING_TASK);
		TASK.set_function("IS_DRIVEBY_TASK_UNDERNEATH_DRIVING_TASK", LUA_NATIVE_TASK_IS_DRIVEBY_TASK_UNDERNEATH_DRIVING_TASK);
		TASK.set_function("GET_IS_PED_AIMING_IN_THE_AIR", LUA_NATIVE_TASK_GET_IS_PED_AIMING_IN_THE_AIR);
		TASK.set_function("_SET_PED_CLEAR_AIMING_IN_THE_AIR", LUA_NATIVE_TASK__SET_PED_CLEAR_AIMING_IN_THE_AIR);
		TASK.set_function("IS_MOUNTED_WEAPON_TASK_UNDERNEATH_DRIVING_TASK", LUA_NATIVE_TASK_IS_MOUNTED_WEAPON_TASK_UNDERNEATH_DRIVING_TASK);
		TASK.set_function("TASK_WARP_PED_INTO_VEHICLE", LUA_NATIVE_TASK_TASK_WARP_PED_INTO_VEHICLE);
		TASK.set_function("TASK_SHOOT_AT_ENTITY", LUA_NATIVE_TASK_TASK_SHOOT_AT_ENTITY);
		TASK.set_function("TASK_SHOOT_WITH_WEAPON", LUA_NATIVE_TASK_TASK_SHOOT_WITH_WEAPON);
		TASK.set_function("_TASK_FORCE_FIRE_AT_ENTITY_WHILE_AIMING", LUA_NATIVE_TASK__TASK_FORCE_FIRE_AT_ENTITY_WHILE_AIMING);
		TASK.set_function("_0x41323F4E0C4AE94B", LUA_NATIVE_TASK__0x41323F4E0C4AE94B);
		TASK.set_function("_GET_TASK_COMBAT_READY_TO_SHOOT", LUA_NATIVE_TASK__GET_TASK_COMBAT_READY_TO_SHOOT);
		TASK.set_function("TASK_CLIMB", LUA_NATIVE_TASK_TASK_CLIMB);
		TASK.set_function("_TASK_CLIMB_2", LUA_NATIVE_TASK__TASK_CLIMB_2);
		TASK.set_function("TASK_CLIMB_LADDER", LUA_NATIVE_TASK_TASK_CLIMB_LADDER);
		TASK.set_function("CLEAR_PED_TASKS_IMMEDIATELY", LUA_NATIVE_TASK_CLEAR_PED_TASKS_IMMEDIATELY);
		TASK.set_function("TASK_PERFORM_SEQUENCE_FROM_PROGRESS", LUA_NATIVE_TASK_TASK_PERFORM_SEQUENCE_FROM_PROGRESS);
		TASK.set_function("SET_PED_DESIRED_MOVE_BLEND_RATIO", LUA_NATIVE_TASK_SET_PED_DESIRED_MOVE_BLEND_RATIO);
		TASK.set_function("GET_PED_DESIRED_MOVE_BLEND_RATIO", LUA_NATIVE_TASK_GET_PED_DESIRED_MOVE_BLEND_RATIO);
		TASK.set_function("TASK_GOTO_ENTITY_AIMING", LUA_NATIVE_TASK_TASK_GOTO_ENTITY_AIMING);
		TASK.set_function("TASK_SET_SPHERE_DEFENSIVE_AREA", LUA_NATIVE_TASK_TASK_SET_SPHERE_DEFENSIVE_AREA);
		TASK.set_function("TASK_CLEAR_DEFENSIVE_AREA", LUA_NATIVE_TASK_TASK_CLEAR_DEFENSIVE_AREA);
		TASK.set_function("TASK_PED_SLIDE_TO_COORD", LUA_NATIVE_TASK_TASK_PED_SLIDE_TO_COORD);
		TASK.set_function("_GET_TASK_PED_MOUNT_LEAP_STATE", LUA_NATIVE_TASK__GET_TASK_PED_MOUNT_LEAP_STATE);
		TASK.set_function("_GET_TASK_PED_MOUNT_LEAP_PROGRESS", LUA_NATIVE_TASK__GET_TASK_PED_MOUNT_LEAP_PROGRESS);
		TASK.set_function("ADD_COVER_POINT", LUA_NATIVE_TASK_ADD_COVER_POINT);
		TASK.set_function("_ADD_COVER_POINT_FOR_ENTITY", LUA_NATIVE_TASK__ADD_COVER_POINT_FOR_ENTITY);
		TASK.set_function("REMOVE_COVER_POINT", LUA_NATIVE_TASK_REMOVE_COVER_POINT);
		TASK.set_function("DOES_SCRIPTED_COVER_POINT_EXIST_AT_COORDS", LUA_NATIVE_TASK_DOES_SCRIPTED_COVER_POINT_EXIST_AT_COORDS);
		TASK.set_function("GET_SCRIPTED_COVER_POINT_COORDS", LUA_NATIVE_TASK_GET_SCRIPTED_COVER_POINT_COORDS);
		TASK.set_function("_0xE116F6F2DA2D777E", LUA_NATIVE_TASK__0xE116F6F2DA2D777E);
		TASK.set_function("_0x50AA09A0DA64E73C", LUA_NATIVE_TASK__0x50AA09A0DA64E73C);
		TASK.set_function("_0xE5831AA1E2FD147C", LUA_NATIVE_TASK__0xE5831AA1E2FD147C);
		TASK.set_function("TASK_COMBAT_PED", LUA_NATIVE_TASK_TASK_COMBAT_PED);
		TASK.set_function("TASK_COMBAT_PED_TIMED", LUA_NATIVE_TASK_TASK_COMBAT_PED_TIMED);
		TASK.set_function("_TASK_COMBAT_PED_AT_COORDS", LUA_NATIVE_TASK__TASK_COMBAT_PED_AT_COORDS);
		TASK.set_function("TASK_SEEK_COVER_FROM_POS", LUA_NATIVE_TASK_TASK_SEEK_COVER_FROM_POS);
		TASK.set_function("TASK_SEEK_COVER_FROM_PED", LUA_NATIVE_TASK_TASK_SEEK_COVER_FROM_PED);
		TASK.set_function("TASK_SEEK_COVER_TO_COVER_POINT", LUA_NATIVE_TASK_TASK_SEEK_COVER_TO_COVER_POINT);
		TASK.set_function("TASK_SEEK_COVER_TO_COORDS", LUA_NATIVE_TASK_TASK_SEEK_COVER_TO_COORDS);
		TASK.set_function("TASK_PUT_PED_DIRECTLY_INTO_COVER", LUA_NATIVE_TASK_TASK_PUT_PED_DIRECTLY_INTO_COVER);
		TASK.set_function("_TASK_PUT_PED_DIRECTLY_INTO_COVER_FROM_COORDS", LUA_NATIVE_TASK__TASK_PUT_PED_DIRECTLY_INTO_COVER_FROM_COORDS);
		TASK.set_function("TASK_PUT_PED_DIRECTLY_INTO_MELEE", LUA_NATIVE_TASK_TASK_PUT_PED_DIRECTLY_INTO_MELEE);
		TASK.set_function("TASK_PUT_PED_DIRECTLY_INTO_GRAPPLE", LUA_NATIVE_TASK_TASK_PUT_PED_DIRECTLY_INTO_GRAPPLE);
		TASK.set_function("TASK_COMPANION_AMBIENT", LUA_NATIVE_TASK_TASK_COMPANION_AMBIENT);
		TASK.set_function("_0x098036CAB8373D36", LUA_NATIVE_TASK__0x098036CAB8373D36);
		TASK.set_function("_0x10C44F633E2D6D9E", LUA_NATIVE_TASK__0x10C44F633E2D6D9E);
		TASK.set_function("_0x7FB78B2199C10E92", LUA_NATIVE_TASK__0x7FB78B2199C10E92);
		TASK.set_function("TASK_GUARD", LUA_NATIVE_TASK_TASK_GUARD);
		TASK.set_function("TASK_GUARD_CURRENT_POSITION", LUA_NATIVE_TASK_TASK_GUARD_CURRENT_POSITION);
		TASK.set_function("_TASK_GUARD_DEFENSIVE_AREA", LUA_NATIVE_TASK__TASK_GUARD_DEFENSIVE_AREA);
		TASK.set_function("TASK_GUARD_ASSIGNED_DEFENSIVE_AREA", LUA_NATIVE_TASK_TASK_GUARD_ASSIGNED_DEFENSIVE_AREA);
		TASK.set_function("TASK_STAND_GUARD", LUA_NATIVE_TASK_TASK_STAND_GUARD);
		TASK.set_function("SET_DRIVE_TASK_CRUISE_SPEED", LUA_NATIVE_TASK_SET_DRIVE_TASK_CRUISE_SPEED);
		TASK.set_function("SET_DRIVE_TASK_MAX_CRUISE_SPEED", LUA_NATIVE_TASK_SET_DRIVE_TASK_MAX_CRUISE_SPEED);
		TASK.set_function("ADD_COVER_BLOCKING_AREA", LUA_NATIVE_TASK_ADD_COVER_BLOCKING_AREA);
		TASK.set_function("_ADD_COVER_BLOCKING_VOLUME", LUA_NATIVE_TASK__ADD_COVER_BLOCKING_VOLUME);
		TASK.set_function("REMOVE_ALL_COVER_BLOCKING_AREAS", LUA_NATIVE_TASK_REMOVE_ALL_COVER_BLOCKING_AREAS);
		TASK.set_function("_0x2A10538D0A005E81", LUA_NATIVE_TASK__0x2A10538D0A005E81);
		TASK.set_function("_0x4F57397388E1DFF8", LUA_NATIVE_TASK__0x4F57397388E1DFF8);
		TASK.set_function("TASK_ROB_PED", LUA_NATIVE_TASK_TASK_ROB_PED);
		TASK.set_function("_0xBEDBE39B5FD98FD6", LUA_NATIVE_TASK__0xBEDBE39B5FD98FD6);
		TASK.set_function("CREATE_SCENARIO_POINT_HASH", LUA_NATIVE_TASK_CREATE_SCENARIO_POINT_HASH);
		TASK.set_function("CREATE_SCENARIO_POINT_HASH_ATTACHED_TO_ENTITY", LUA_NATIVE_TASK_CREATE_SCENARIO_POINT_HASH_ATTACHED_TO_ENTITY);
		TASK.set_function("_DOES_SCENARIO_POINT_HAVE_PROPS", LUA_NATIVE_TASK__DOES_SCENARIO_POINT_HAVE_PROPS);
		TASK.set_function("GET_PROP_FOR_SCENARIO_POINT", LUA_NATIVE_TASK_GET_PROP_FOR_SCENARIO_POINT);
		TASK.set_function("_ASSOCIATE_PROP_WITH_SCENARIO", LUA_NATIVE_TASK__ASSOCIATE_PROP_WITH_SCENARIO);
		TASK.set_function("_SET_SCENARIO_POINT_FLAG", LUA_NATIVE_TASK__SET_SCENARIO_POINT_FLAG);
		TASK.set_function("_IS_SCENARIO_POINT_FLAG_SET", LUA_NATIVE_TASK__IS_SCENARIO_POINT_FLAG_SET);
		TASK.set_function("_0xADC45010BC17AF0E", LUA_NATIVE_TASK__0xADC45010BC17AF0E);
		TASK.set_function("_0x974DA3408DEC4E79", LUA_NATIVE_TASK__0x974DA3408DEC4E79);
		TASK.set_function("_DISASSOCIATE_PROP_FROM_SCENARIO", LUA_NATIVE_TASK__DISASSOCIATE_PROP_FROM_SCENARIO);
		TASK.set_function("DOES_SCENARIO_POINT_EXIST", LUA_NATIVE_TASK_DOES_SCENARIO_POINT_EXIST);
		TASK.set_function("_0x22CD2C33ED4467A1", LUA_NATIVE_TASK__0x22CD2C33ED4467A1);
		TASK.set_function("_GET_SCENARIO_POINT_ENTITY", LUA_NATIVE_TASK__GET_SCENARIO_POINT_ENTITY);
		TASK.set_function("_GET_PED_USING_SCENARIO_POINT", LUA_NATIVE_TASK__GET_PED_USING_SCENARIO_POINT);
		TASK.set_function("_GET_SCENARIO_POINT_COORDS", LUA_NATIVE_TASK__GET_SCENARIO_POINT_COORDS);
		TASK.set_function("_0x91CB5E431F579BA1", LUA_NATIVE_TASK__0x91CB5E431F579BA1);
		TASK.set_function("_0x370F57C47F68EBCA", LUA_NATIVE_TASK__0x370F57C47F68EBCA);
		TASK.set_function("_GET_SCENARIO_POINT_HEADING", LUA_NATIVE_TASK__GET_SCENARIO_POINT_HEADING);
		TASK.set_function("_GET_SCENARIO_POINT_RADIUS", LUA_NATIVE_TASK__GET_SCENARIO_POINT_RADIUS);
		TASK.set_function("_SET_SCENARIO_POINT_COORDS", LUA_NATIVE_TASK__SET_SCENARIO_POINT_COORDS);
		TASK.set_function("_SET_SCENARIO_POINT_HEADING", LUA_NATIVE_TASK__SET_SCENARIO_POINT_HEADING);
		TASK.set_function("_SET_SCENARIO_POINT_RADIUS", LUA_NATIVE_TASK__SET_SCENARIO_POINT_RADIUS);
		TASK.set_function("_0xA7479FB665361EDB", LUA_NATIVE_TASK__0xA7479FB665361EDB);
		TASK.set_function("_0xE69FDA40AAC3EFC0", LUA_NATIVE_TASK__0xE69FDA40AAC3EFC0);
		TASK.set_function("GET_SCENARIO_POINTS_IN_AREA", LUA_NATIVE_TASK_GET_SCENARIO_POINTS_IN_AREA);
		TASK.set_function("_0xEFD875C2791EBEFD", LUA_NATIVE_TASK__0xEFD875C2791EBEFD);
		TASK.set_function("_0x152664AA3188B193", LUA_NATIVE_TASK__0x152664AA3188B193);
		TASK.set_function("_GET_LINKED_SCENARIO_POINTS", LUA_NATIVE_TASK__GET_LINKED_SCENARIO_POINTS);
		TASK.set_function("_GET_SCENARIO_POINT_PED_IS_USING", LUA_NATIVE_TASK__GET_SCENARIO_POINT_PED_IS_USING);
		TASK.set_function("GET_RANSACK_SCENARIO_POINT_PED_IS_USING", LUA_NATIVE_TASK_GET_RANSACK_SCENARIO_POINT_PED_IS_USING);
		TASK.set_function("_SET_RANSACK_SCENARIO_CONTAINER_OPENING_STATE", LUA_NATIVE_TASK__SET_RANSACK_SCENARIO_CONTAINER_OPENING_STATE);
		TASK.set_function("_0xA9E7672F8C6C6F74", LUA_NATIVE_TASK__0xA9E7672F8C6C6F74);
		TASK.set_function("_0x0A98A362C5A19A43", LUA_NATIVE_TASK__0x0A98A362C5A19A43);
		TASK.set_function("_GET_RANSACK_SCENARIO_CONTAINER_NUM_OPEN_COMPARTMENTS", LUA_NATIVE_TASK__GET_RANSACK_SCENARIO_CONTAINER_NUM_OPEN_COMPARTMENTS);
		TASK.set_function("_GET_RANSACK_SCENARIO_CONTAINER_NUM_COMPARTMENTS", LUA_NATIVE_TASK__GET_RANSACK_SCENARIO_CONTAINER_NUM_COMPARTMENTS);
		TASK.set_function("_GET_RANSACK_SCENARIO_CONTAINER_REMAINING_LOOT_COUNT", LUA_NATIVE_TASK__GET_RANSACK_SCENARIO_CONTAINER_REMAINING_LOOT_COUNT);
		TASK.set_function("_GET_RANSACK_SCENARIO_CONTAINER_OPENING_STATE", LUA_NATIVE_TASK__GET_RANSACK_SCENARIO_CONTAINER_OPENING_STATE);
		TASK.set_function("_RESET_SCENARIO_FOR_ENTITY", LUA_NATIVE_TASK__RESET_SCENARIO_FOR_ENTITY);
		TASK.set_function("_0x4161648394262FDF", LUA_NATIVE_TASK__0x4161648394262FDF);
		TASK.set_function("_0x9C8F42A5D1859DC1", LUA_NATIVE_TASK__0x9C8F42A5D1859DC1);
		TASK.set_function("_DELETE_SCENARIO_POINT", LUA_NATIVE_TASK__DELETE_SCENARIO_POINT);
		TASK.set_function("TASK_USE_SCENARIO_POINT", LUA_NATIVE_TASK_TASK_USE_SCENARIO_POINT);
		TASK.set_function("_TASK_USE_SCENARIO_POINT_2", LUA_NATIVE_TASK__TASK_USE_SCENARIO_POINT_2);
		TASK.set_function("TASK_START_SCENARIO_IN_PLACE_HASH", LUA_NATIVE_TASK_TASK_START_SCENARIO_IN_PLACE_HASH);
		TASK.set_function("_TASK_START_SCENARIO_IN_PLACE_2", LUA_NATIVE_TASK__TASK_START_SCENARIO_IN_PLACE_2);
		TASK.set_function("TASK_START_SCENARIO_AT_POSITION", LUA_NATIVE_TASK_TASK_START_SCENARIO_AT_POSITION);
		TASK.set_function("_0xF97F462779B31786", LUA_NATIVE_TASK__0xF97F462779B31786);
		TASK.set_function("_0x6C269F673C47031E", LUA_NATIVE_TASK__0x6C269F673C47031E);
		TASK.set_function("_0x9667CCE29BFA0780", LUA_NATIVE_TASK__0x9667CCE29BFA0780);
		TASK.set_function("_0x00FFE0F85253C572", LUA_NATIVE_TASK__0x00FFE0F85253C572);
		TASK.set_function("_TASK_USE_NEAREST_SCENARIO_TO_COORD", LUA_NATIVE_TASK__TASK_USE_NEAREST_SCENARIO_TO_COORD);
		TASK.set_function("TASK_USE_NEAREST_SCENARIO_TO_COORD_WARP", LUA_NATIVE_TASK_TASK_USE_NEAREST_SCENARIO_TO_COORD_WARP);
		TASK.set_function("TASK_USE_NEAREST_TRAIN_SCENARIO_TO_COORD_WARP", LUA_NATIVE_TASK_TASK_USE_NEAREST_TRAIN_SCENARIO_TO_COORD_WARP);
		TASK.set_function("TASK_USE_NEAREST_SCENARIO_CHAIN_TO_COORD", LUA_NATIVE_TASK_TASK_USE_NEAREST_SCENARIO_CHAIN_TO_COORD);
		TASK.set_function("TASK_USE_NEAREST_SCENARIO_CHAIN_TO_COORD_WARP", LUA_NATIVE_TASK_TASK_USE_NEAREST_SCENARIO_CHAIN_TO_COORD_WARP);
		TASK.set_function("_0xFDECCA06E8B81346", LUA_NATIVE_TASK__0xFDECCA06E8B81346);
		TASK.set_function("_0x2D657B10F211C572", LUA_NATIVE_TASK__0x2D657B10F211C572);
		TASK.set_function("TASK_RIDE_TRAIN", LUA_NATIVE_TASK_TASK_RIDE_TRAIN);
		TASK.set_function("_TRANSITION_SCENARIO_TO_CONDITIONAL_ANIM", LUA_NATIVE_TASK__TRANSITION_SCENARIO_TO_CONDITIONAL_ANIM);
		TASK.set_function("DOES_SCENARIO_EXIST_IN_AREA", LUA_NATIVE_TASK_DOES_SCENARIO_EXIST_IN_AREA);
		TASK.set_function("DOES_SCENARIO_OF_TYPE_EXIST_IN_AREA_HASH", LUA_NATIVE_TASK_DOES_SCENARIO_OF_TYPE_EXIST_IN_AREA_HASH);
		TASK.set_function("FIND_SCENARIO_OF_TYPE_HASH", LUA_NATIVE_TASK_FIND_SCENARIO_OF_TYPE_HASH);
		TASK.set_function("_0x0D322AEF8878B8FE", LUA_NATIVE_TASK__0x0D322AEF8878B8FE);
		TASK.set_function("_0xD508FA229F1C4900", LUA_NATIVE_TASK__0xD508FA229F1C4900);
		TASK.set_function("_0xB8E213D02F37947D", LUA_NATIVE_TASK__0xB8E213D02F37947D);
		TASK.set_function("IS_SCENARIO_OCCUPIED", LUA_NATIVE_TASK_IS_SCENARIO_OCCUPIED);
		TASK.set_function("_IS_SCENARIO_IN_USE", LUA_NATIVE_TASK__IS_SCENARIO_IN_USE);
		TASK.set_function("PED_HAS_USE_SCENARIO_TASK", LUA_NATIVE_TASK_PED_HAS_USE_SCENARIO_TASK);
		TASK.set_function("_PED_IS_IN_SCENARIO_BASE", LUA_NATIVE_TASK__PED_IS_IN_SCENARIO_BASE);
		TASK.set_function("_0x90703A8F75EE4ABD", LUA_NATIVE_TASK__0x90703A8F75EE4ABD);
		TASK.set_function("_0xD999E379265A4501", LUA_NATIVE_TASK__0xD999E379265A4501);
		TASK.set_function("PLAY_ANIM_ON_RUNNING_SCENARIO", LUA_NATIVE_TASK_PLAY_ANIM_ON_RUNNING_SCENARIO);
		TASK.set_function("_0x74F0209674864CBD", LUA_NATIVE_TASK__0x74F0209674864CBD);
		TASK.set_function("_0xE1C105E6BBA48270", LUA_NATIVE_TASK__0xE1C105E6BBA48270);
		TASK.set_function("_0x1AC5A8AB50CFAA33", LUA_NATIVE_TASK__0x1AC5A8AB50CFAA33);
		TASK.set_function("_0xBEEFBB608D2AA68A", LUA_NATIVE_TASK__0xBEEFBB608D2AA68A);
		TASK.set_function("_0x19BC99C678FBA139", LUA_NATIVE_TASK__0x19BC99C678FBA139);
		TASK.set_function("_0x5D9B0BAAF04CF65B", LUA_NATIVE_TASK__0x5D9B0BAAF04CF65B);
		TASK.set_function("_0x9B6A58FDB0024F12", LUA_NATIVE_TASK__0x9B6A58FDB0024F12);
		TASK.set_function("_0xBC3F847AE2C3DC65", LUA_NATIVE_TASK__0xBC3F847AE2C3DC65);
		TASK.set_function("_0x450080DDEDB91258", LUA_NATIVE_TASK__0x450080DDEDB91258);
		TASK.set_function("_0x954451EA2D2120FB", LUA_NATIVE_TASK__0x954451EA2D2120FB);
		TASK.set_function("_0x0F4F6C4CE471259D", LUA_NATIVE_TASK__0x0F4F6C4CE471259D);
		TASK.set_function("_0xB8E3486D107F4194", LUA_NATIVE_TASK__0xB8E3486D107F4194);
		TASK.set_function("_0x827A58CED9D4D5B4", LUA_NATIVE_TASK__0x827A58CED9D4D5B4);
		TASK.set_function("_0x4A7D73989F52EB37", LUA_NATIVE_TASK__0x4A7D73989F52EB37);
		TASK.set_function("_0xB79817DB31FF72B9", LUA_NATIVE_TASK__0xB79817DB31FF72B9);
		TASK.set_function("_0x65D281985F2BDFC2", LUA_NATIVE_TASK__0x65D281985F2BDFC2);
		TASK.set_function("_0x885D19AC2B6FBFF4", LUA_NATIVE_TASK__0x885D19AC2B6FBFF4);
		TASK.set_function("_0x2064B33F6E6B92D4", LUA_NATIVE_TASK__0x2064B33F6E6B92D4);
		TASK.set_function("_0xCE4E669400E5F8AA", LUA_NATIVE_TASK__0xCE4E669400E5F8AA);
		TASK.set_function("_0x2EB977293923C723", LUA_NATIVE_TASK__0x2EB977293923C723);
		TASK.set_function("_0xE9225354FB7437A7", LUA_NATIVE_TASK__0xE9225354FB7437A7);
		TASK.set_function("_0x764DB5A48390FBAD", LUA_NATIVE_TASK__0x764DB5A48390FBAD);
		TASK.set_function("_0x8F8C84363810691A", LUA_NATIVE_TASK__0x8F8C84363810691A);
		TASK.set_function("_0xFF8AFCA532B500D4", LUA_NATIVE_TASK__0xFF8AFCA532B500D4);
		TASK.set_function("_0xFE5D28B9B7837CC1", LUA_NATIVE_TASK__0xFE5D28B9B7837CC1);
		TASK.set_function("_0x2B8AF29A78024BD3", LUA_NATIVE_TASK__0x2B8AF29A78024BD3);
		TASK.set_function("_0x0365000D8BF86531", LUA_NATIVE_TASK__0x0365000D8BF86531);
		TASK.set_function("_0x865732725536EE39", LUA_NATIVE_TASK__0x865732725536EE39);
		TASK.set_function("_0x0E184495B27BB57D", LUA_NATIVE_TASK__0x0E184495B27BB57D);
		TASK.set_function("DOES_SCENARIO_GROUP_EXIST", LUA_NATIVE_TASK_DOES_SCENARIO_GROUP_EXIST);
		TASK.set_function("_DOES_SCENARIO_GROUP_EXIST_HASH", LUA_NATIVE_TASK__DOES_SCENARIO_GROUP_EXIST_HASH);
		TASK.set_function("IS_SCENARIO_GROUP_ENABLED", LUA_NATIVE_TASK_IS_SCENARIO_GROUP_ENABLED);
		TASK.set_function("_IS_SCENARIO_GROUP_ENABLED_HASH", LUA_NATIVE_TASK__IS_SCENARIO_GROUP_ENABLED_HASH);
		TASK.set_function("SET_SCENARIO_GROUP_ENABLED", LUA_NATIVE_TASK_SET_SCENARIO_GROUP_ENABLED);
		TASK.set_function("_SET_SCENARIO_GROUP_ENABLED_HASH", LUA_NATIVE_TASK__SET_SCENARIO_GROUP_ENABLED_HASH);
		TASK.set_function("RESET_SCENARIO_GROUPS_ENABLED", LUA_NATIVE_TASK_RESET_SCENARIO_GROUPS_ENABLED);
		TASK.set_function("_0x358A1A751B335A11", LUA_NATIVE_TASK__0x358A1A751B335A11);
		TASK.set_function("FORCE_SCENARIO_GROUP_PRIORITY", LUA_NATIVE_TASK_FORCE_SCENARIO_GROUP_PRIORITY);
		TASK.set_function("_0xE55478C5EDF70AC2", LUA_NATIVE_TASK__0xE55478C5EDF70AC2);
		TASK.set_function("_IS_SCENARIO_POINT_ACTIVE", LUA_NATIVE_TASK__IS_SCENARIO_POINT_ACTIVE);
		TASK.set_function("_SET_SCENARIO_POINT_ACTIVE", LUA_NATIVE_TASK__SET_SCENARIO_POINT_ACTIVE);
		TASK.set_function("_RESET_SCENARIO_SCRIPT", LUA_NATIVE_TASK__RESET_SCENARIO_SCRIPT);
		TASK.set_function("IS_SCENARIO_TYPE_ENABLED", LUA_NATIVE_TASK_IS_SCENARIO_TYPE_ENABLED);
		TASK.set_function("SET_SCENARIO_TYPE_ENABLED", LUA_NATIVE_TASK_SET_SCENARIO_TYPE_ENABLED);
		TASK.set_function("_SET_SCENARIO_TYPE_ENABLED_HASH", LUA_NATIVE_TASK__SET_SCENARIO_TYPE_ENABLED_HASH);
		TASK.set_function("RESET_SCENARIO_TYPES_ENABLED", LUA_NATIVE_TASK_RESET_SCENARIO_TYPES_ENABLED);
		TASK.set_function("_GET_SCENARIO_POINT_TYPE_PED_IS_USING", LUA_NATIVE_TASK__GET_SCENARIO_POINT_TYPE_PED_IS_USING);
		TASK.set_function("_GET_SCENARIO_POINT_TYPE", LUA_NATIVE_TASK__GET_SCENARIO_POINT_TYPE);
		TASK.set_function("IS_PED_ACTIVE_IN_SCENARIO", LUA_NATIVE_TASK_IS_PED_ACTIVE_IN_SCENARIO);
		TASK.set_function("IS_PED_EXITING_SCENARIO", LUA_NATIVE_TASK_IS_PED_EXITING_SCENARIO);
		TASK.set_function("_0x2C497BDEF897C6DF", LUA_NATIVE_TASK__0x2C497BDEF897C6DF);
		TASK.set_function("TASK_COMBAT_HATED_TARGETS_IN_AREA", LUA_NATIVE_TASK_TASK_COMBAT_HATED_TARGETS_IN_AREA);
		TASK.set_function("TASK_COMBAT_HATED_TARGETS_NO_LOS_TEST", LUA_NATIVE_TASK_TASK_COMBAT_HATED_TARGETS_NO_LOS_TEST);
		TASK.set_function("TASK_COMBAT_HATED_TARGETS_AROUND_PED", LUA_NATIVE_TASK_TASK_COMBAT_HATED_TARGETS_AROUND_PED);
		TASK.set_function("TASK_COMBAT_HATED_TARGETS_AROUND_PED_TIMED", LUA_NATIVE_TASK_TASK_COMBAT_HATED_TARGETS_AROUND_PED_TIMED);
		TASK.set_function("TASK_COMBAT_HATED_TARGETS", LUA_NATIVE_TASK_TASK_COMBAT_HATED_TARGETS);
		TASK.set_function("_0x30B391915538EBE2", LUA_NATIVE_TASK__0x30B391915538EBE2);
		TASK.set_function("TASK_THROW_PROJECTILE", LUA_NATIVE_TASK_TASK_THROW_PROJECTILE);
		TASK.set_function("_TASK_THROW_PROJECTILE_2", LUA_NATIVE_TASK__TASK_THROW_PROJECTILE_2);
		TASK.set_function("TASK_WHISTLE_ANIM", LUA_NATIVE_TASK_TASK_WHISTLE_ANIM);
		TASK.set_function("TASK_SWAP_WEAPON", LUA_NATIVE_TASK_TASK_SWAP_WEAPON);
		TASK.set_function("_0x0000A8ACDC2E1B6A", LUA_NATIVE_TASK__0x0000A8ACDC2E1B6A);
		TASK.set_function("TASK_RELOAD_WEAPON", LUA_NATIVE_TASK_TASK_RELOAD_WEAPON);
		TASK.set_function("TASK_PICK_UP_WEAPON", LUA_NATIVE_TASK_TASK_PICK_UP_WEAPON);
		TASK.set_function("IS_PED_GETTING_UP", LUA_NATIVE_TASK_IS_PED_GETTING_UP);
		TASK.set_function("TASK_ANIMAL_WRITHE", LUA_NATIVE_TASK_TASK_ANIMAL_WRITHE);
		TASK.set_function("_TASK_ANIMAL_BLEED_OUT", LUA_NATIVE_TASK__TASK_ANIMAL_BLEED_OUT);
		TASK.set_function("IS_PED_IN_WRITHE", LUA_NATIVE_TASK_IS_PED_IN_WRITHE);
		TASK.set_function("_0x3F8387DB1B9F31B7", LUA_NATIVE_TASK__0x3F8387DB1B9F31B7);
		TASK.set_function("_IS_REVIVABLE_HORSE_PROMPT_VISIBLE", LUA_NATIVE_TASK__IS_REVIVABLE_HORSE_PROMPT_VISIBLE);
		TASK.set_function("_GET_REVIVABLE_HORSE", LUA_NATIVE_TASK__GET_REVIVABLE_HORSE);
		TASK.set_function("_IS_ENTITY_REVIVABLE", LUA_NATIVE_TASK__IS_ENTITY_REVIVABLE);
		TASK.set_function("TASK_REVIVE_TARGET", LUA_NATIVE_TASK_TASK_REVIVE_TARGET);
		TASK.set_function("OPEN_PATROL_ROUTE", LUA_NATIVE_TASK_OPEN_PATROL_ROUTE);
		TASK.set_function("CLOSE_PATROL_ROUTE", LUA_NATIVE_TASK_CLOSE_PATROL_ROUTE);
		TASK.set_function("ADD_PATROL_ROUTE_NODE", LUA_NATIVE_TASK_ADD_PATROL_ROUTE_NODE);
		TASK.set_function("ADD_PATROL_ROUTE_LINK", LUA_NATIVE_TASK_ADD_PATROL_ROUTE_LINK);
		TASK.set_function("CREATE_PATROL_ROUTE", LUA_NATIVE_TASK_CREATE_PATROL_ROUTE);
		TASK.set_function("DELETE_PATROL_ROUTE", LUA_NATIVE_TASK_DELETE_PATROL_ROUTE);
		TASK.set_function("_0x643FD1556F621772", LUA_NATIVE_TASK__0x643FD1556F621772);
		TASK.set_function("TASK_PATROL", LUA_NATIVE_TASK_TASK_PATROL);
		TASK.set_function("_TASK_PATROL_2", LUA_NATIVE_TASK__TASK_PATROL_2);
		TASK.set_function("TASK_STAY_IN_COVER", LUA_NATIVE_TASK_TASK_STAY_IN_COVER);
		TASK.set_function("TASK_VEHICLE_SHOOT_AT_PED", LUA_NATIVE_TASK_TASK_VEHICLE_SHOOT_AT_PED);
		TASK.set_function("TASK_VEHICLE_AIM_AT_PED", LUA_NATIVE_TASK_TASK_VEHICLE_AIM_AT_PED);
		TASK.set_function("TASK_VEHICLE_SHOOT_AT_COORD", LUA_NATIVE_TASK_TASK_VEHICLE_SHOOT_AT_COORD);
		TASK.set_function("_0xAF2EF28CE3084505", LUA_NATIVE_TASK__0xAF2EF28CE3084505);
		TASK.set_function("TASK_VEHICLE_AIM_AT_COORD", LUA_NATIVE_TASK_TASK_VEHICLE_AIM_AT_COORD);
		TASK.set_function("TASK_VEHICLE_GOTO_NAVMESH", LUA_NATIVE_TASK_TASK_VEHICLE_GOTO_NAVMESH);
		TASK.set_function("TASK_GO_TO_COORD_WHILE_AIMING_AT_COORD", LUA_NATIVE_TASK_TASK_GO_TO_COORD_WHILE_AIMING_AT_COORD);
		TASK.set_function("TASK_GO_TO_COORD_WHILE_AIMING_AT_COORD_USING_COMBAT_STYLE", LUA_NATIVE_TASK_TASK_GO_TO_COORD_WHILE_AIMING_AT_COORD_USING_COMBAT_STYLE);
		TASK.set_function("TASK_GO_TO_COORD_WHILE_AIMING_AT_ENTITY", LUA_NATIVE_TASK_TASK_GO_TO_COORD_WHILE_AIMING_AT_ENTITY);
		TASK.set_function("TASK_GO_TO_COORD_WHILE_AIMING_AT_ENTITY_USING_COMBAT_STYLE", LUA_NATIVE_TASK_TASK_GO_TO_COORD_WHILE_AIMING_AT_ENTITY_USING_COMBAT_STYLE);
		TASK.set_function("TASK_GO_TO_ENTITY_WHILE_AIMING_AT_ENTITY", LUA_NATIVE_TASK_TASK_GO_TO_ENTITY_WHILE_AIMING_AT_ENTITY);
		TASK.set_function("TASK_GO_TO_ENTITY_WHILE_AIMING_AT_ENTITY_USING_COMBAT_STYLE", LUA_NATIVE_TASK_TASK_GO_TO_ENTITY_WHILE_AIMING_AT_ENTITY_USING_COMBAT_STYLE);
		TASK.set_function("TASK_GO_TO_COORD_AND_AIM_AT_HATED_ENTITIES_NEAR_COORD", LUA_NATIVE_TASK_TASK_GO_TO_COORD_AND_AIM_AT_HATED_ENTITIES_NEAR_COORD);
		TASK.set_function("TASK_GO_TO_COORD_AND_AIM_AT_HATED_ENTITIES_NEAR_COORD_USING_COMBAT_STYLE", LUA_NATIVE_TASK_TASK_GO_TO_COORD_AND_AIM_AT_HATED_ENTITIES_NEAR_COORD_USING_COMBAT_STYLE);
		TASK.set_function("SET_HIGH_FALL_TASK", LUA_NATIVE_TASK_SET_HIGH_FALL_TASK);
		TASK.set_function("_0x5217B7B6DB78E1F3", LUA_NATIVE_TASK__0x5217B7B6DB78E1F3);
		TASK.set_function("REQUEST_WAYPOINT_RECORDING", LUA_NATIVE_TASK_REQUEST_WAYPOINT_RECORDING);
		TASK.set_function("GET_IS_WAYPOINT_RECORDING_LOADED", LUA_NATIVE_TASK_GET_IS_WAYPOINT_RECORDING_LOADED);
		TASK.set_function("REMOVE_WAYPOINT_RECORDING", LUA_NATIVE_TASK_REMOVE_WAYPOINT_RECORDING);
		TASK.set_function("_0xF718931A82EEB898", LUA_NATIVE_TASK__0xF718931A82EEB898);
		TASK.set_function("WAYPOINT_RECORDING_GET_NUM_POINTS", LUA_NATIVE_TASK_WAYPOINT_RECORDING_GET_NUM_POINTS);
		TASK.set_function("WAYPOINT_RECORDING_GET_COORD", LUA_NATIVE_TASK_WAYPOINT_RECORDING_GET_COORD);
		TASK.set_function("WAYPOINT_RECORDING_GET_SPEED_AT_POINT", LUA_NATIVE_TASK_WAYPOINT_RECORDING_GET_SPEED_AT_POINT);
		TASK.set_function("WAYPOINT_RECORDING_GET_CLOSEST_WAYPOINT", LUA_NATIVE_TASK_WAYPOINT_RECORDING_GET_CLOSEST_WAYPOINT);
		TASK.set_function("TASK_FOLLOW_WAYPOINT_RECORDING_ADVANCED", LUA_NATIVE_TASK_TASK_FOLLOW_WAYPOINT_RECORDING_ADVANCED);
		TASK.set_function("TASK_FOLLOW_WAYPOINT_RECORDING", LUA_NATIVE_TASK_TASK_FOLLOW_WAYPOINT_RECORDING);
		TASK.set_function("TASK_FOLLOW_WAYPOINT_RECORDING_AT_OFFSET", LUA_NATIVE_TASK_TASK_FOLLOW_WAYPOINT_RECORDING_AT_OFFSET);
		TASK.set_function("TASK_FOLLOW_ENTITY_ALONG_WAYPOINT_RECORDING_AT_OFFSET", LUA_NATIVE_TASK_TASK_FOLLOW_ENTITY_ALONG_WAYPOINT_RECORDING_AT_OFFSET);
		TASK.set_function("IS_WAYPOINT_PLAYBACK_GOING_ON_FOR_PED", LUA_NATIVE_TASK_IS_WAYPOINT_PLAYBACK_GOING_ON_FOR_PED);
		TASK.set_function("GET_PED_WAYPOINT_PROGRESS", LUA_NATIVE_TASK_GET_PED_WAYPOINT_PROGRESS);
		TASK.set_function("GET_PED_WAYPOINT_DISTANCE", LUA_NATIVE_TASK_GET_PED_WAYPOINT_DISTANCE);
		TASK.set_function("SET_PED_WAYPOINT_ROUTE_OFFSET", LUA_NATIVE_TASK_SET_PED_WAYPOINT_ROUTE_OFFSET);
		TASK.set_function("GET_WAYPOINT_DISTANCE_ALONG_ROUTE", LUA_NATIVE_TASK_GET_WAYPOINT_DISTANCE_ALONG_ROUTE);
		TASK.set_function("_CALCULATE_WAYPOINT_DISTANCE_FROM_START", LUA_NATIVE_TASK__CALCULATE_WAYPOINT_DISTANCE_FROM_START);
		TASK.set_function("WAYPOINT_PLAYBACK_GET_IS_PAUSED", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_GET_IS_PAUSED);
		TASK.set_function("WAYPOINT_PLAYBACK_GET_IS_AIMING", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_GET_IS_AIMING);
		TASK.set_function("WAYPOINT_PLAYBACK_GET_IS_SHOOTING", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_GET_IS_SHOOTING);
		TASK.set_function("WAYPOINT_PLAYBACK_PAUSE", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_PAUSE);
		TASK.set_function("WAYPOINT_PLAYBACK_RESUME", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_RESUME);
		TASK.set_function("WAYPOINT_PLAYBACK_OVERRIDE_SPEED", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_OVERRIDE_SPEED);
		TASK.set_function("WAYPOINT_PLAYBACK_USE_DEFAULT_SPEED", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_USE_DEFAULT_SPEED);
		TASK.set_function("GET_PED_WAYPOINT_OVERRIDE_SPEED", LUA_NATIVE_TASK_GET_PED_WAYPOINT_OVERRIDE_SPEED);
		TASK.set_function("USE_WAYPOINT_RECORDING_AS_ASSISTED_MOVEMENT_ROUTE", LUA_NATIVE_TASK_USE_WAYPOINT_RECORDING_AS_ASSISTED_MOVEMENT_ROUTE);
		TASK.set_function("WAYPOINT_PLAYBACK_START_AIMING_AT_PED", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_START_AIMING_AT_PED);
		TASK.set_function("WAYPOINT_PLAYBACK_START_AIMING_AT_ENTITY", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_START_AIMING_AT_ENTITY);
		TASK.set_function("WAYPOINT_PLAYBACK_START_AIMING_AT_COORD", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_START_AIMING_AT_COORD);
		TASK.set_function("WAYPOINT_PLAYBACK_START_SHOOTING_AT_PED", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_START_SHOOTING_AT_PED);
		TASK.set_function("WAYPOINT_PLAYBACK_START_SHOOTING_AT_ENTITY", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_START_SHOOTING_AT_ENTITY);
		TASK.set_function("WAYPOINT_PLAYBACK_START_SHOOTING_AT_COORD", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_START_SHOOTING_AT_COORD);
		TASK.set_function("WAYPOINT_PLAYBACK_STOP_AIMING_OR_SHOOTING", LUA_NATIVE_TASK_WAYPOINT_PLAYBACK_STOP_AIMING_OR_SHOOTING);
		TASK.set_function("ASSISTED_MOVEMENT_REMOVE_ROUTE", LUA_NATIVE_TASK_ASSISTED_MOVEMENT_REMOVE_ROUTE);
		TASK.set_function("_CREATE_WAYPOINT_PATH", LUA_NATIVE_TASK__CREATE_WAYPOINT_PATH);
		TASK.set_function("ASSISTED_MOVEMENT_IS_ROUTE_LOADED", LUA_NATIVE_TASK_ASSISTED_MOVEMENT_IS_ROUTE_LOADED);
		TASK.set_function("ASSISTED_MOVEMENT_SET_ROUTE_PROPERTIES", LUA_NATIVE_TASK_ASSISTED_MOVEMENT_SET_ROUTE_PROPERTIES);
		TASK.set_function("SET_ENABLE_SPEED_RESTRAIN_FOR_WAYPOINT_RECORDING_LEADER", LUA_NATIVE_TASK_SET_ENABLE_SPEED_RESTRAIN_FOR_WAYPOINT_RECORDING_LEADER);
		TASK.set_function("SET_UP_SPEED_RESTRAIN_INFORMATION_FOR_PLAYER_FOLLOWER", LUA_NATIVE_TASK_SET_UP_SPEED_RESTRAIN_INFORMATION_FOR_PLAYER_FOLLOWER);
		TASK.set_function("TASK_VEHICLE_FOLLOW_WAYPOINT_RECORDING", LUA_NATIVE_TASK_TASK_VEHICLE_FOLLOW_WAYPOINT_RECORDING);
		TASK.set_function("_TASK_VEHICLE_FOLLOW_WAYPOINT_RECORDING_2", LUA_NATIVE_TASK__TASK_VEHICLE_FOLLOW_WAYPOINT_RECORDING_2);
		TASK.set_function("IS_WAYPOINT_PLAYBACK_GOING_ON_FOR_VEHICLE", LUA_NATIVE_TASK_IS_WAYPOINT_PLAYBACK_GOING_ON_FOR_VEHICLE);
		TASK.set_function("GET_VEHICLE_WAYPOINT_PROGRESS", LUA_NATIVE_TASK_GET_VEHICLE_WAYPOINT_PROGRESS);
		TASK.set_function("GET_VEHICLE_WAYPOINT_TARGET_POINT", LUA_NATIVE_TASK_GET_VEHICLE_WAYPOINT_TARGET_POINT);
		TASK.set_function("VEHICLE_WAYPOINT_PLAYBACK_PAUSE", LUA_NATIVE_TASK_VEHICLE_WAYPOINT_PLAYBACK_PAUSE);
		TASK.set_function("VEHICLE_WAYPOINT_PLAYBACK_GET_IS_PAUSED", LUA_NATIVE_TASK_VEHICLE_WAYPOINT_PLAYBACK_GET_IS_PAUSED);
		TASK.set_function("VEHICLE_WAYPOINT_PLAYBACK_RESUME", LUA_NATIVE_TASK_VEHICLE_WAYPOINT_PLAYBACK_RESUME);
		TASK.set_function("VEHICLE_WAYPOINT_PLAYBACK_USE_DEFAULT_SPEED", LUA_NATIVE_TASK_VEHICLE_WAYPOINT_PLAYBACK_USE_DEFAULT_SPEED);
		TASK.set_function("VEHICLE_WAYPOINT_PLAYBACK_OVERRIDE_SPEED", LUA_NATIVE_TASK_VEHICLE_WAYPOINT_PLAYBACK_OVERRIDE_SPEED);
		TASK.set_function("GET_VEHICLE_WAYPOINT_PLAYBACK_OVERRIDE_SPEED", LUA_NATIVE_TASK_GET_VEHICLE_WAYPOINT_PLAYBACK_OVERRIDE_SPEED);
		TASK.set_function("TASK_SET_BLOCKING_OF_NON_TEMPORARY_EVENTS", LUA_NATIVE_TASK_TASK_SET_BLOCKING_OF_NON_TEMPORARY_EVENTS);
		TASK.set_function("TASK_SET_STEALTH_MOVEMENT", LUA_NATIVE_TASK_TASK_SET_STEALTH_MOVEMENT);
		TASK.set_function("TASK_SET_CROUCH_MOVEMENT", LUA_NATIVE_TASK_TASK_SET_CROUCH_MOVEMENT);
		TASK.set_function("TASK_FORCE_MOTION_STATE", LUA_NATIVE_TASK_TASK_FORCE_MOTION_STATE);
		TASK.set_function("TASK_MOVE_NETWORK_BY_NAME", LUA_NATIVE_TASK_TASK_MOVE_NETWORK_BY_NAME);
		TASK.set_function("TASK_MOVE_NETWORK_BY_NAME_WITH_INIT_PARAMS", LUA_NATIVE_TASK_TASK_MOVE_NETWORK_BY_NAME_WITH_INIT_PARAMS);
		TASK.set_function("TASK_MOVE_NETWORK_ADVANCED_BY_NAME_WITH_INIT_PARAMS", LUA_NATIVE_TASK_TASK_MOVE_NETWORK_ADVANCED_BY_NAME_WITH_INIT_PARAMS);
		TASK.set_function("TASK_MOVE_NETWORK_ADVANCED_BY_NAME_WITH_INIT_PARAMS_ATTACHED", LUA_NATIVE_TASK_TASK_MOVE_NETWORK_ADVANCED_BY_NAME_WITH_INIT_PARAMS_ATTACHED);
		TASK.set_function("IS_TASK_MOVE_NETWORK_ACTIVE", LUA_NATIVE_TASK_IS_TASK_MOVE_NETWORK_ACTIVE);
		TASK.set_function("_GET_TASK_MOVE_NETWORK_ID", LUA_NATIVE_TASK__GET_TASK_MOVE_NETWORK_ID);
		TASK.set_function("IS_TASK_MOVE_NETWORK_READY_FOR_TRANSITION", LUA_NATIVE_TASK_IS_TASK_MOVE_NETWORK_READY_FOR_TRANSITION);
		TASK.set_function("REQUEST_TASK_MOVE_NETWORK_STATE_TRANSITION", LUA_NATIVE_TASK_REQUEST_TASK_MOVE_NETWORK_STATE_TRANSITION);
		TASK.set_function("GET_TASK_MOVE_NETWORK_STATE", LUA_NATIVE_TASK_GET_TASK_MOVE_NETWORK_STATE);
		TASK.set_function("_0xE9A6400D1A0E7A55", LUA_NATIVE_TASK__0xE9A6400D1A0E7A55);
		TASK.set_function("_0x615DC4A82E90BB48", LUA_NATIVE_TASK__0x615DC4A82E90BB48);
		TASK.set_function("SET_TASK_MOVE_NETWORK_SIGNAL_FLOAT", LUA_NATIVE_TASK_SET_TASK_MOVE_NETWORK_SIGNAL_FLOAT);
		TASK.set_function("_SET_TASK_MOVE_NETWORK_SIGNAL_FLOAT_2", LUA_NATIVE_TASK__SET_TASK_MOVE_NETWORK_SIGNAL_FLOAT_2);
		TASK.set_function("SET_TASK_MOVE_NETWORK_SIGNAL_BOOL", LUA_NATIVE_TASK_SET_TASK_MOVE_NETWORK_SIGNAL_BOOL);
		TASK.set_function("_SET_TASK_MOVE_NETWORK_SIGNAL_VECTOR", LUA_NATIVE_TASK__SET_TASK_MOVE_NETWORK_SIGNAL_VECTOR);
		TASK.set_function("_GET_TASK_MOVE_NETWORK_PHASE_FLOAT", LUA_NATIVE_TASK__GET_TASK_MOVE_NETWORK_PHASE_FLOAT);
		TASK.set_function("GET_TASK_MOVE_NETWORK_EVENT", LUA_NATIVE_TASK_GET_TASK_MOVE_NETWORK_EVENT);
		TASK.set_function("_0x9585FF23C4B8EDE0", LUA_NATIVE_TASK__0x9585FF23C4B8EDE0);
		TASK.set_function("_0xEAF87DA2BE78A15B", LUA_NATIVE_TASK__0xEAF87DA2BE78A15B);
		TASK.set_function("_0x3BBEECC5B8F35318", LUA_NATIVE_TASK__0x3BBEECC5B8F35318);
		TASK.set_function("IS_MOVE_BLEND_RATIO_STILL", LUA_NATIVE_TASK_IS_MOVE_BLEND_RATIO_STILL);
		TASK.set_function("IS_MOVE_BLEND_RATIO_WALKING", LUA_NATIVE_TASK_IS_MOVE_BLEND_RATIO_WALKING);
		TASK.set_function("IS_MOVE_BLEND_RATIO_RUNNING", LUA_NATIVE_TASK_IS_MOVE_BLEND_RATIO_RUNNING);
		TASK.set_function("IS_MOVE_BLEND_RATIO_SPRINTING", LUA_NATIVE_TASK_IS_MOVE_BLEND_RATIO_SPRINTING);
		TASK.set_function("IS_PED_STILL", LUA_NATIVE_TASK_IS_PED_STILL);
		TASK.set_function("IS_PED_WALKING", LUA_NATIVE_TASK_IS_PED_WALKING);
		TASK.set_function("IS_PED_RUNNING", LUA_NATIVE_TASK_IS_PED_RUNNING);
		TASK.set_function("IS_PED_SPRINTING", LUA_NATIVE_TASK_IS_PED_SPRINTING);
		TASK.set_function("IS_PED_IN_HIT_REACT", LUA_NATIVE_TASK_IS_PED_IN_HIT_REACT);
		TASK.set_function("TASK_ARREST_PED", LUA_NATIVE_TASK_TASK_ARREST_PED);
		TASK.set_function("IS_PED_BEING_ARRESTED", LUA_NATIVE_TASK_IS_PED_BEING_ARRESTED);
		TASK.set_function("_IS_PED_ARRESTING_ANY_PED", LUA_NATIVE_TASK__IS_PED_ARRESTING_ANY_PED);
		TASK.set_function("_CUFF_PED", LUA_NATIVE_TASK__CUFF_PED);
		TASK.set_function("UNCUFF_PED", LUA_NATIVE_TASK_UNCUFF_PED);
		TASK.set_function("IS_PED_CUFFED", LUA_NATIVE_TASK_IS_PED_CUFFED);
		TASK.set_function("_IS_PED_DUELLING", LUA_NATIVE_TASK__IS_PED_DUELLING);
		TASK.set_function("TASK_DUEL", LUA_NATIVE_TASK_TASK_DUEL);
		TASK.set_function("_0x908BB14BCE85C80E", LUA_NATIVE_TASK__0x908BB14BCE85C80E);
		TASK.set_function("_0x1F7A9A9C38C13A56", LUA_NATIVE_TASK__0x1F7A9A9C38C13A56);
		TASK.set_function("_0x3FEB770D8ED9047A", LUA_NATIVE_TASK__0x3FEB770D8ED9047A);
		TASK.set_function("_0x30146C25686B7836", LUA_NATIVE_TASK__0x30146C25686B7836);
		TASK.set_function("_0x59AE5CA4FFB4E378", LUA_NATIVE_TASK__0x59AE5CA4FFB4E378);
		TASK.set_function("_0x748D5E0D2A1A4C61", LUA_NATIVE_TASK__0x748D5E0D2A1A4C61);
		TASK.set_function("END_DUEL", LUA_NATIVE_TASK_END_DUEL);
		TASK.set_function("_0x651F0530083C0E5A", LUA_NATIVE_TASK__0x651F0530083C0E5A);
		TASK.set_function("TASK_CARRIABLE", LUA_NATIVE_TASK_TASK_CARRIABLE);
		TASK.set_function("_0x9EBD34958AB6F824", LUA_NATIVE_TASK__0x9EBD34958AB6F824);
		TASK.set_function("GET_IS_CARRIABLE_ENTITY", LUA_NATIVE_TASK_GET_IS_CARRIABLE_ENTITY);
		TASK.set_function("_0x10ADFDF07B7DFFBA", LUA_NATIVE_TASK__0x10ADFDF07B7DFFBA);
		TASK.set_function("TASK_PLACE_CARRIED_ENTITY_AT_COORD", LUA_NATIVE_TASK_TASK_PLACE_CARRIED_ENTITY_AT_COORD);
		TASK.set_function("TASK_PLACE_CARRIED_ENTITY_ON_MOUNT", LUA_NATIVE_TASK_TASK_PLACE_CARRIED_ENTITY_ON_MOUNT);
		TASK.set_function("TASK_DUMP_CARRIABLE_FROM_PARENT", LUA_NATIVE_TASK_TASK_DUMP_CARRIABLE_FROM_PARENT);
		TASK.set_function("_DETACH_CARRIABLE_PED", LUA_NATIVE_TASK__DETACH_CARRIABLE_PED);
		TASK.set_function("_0xE2CF104ADD49D4BF", LUA_NATIVE_TASK__0xE2CF104ADD49D4BF);
		TASK.set_function("TASK_PICKUP_CARRIABLE_ENTITY", LUA_NATIVE_TASK_TASK_PICKUP_CARRIABLE_ENTITY);
		TASK.set_function("TASK_HOGTIE_TARGET_PED", LUA_NATIVE_TASK_TASK_HOGTIE_TARGET_PED);
		TASK.set_function("_TASK_CUT_FREE_HOGTIED_TARGET_PED", LUA_NATIVE_TASK__TASK_CUT_FREE_HOGTIED_TARGET_PED);
		TASK.set_function("_TASK_CUT_FREE_HOGTIED_TARGET_PED_EX", LUA_NATIVE_TASK__TASK_CUT_FREE_HOGTIED_TARGET_PED_EX);
		TASK.set_function("_SET_HOGTIE_ESCAPE_TIMER", LUA_NATIVE_TASK__SET_HOGTIE_ESCAPE_TIMER);
		TASK.set_function("_GET_HOGTIE_ESCAPE_TIMER", LUA_NATIVE_TASK__GET_HOGTIE_ESCAPE_TIMER);
		TASK.set_function("_GET_PED_WRITHE_BREAK_FREE_PROGRESS", LUA_NATIVE_TASK__GET_PED_WRITHE_BREAK_FREE_PROGRESS);
		TASK.set_function("_REQUEST_HERB_COMPOSITE_ASSET", LUA_NATIVE_TASK__REQUEST_HERB_COMPOSITE_ASSET);
		TASK.set_function("ARE_COMPOSITE_LOOTABLE_ENTITY_DEF_ASSETS_LOADED", LUA_NATIVE_TASK_ARE_COMPOSITE_LOOTABLE_ENTITY_DEF_ASSETS_LOADED);
		TASK.set_function("_CREATE_HERB_COMPOSITES", LUA_NATIVE_TASK__CREATE_HERB_COMPOSITES);
		TASK.set_function("_DELETE_PATCH_OBJECTS_FROM_HERB_COMPOSITES", LUA_NATIVE_TASK__DELETE_PATCH_OBJECTS_FROM_HERB_COMPOSITES);
		TASK.set_function("_GET_HERB_COMPOSITE_NUM_ENTITIES", LUA_NATIVE_TASK__GET_HERB_COMPOSITE_NUM_ENTITIES);
		TASK.set_function("_0xDF56A2B50C04DEA4", LUA_NATIVE_TASK__0xDF56A2B50C04DEA4);
		TASK.set_function("TASK_LOOT_ENTITY", LUA_NATIVE_TASK_TASK_LOOT_ENTITY);
		TASK.set_function("TASK_BREAK_VEHICLE_DOOR_LOCK", LUA_NATIVE_TASK_TASK_BREAK_VEHICLE_DOOR_LOCK);
		TASK.set_function("TASK_LOOT_NEAREST_ENTITY", LUA_NATIVE_TASK_TASK_LOOT_NEAREST_ENTITY);
		TASK.set_function("TASK_LASSO_PED", LUA_NATIVE_TASK_TASK_LASSO_PED);
		TASK.set_function("TASK_HOGTIEABLE", LUA_NATIVE_TASK_TASK_HOGTIEABLE);
		TASK.set_function("UNHOGTIE_PED", LUA_NATIVE_TASK_UNHOGTIE_PED);
		TASK.set_function("_0x722D6A49200174FE", LUA_NATIVE_TASK__0x722D6A49200174FE);
		TASK.set_function("_MAKE_OBJECT_CARRIABLE", LUA_NATIVE_TASK__MAKE_OBJECT_CARRIABLE);
		TASK.set_function("MAKE_OBJECT_NOT_CARRIABLE", LUA_NATIVE_TASK_MAKE_OBJECT_NOT_CARRIABLE);
		TASK.set_function("_0x8E1DDE26D270CC5E", LUA_NATIVE_TASK__0x8E1DDE26D270CC5E);
		TASK.set_function("_0xA6A76D666A281F2D", LUA_NATIVE_TASK__0xA6A76D666A281F2D);
		TASK.set_function("_0xA21AA2F0C2180125", LUA_NATIVE_TASK__0xA21AA2F0C2180125);
		TASK.set_function("_FIND_MODEL_FOR_ITEM", LUA_NATIVE_TASK__FIND_MODEL_FOR_ITEM);
		TASK.set_function("_REQUEST_CARRIABLE_CONFIG", LUA_NATIVE_TASK__REQUEST_CARRIABLE_CONFIG);
		TASK.set_function("_HAS_REQUESTED_CARRIABLE_CONFIG_LOADED", LUA_NATIVE_TASK__HAS_REQUESTED_CARRIABLE_CONFIG_LOADED);
		TASK.set_function("_REMOVE_CARRIABLE_CONFIG", LUA_NATIVE_TASK__REMOVE_CARRIABLE_CONFIG);
		TASK.set_function("_SET_CARRIABLE_CONFIG_PROMPT_ENABLED", LUA_NATIVE_TASK__SET_CARRIABLE_CONFIG_PROMPT_ENABLED);
		TASK.set_function("_0x4E806A395D43A458", LUA_NATIVE_TASK__0x4E806A395D43A458);
		TASK.set_function("SET_TEAM_CARRIABLE_ENTITY", LUA_NATIVE_TASK_SET_TEAM_CARRIABLE_ENTITY);
		TASK.set_function("IS_TEAM_CARRIABLE_ENTITY", LUA_NATIVE_TASK_IS_TEAM_CARRIABLE_ENTITY);
		TASK.set_function("_IS_HAT_BEING_PICKED_UP", LUA_NATIVE_TASK__IS_HAT_BEING_PICKED_UP);
		TASK.set_function("_0x9ADDBB9242179D56", LUA_NATIVE_TASK__0x9ADDBB9242179D56);
		TASK.set_function("_IS_HAT_BEING_PICKED_UP_2", LUA_NATIVE_TASK__IS_HAT_BEING_PICKED_UP_2);
		TASK.set_function("_TASK_EQUIP_HAT", LUA_NATIVE_TASK__TASK_EQUIP_HAT);
		TASK.set_function("_0x7CB99FADDE73CD1B", LUA_NATIVE_TASK__0x7CB99FADDE73CD1B);
		TASK.set_function("_0xF3C3503276F4A034", LUA_NATIVE_TASK__0xF3C3503276F4A034);
		TASK.set_function("_0x6DAC799857EF3F11", LUA_NATIVE_TASK__0x6DAC799857EF3F11);
		TASK.set_function("_0x920684BE432875B1", LUA_NATIVE_TASK__0x920684BE432875B1);
		TASK.set_function("SET_ENHANCED_BREAK_FREE", LUA_NATIVE_TASK_SET_ENHANCED_BREAK_FREE);
		TASK.set_function("_EVALUATE_PED_CARRIABLE_STRUGGLE_AVAILABLE", LUA_NATIVE_TASK__EVALUATE_PED_CARRIABLE_STRUGGLE_AVAILABLE);
		TASK.set_function("_EMIT_PED_CARRIABLE_STRUGGLE_INTENSITY", LUA_NATIVE_TASK__EMIT_PED_CARRIABLE_STRUGGLE_INTENSITY);
		TASK.set_function("_EMIT_PED_CARRIABLE_STRUGGLE_DIRECTION", LUA_NATIVE_TASK__EMIT_PED_CARRIABLE_STRUGGLE_DIRECTION);
		TASK.set_function("_TASK_POINT_AT_ENTITY", LUA_NATIVE_TASK__TASK_POINT_AT_ENTITY);
		TASK.set_function("_IS_PED_LEADING_HORSE", LUA_NATIVE_TASK__IS_PED_LEADING_HORSE);
		TASK.set_function("_IS_PED_BEING_LED", LUA_NATIVE_TASK__IS_PED_BEING_LED);
		TASK.set_function("_GET_LED_HORSE_FROM_PED", LUA_NATIVE_TASK__GET_LED_HORSE_FROM_PED);
		TASK.set_function("TASK_TURN_TO_FACE_CLOSEST_PED", LUA_NATIVE_TASK_TASK_TURN_TO_FACE_CLOSEST_PED);
		TASK.set_function("TASK_CONFRONT", LUA_NATIVE_TASK_TASK_CONFRONT);
		TASK.set_function("TASK_POLICE", LUA_NATIVE_TASK_TASK_POLICE);
		TASK.set_function("TASK_MELEE", LUA_NATIVE_TASK_TASK_MELEE);
		TASK.set_function("TASK_GRAPPLE", LUA_NATIVE_TASK_TASK_GRAPPLE);
		TASK.set_function("_TASK_INTIMIDATED", LUA_NATIVE_TASK__TASK_INTIMIDATED);
		TASK.set_function("_TASK_INTIMIDATED_2", LUA_NATIVE_TASK__TASK_INTIMIDATED_2);
		TASK.set_function("_0x2948235DB2058E99", LUA_NATIVE_TASK__0x2948235DB2058E99);
		TASK.set_function("_0xB2F47A1AFDFCC595", LUA_NATIVE_TASK__0xB2F47A1AFDFCC595);
		TASK.set_function("_0x41D1331AFAD5A091", LUA_NATIVE_TASK__0x41D1331AFAD5A091);
		TASK.set_function("_0x801BD27403F3CBA0", LUA_NATIVE_TASK__0x801BD27403F3CBA0);
		TASK.set_function("_SET_INTIMIDATED_FACING_ANGLE", LUA_NATIVE_TASK__SET_INTIMIDATED_FACING_ANGLE);
		TASK.set_function("TASK_PERSISTENT_CHARACTER", LUA_NATIVE_TASK_TASK_PERSISTENT_CHARACTER);
		TASK.set_function("_SWAP_REINS_FOR_PEDS", LUA_NATIVE_TASK__SWAP_REINS_FOR_PEDS);
		TASK.set_function("_0xE01F55B2896F6B37", LUA_NATIVE_TASK__0xE01F55B2896F6B37);
		TASK.set_function("_0xE62754D09354F6CF", LUA_NATIVE_TASK__0xE62754D09354F6CF);
		TASK.set_function("_0x4BA972D0E5AD8122", LUA_NATIVE_TASK__0x4BA972D0E5AD8122);
		TASK.set_function("_GET_TASK_FISHING", LUA_NATIVE_TASK__GET_TASK_FISHING);
		TASK.set_function("_SET_TASK_FISHING", LUA_NATIVE_TASK__SET_TASK_FISHING);
		TASK.set_function("TASK_SWAP_FISHING_BAIT", LUA_NATIVE_TASK_TASK_SWAP_FISHING_BAIT);
		TASK.set_function("_SET_FISHING_BAIT", LUA_NATIVE_TASK__SET_FISHING_BAIT);
		TASK.set_function("_0x1F298C7BD30D1240", LUA_NATIVE_TASK__0x1F298C7BD30D1240);
		TASK.set_function("_PED_FISHINGROD_HOOK_ENTITY", LUA_NATIVE_TASK__PED_FISHINGROD_HOOK_ENTITY);
		TASK.set_function("_PED_FISHINGROD_HOOK_OBJECT", LUA_NATIVE_TASK__PED_FISHINGROD_HOOK_OBJECT);
		TASK.set_function("_0xB520DBDA7FCF573F", LUA_NATIVE_TASK__0xB520DBDA7FCF573F);
		TASK.set_function("_0x31BB338F64D5C861", LUA_NATIVE_TASK__0x31BB338F64D5C861);
		TASK.set_function("_SET_ABOARD_PED_BOAT_POSE", LUA_NATIVE_TASK__SET_ABOARD_PED_BOAT_POSE);
		TASK.set_function("_0x88FD60D846D9CD63", LUA_NATIVE_TASK__0x88FD60D846D9CD63);
		TASK.set_function("_0x9050DF2C53801208", LUA_NATIVE_TASK__0x9050DF2C53801208);
		TASK.set_function("_0x22CDBF317C40A122", LUA_NATIVE_TASK__0x22CDBF317C40A122);
		TASK.set_function("_GET_HOLD_TO_REEL_SETTING_ENABLED", LUA_NATIVE_TASK__GET_HOLD_TO_REEL_SETTING_ENABLED);
		TASK.set_function("TASK_PLAY_EMOTE_WITH_HASH", LUA_NATIVE_TASK_TASK_PLAY_EMOTE_WITH_HASH);
		TASK.set_function("_TASK_PLAY_EMOTE", LUA_NATIVE_TASK__TASK_PLAY_EMOTE);
		TASK.set_function("_TASK_EMOTE_ACTION", LUA_NATIVE_TASK__TASK_EMOTE_ACTION);
		TASK.set_function("_TASK_EMOTE_OUTRO", LUA_NATIVE_TASK__TASK_EMOTE_OUTRO);
		TASK.set_function("_0xEC516FE805D2CB2D", LUA_NATIVE_TASK__0xEC516FE805D2CB2D);
		TASK.set_function("_0x59AEA4DC640814B9", LUA_NATIVE_TASK__0x59AEA4DC640814B9);
		TASK.set_function("_0x11C7CE1AE38911B5", LUA_NATIVE_TASK__0x11C7CE1AE38911B5);
		TASK.set_function("_0xD0ABC4EA3B5E21A0", LUA_NATIVE_TASK__0xD0ABC4EA3B5E21A0);
		TASK.set_function("IS_EMOTE_TASK_RUNNING", LUA_NATIVE_TASK_IS_EMOTE_TASK_RUNNING);
	}
}
