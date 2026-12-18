#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static bool LUA_NATIVE_ENTITY_DOES_ENTITY_EXIST(Entity entity)
	{
		auto retval = ENTITY::DOES_ENTITY_EXIST(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_DOES_ENTITY_BELONG_TO_THIS_SCRIPT(Entity entity, bool p1)
	{
		auto retval = ENTITY::DOES_ENTITY_BELONG_TO_THIS_SCRIPT(entity, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_DOES_ENTITY_HAVE_DRAWABLE(Entity entity)
	{
		auto retval = ENTITY::DOES_ENTITY_HAVE_DRAWABLE(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_DOES_ENTITY_HAVE_PHYSICS(Entity entity)
	{
		auto retval = ENTITY::DOES_ENTITY_HAVE_PHYSICS(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_HAS_ENTITY_BEEN_DAMAGED_BY_ANY_OBJECT(Entity entity)
	{
		auto retval = ENTITY::HAS_ENTITY_BEEN_DAMAGED_BY_ANY_OBJECT(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_HAS_ENTITY_BEEN_DAMAGED_BY_ANY_PED(Entity entity)
	{
		auto retval = ENTITY::HAS_ENTITY_BEEN_DAMAGED_BY_ANY_PED(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_HAS_ENTITY_BEEN_DAMAGED_BY_ANY_VEHICLE(Entity entity)
	{
		auto retval = ENTITY::HAS_ENTITY_BEEN_DAMAGED_BY_ANY_VEHICLE(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_HAS_ENTITY_BEEN_DAMAGED_BY_ENTITY(Entity entity1, Entity entity2, bool p2, bool p3)
	{
		auto retval = ENTITY::HAS_ENTITY_BEEN_DAMAGED_BY_ENTITY(entity1, entity2, p2, p3);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY__0x3EC28DA1FFAC9DDD(Entity entity1, Entity entity2, Any p2, Any p3)
	{
		auto retval = ENTITY::_0x3EC28DA1FFAC9DDD(entity1, entity2, p2, p3);
		return (bool)retval;
	}

	static Entity LUA_NATIVE_ENTITY__GET_LAST_ENTITY_TO_DAMAGE_ENTITY(Entity entity)
	{
		auto retval = ENTITY::_GET_LAST_ENTITY_TO_DAMAGE_ENTITY(entity);
		return retval;
	}

	static bool LUA_NATIVE_ENTITY_HAS_ENTITY_CLEAR_LOS_TO_ENTITY(Entity entity1, Entity entity2, int traceType)
	{
		auto retval = ENTITY::HAS_ENTITY_CLEAR_LOS_TO_ENTITY(entity1, entity2, traceType);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_HAS_ENTITY_CLEAR_LOS_TO_COORD(Entity entity, float x, float y, float z, int flags)
	{
		auto retval = ENTITY::HAS_ENTITY_CLEAR_LOS_TO_COORD(entity, x, y, z, flags);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_HAS_ENTITY_CLEAR_LOS_TO_ENTITY_IN_FRONT(Entity entity1, Entity entity2, int traceType)
	{
		auto retval = ENTITY::HAS_ENTITY_CLEAR_LOS_TO_ENTITY_IN_FRONT(entity1, entity2, traceType);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_HAS_ENTITY_COLLIDED_WITH_ANYTHING(Entity entity)
	{
		auto retval = ENTITY::HAS_ENTITY_COLLIDED_WITH_ANYTHING(entity);
		return (bool)retval;
	}

	static float LUA_NATIVE_ENTITY__GET_COLLISION_INTENSITY(Entity entity)
	{
		auto retval = ENTITY::_GET_COLLISION_INTENSITY(entity);
		return retval;
	}

	static float LUA_NATIVE_ENTITY__GET_ENTITY_COLLISION_INTENSITY(Entity entity1, Entity entity2)
	{
		auto retval = ENTITY::_GET_ENTITY_COLLISION_INTENSITY(entity1, entity2);
		return retval;
	}

	static float LUA_NATIVE_ENTITY_GET_ANIM_DURATION(sol::stack_object animDict, sol::stack_object animName)
	{
		auto retval = ENTITY::GET_ANIM_DURATION(animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, animName.is<const char*>() ? animName.as<const char*>() : nullptr);
		return retval;
	}

	static Entity LUA_NATIVE_ENTITY_GET_ENTITY_ATTACHED_TO(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_ATTACHED_TO(entity);
		return retval;
	}

	static Vector3 LUA_NATIVE_ENTITY_GET_ENTITY_COORDS(Entity entity, bool alive, bool realCoords)
	{
		auto retval = ENTITY::GET_ENTITY_COORDS(entity, alive, realCoords);
		return retval;
	}

	static Vector3 LUA_NATIVE_ENTITY_GET_ENTITY_FORWARD_VECTOR(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_FORWARD_VECTOR(entity);
		return retval;
	}

	static float LUA_NATIVE_ENTITY_GET_ENTITY_FORWARD_X(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_FORWARD_X(entity);
		return retval;
	}

	static float LUA_NATIVE_ENTITY_GET_ENTITY_FORWARD_Y(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_FORWARD_Y(entity);
		return retval;
	}

	static Vector3 LUA_NATIVE_ENTITY__GET_ENTITY_FORWARD_VECTOR_YX(Entity entity)
	{
		auto retval = ENTITY::_GET_ENTITY_FORWARD_VECTOR_YX(entity);
		return retval;
	}

	static float LUA_NATIVE_ENTITY_GET_ENTITY_HEADING(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_HEADING(entity);
		return retval;
	}

	static int LUA_NATIVE_ENTITY_GET_ENTITY_HEALTH(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_HEALTH(entity);
		return retval;
	}

	static float LUA_NATIVE_ENTITY__GET_ENTITY_HEALTH_FLOAT(Entity entity)
	{
		auto retval = ENTITY::_GET_ENTITY_HEALTH_FLOAT(entity);
		return retval;
	}

	static bool LUA_NATIVE_ENTITY__CHANGE_ENTITY_HEALTH(Entity entity, float amount, Entity entity2, Hash weaponHash)
	{
		auto retval = ENTITY::_CHANGE_ENTITY_HEALTH(entity, amount, entity2, weaponHash);
		return (bool)retval;
	}

	static int LUA_NATIVE_ENTITY_GET_ENTITY_MAX_HEALTH(Entity entity, bool p1)
	{
		auto retval = ENTITY::GET_ENTITY_MAX_HEALTH(entity, p1);
		return retval;
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_MAX_HEALTH(Entity entity, int value)
	{
		ENTITY::SET_ENTITY_MAX_HEALTH(entity, value);
	}

	static float LUA_NATIVE_ENTITY_GET_ENTITY_HEIGHT(Entity entity, float X, float Y, float Z, bool atTop, bool inWorldCoords)
	{
		auto retval = ENTITY::GET_ENTITY_HEIGHT(entity, X, Y, Z, atTop, inWorldCoords);
		return retval;
	}

	static float LUA_NATIVE_ENTITY_GET_ENTITY_HEIGHT_ABOVE_GROUND(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_HEIGHT_ABOVE_GROUND(entity);
		return retval;
	}

	static std::tuple<Vector3, Vector3> LUA_NATIVE_ENTITY__GET_ENTITY_WORLD_POSITION_OF_DIMENSIONS(Entity entity, Vector3 minimum, Vector3 maximum)
	{
		ENTITY::_GET_ENTITY_WORLD_POSITION_OF_DIMENSIONS(entity, &minimum, &maximum);
		std::tuple<Vector3, Vector3> return_values{};
		std::get<0>(return_values) = minimum;
		std::get<1>(return_values) = maximum;
		return return_values;
	}

	static std::tuple<Vector3, Vector3, Vector3, Vector3> LUA_NATIVE_ENTITY_GET_ENTITY_MATRIX(Entity entity, Vector3 rightVector, Vector3 forwardVector, Vector3 upVector, Vector3 position)
	{
		ENTITY::GET_ENTITY_MATRIX(entity, &rightVector, &forwardVector, &upVector, &position);
		std::tuple<Vector3, Vector3, Vector3, Vector3> return_values{};
		std::get<0>(return_values) = rightVector;
		std::get<1>(return_values) = forwardVector;
		std::get<2>(return_values) = upVector;
		std::get<3>(return_values) = position;
		return return_values;
	}

	static Hash LUA_NATIVE_ENTITY_GET_ENTITY_MODEL(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_MODEL(entity);
		return retval;
	}

	static Hash LUA_NATIVE_ENTITY__GET_PED_ANIMAL_TYPE(Ped ped)
	{
		auto retval = ENTITY::_GET_PED_ANIMAL_TYPE(ped);
		return retval;
	}

	static bool LUA_NATIVE_ENTITY_GET_IS_ANIMAL(Entity entity)
	{
		auto retval = ENTITY::GET_IS_ANIMAL(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY__GET_IS_BIRD(Entity entity)
	{
		auto retval = ENTITY::_GET_IS_BIRD(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY__GET_IS_PREDATOR(Entity entity)
	{
		auto retval = ENTITY::_GET_IS_PREDATOR(entity);
		return (bool)retval;
	}

	static Vector3 LUA_NATIVE_ENTITY_GET_OFFSET_FROM_ENTITY_GIVEN_WORLD_COORDS(Entity entity, float posX, float posY, float posZ)
	{
		auto retval = ENTITY::GET_OFFSET_FROM_ENTITY_GIVEN_WORLD_COORDS(entity, posX, posY, posZ);
		return retval;
	}

	static Vector3 LUA_NATIVE_ENTITY_GET_OFFSET_FROM_ENTITY_IN_WORLD_COORDS(Entity entity, float offsetX, float offsetY, float offsetZ)
	{
		auto retval = ENTITY::GET_OFFSET_FROM_ENTITY_IN_WORLD_COORDS(entity, offsetX, offsetY, offsetZ);
		return retval;
	}

	static float LUA_NATIVE_ENTITY_GET_ENTITY_PITCH(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_PITCH(entity);
		return retval;
	}

	static float LUA_NATIVE_ENTITY_GET_ENTITY_ROLL(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_ROLL(entity);
		return retval;
	}

	static Vector3 LUA_NATIVE_ENTITY_GET_ENTITY_ROTATION(Entity entity, int rotationOrder)
	{
		auto retval = ENTITY::GET_ENTITY_ROTATION(entity, rotationOrder);
		return retval;
	}

	static Hash LUA_NATIVE_ENTITY__GET_ENTITY_SCRIPT(Entity entity, uintptr_t argStruct)
	{
		auto retval = ENTITY::_GET_ENTITY_SCRIPT(entity, reinterpret_cast<void*>(argStruct));
		return retval;
	}

	static float LUA_NATIVE_ENTITY_GET_ENTITY_SPEED(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_SPEED(entity);
		return retval;
	}

	static Vector3 LUA_NATIVE_ENTITY_GET_ENTITY_SPEED_VECTOR(Entity entity, bool relative)
	{
		auto retval = ENTITY::GET_ENTITY_SPEED_VECTOR(entity, relative);
		return retval;
	}

	static float LUA_NATIVE_ENTITY_GET_ENTITY_UPRIGHT_VALUE(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_UPRIGHT_VALUE(entity);
		return retval;
	}

	static Vector3 LUA_NATIVE_ENTITY_GET_ENTITY_VELOCITY(Entity entity, int p1)
	{
		auto retval = ENTITY::GET_ENTITY_VELOCITY(entity, p1);
		return retval;
	}

	static Object LUA_NATIVE_ENTITY_GET_OBJECT_INDEX_FROM_ENTITY_INDEX(Entity entity)
	{
		auto retval = ENTITY::GET_OBJECT_INDEX_FROM_ENTITY_INDEX(entity);
		return retval;
	}

	static Ped LUA_NATIVE_ENTITY_GET_PED_INDEX_FROM_ENTITY_INDEX(Entity entity)
	{
		auto retval = ENTITY::GET_PED_INDEX_FROM_ENTITY_INDEX(entity);
		return retval;
	}

	static Vehicle LUA_NATIVE_ENTITY_GET_VEHICLE_INDEX_FROM_ENTITY_INDEX(Entity entity)
	{
		auto retval = ENTITY::GET_VEHICLE_INDEX_FROM_ENTITY_INDEX(entity);
		return retval;
	}

	static Vector3 LUA_NATIVE_ENTITY_GET_WORLD_POSITION_OF_ENTITY_BONE(Entity entity, int boneIndex)
	{
		auto retval = ENTITY::GET_WORLD_POSITION_OF_ENTITY_BONE(entity, boneIndex);
		return retval;
	}

	static Vector3 LUA_NATIVE_ENTITY__0x5E214112806591EA(Entity entity, int boneIndex)
	{
		auto retval = ENTITY::_0x5E214112806591EA(entity, boneIndex);
		return retval;
	}

	static Vector3 LUA_NATIVE_ENTITY__GET_HEADING_OF_ENTITY_BONE(Entity entity, int boneIndex, int p2, int p3)
	{
		auto retval = ENTITY::_GET_HEADING_OF_ENTITY_BONE(entity, boneIndex, p2, p3);
		return retval;
	}

	static Player LUA_NATIVE_ENTITY_GET_NEAREST_PLAYER_TO_ENTITY(Entity entity, Ped playerPedToIgnore, int flags)
	{
		auto retval = ENTITY::GET_NEAREST_PLAYER_TO_ENTITY(entity, playerPedToIgnore, flags);
		return retval;
	}

	static Player LUA_NATIVE_ENTITY_GET_NEAREST_PLAYER_TO_ENTITY_ON_TEAM(Entity entity, int team, Ped playerPedToIgnore, int flags)
	{
		auto retval = ENTITY::GET_NEAREST_PLAYER_TO_ENTITY_ON_TEAM(entity, team, playerPedToIgnore, flags);
		return retval;
	}

	static Player LUA_NATIVE_ENTITY_GET_NEAREST_PARTICIPANT_TO_ENTITY(Entity entity)
	{
		auto retval = ENTITY::GET_NEAREST_PARTICIPANT_TO_ENTITY(entity);
		return retval;
	}

	static bool LUA_NATIVE_ENTITY_PLACE_ENTITY_ON_GROUND_PROPERLY(Entity entity, bool p1)
	{
		auto retval = ENTITY::PLACE_ENTITY_ON_GROUND_PROPERLY(entity, p1);
		return (bool)retval;
	}

	static int LUA_NATIVE_ENTITY_GET_ENTITY_TYPE(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_TYPE(entity);
		return retval;
	}

	static int LUA_NATIVE_ENTITY_GET_ENTITY_POPULATION_TYPE(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_POPULATION_TYPE(entity);
		return retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_AN_ENTITY(ScrHandle handle)
	{
		auto retval = ENTITY::IS_AN_ENTITY(handle);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_A_PED(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_A_PED(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_A_MISSION_ENTITY(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_A_MISSION_ENTITY(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_A_VEHICLE(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_A_VEHICLE(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_AN_OBJECT(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_AN_OBJECT(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_AT_COORD(Entity entity, float xPos, float yPos, float zPos, float xSize, float ySize, float zSize, bool p7, bool p8, int p9)
	{
		auto retval = ENTITY::IS_ENTITY_AT_COORD(entity, xPos, yPos, zPos, xSize, ySize, zSize, p7, p8, p9);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_AT_ENTITY(Entity entity1, Entity entity2, float xSize, float ySize, float zSize, bool p5, bool p6, int p7)
	{
		auto retval = ENTITY::IS_ENTITY_AT_ENTITY(entity1, entity2, xSize, ySize, zSize, p5, p6, p7);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_ATTACHED(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_ATTACHED(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_ATTACHED_TO_ANY_OBJECT(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_ATTACHED_TO_ANY_OBJECT(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_ATTACHED_TO_ANY_PED(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_ATTACHED_TO_ANY_PED(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_ATTACHED_TO_ANY_VEHICLE(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_ATTACHED_TO_ANY_VEHICLE(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_ATTACHED_TO_ENTITY(Entity from, Entity to)
	{
		auto retval = ENTITY::IS_ENTITY_ATTACHED_TO_ENTITY(from, to);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY__IS_ENTITY_OWNED_BY_PERSISTENCE_SYSTEM(Entity entity)
	{
		auto retval = ENTITY::_IS_ENTITY_OWNED_BY_PERSISTENCE_SYSTEM(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_DEAD(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_DEAD(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_IN_AIR(Entity entity, Any p1)
	{
		auto retval = ENTITY::IS_ENTITY_IN_AIR(entity, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_IN_ANGLED_AREA(Entity entity, float originX, float originY, float originZ, float edgeX, float edgeY, float edgeZ, float angle, bool p8, bool p9, Any p10)
	{
		auto retval = ENTITY::IS_ENTITY_IN_ANGLED_AREA(entity, originX, originY, originZ, edgeX, edgeY, edgeZ, angle, p8, p9, p10);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_IN_AREA(Entity entity, float x1, float y1, float z1, float x2, float y2, float z2, bool p7, bool p8, Any p9)
	{
		auto retval = ENTITY::IS_ENTITY_IN_AREA(entity, x1, y1, z1, x2, y2, z2, p7, p8, p9);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_IN_VOLUME(Entity entity, ScrHandle volume, bool p2, int p3)
	{
		auto retval = ENTITY::IS_ENTITY_IN_VOLUME(entity, volume, p2, p3);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_IN_WATER(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_IN_WATER(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY__IS_ENTITY_UNDERWATER(Entity entity, bool p1)
	{
		auto retval = ENTITY::_IS_ENTITY_UNDERWATER(entity, p1);
		return (bool)retval;
	}

	static float LUA_NATIVE_ENTITY_GET_ENTITY_SUBMERGED_LEVEL(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_SUBMERGED_LEVEL(entity);
		return retval;
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_REQUIRES_MORE_EXPENSIVE_RIVER_CHECK(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_REQUIRES_MORE_EXPENSIVE_RIVER_CHECK(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY__0x7A49D40DE437BC8D(Any p0, Any p1)
	{
		ENTITY::_0x7A49D40DE437BC8D(p0, p1);
	}

	static void LUA_NATIVE_ENTITY__0x978AA2323ED32209(Any p0, Any p1)
	{
		ENTITY::_0x978AA2323ED32209(p0, p1);
	}

	static void LUA_NATIVE_ENTITY__0x002AAC783ED323ED(Any p0, Any p1)
	{
		ENTITY::_0x002AAC783ED323ED(p0, p1);
	}

	static void LUA_NATIVE_ENTITY__0x007AAC783ED323ED(Any p0, Any p1, Any p2)
	{
		ENTITY::_0x007AAC783ED323ED(p0, p1, p2);
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_ON_SCREEN(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_ON_SCREEN(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_PLAYING_ANIM(Entity entity, sol::stack_object animDict, sol::stack_object animName, int animType)
	{
		auto retval = ENTITY::IS_ENTITY_PLAYING_ANIM(entity, animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, animName.is<const char*>() ? animName.as<const char*>() : nullptr, animType);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY__IS_ENTITY_PLAYING_ANY_ANIM(Entity entity, int p1)
	{
		auto retval = ENTITY::_IS_ENTITY_PLAYING_ANY_ANIM(entity, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_STATIC(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_STATIC(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_TOUCHING_ENTITY(Entity entity, Entity targetEntity)
	{
		auto retval = ENTITY::IS_ENTITY_TOUCHING_ENTITY(entity, targetEntity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_TOUCHING_MODEL(Entity entity, Hash modelHash)
	{
		auto retval = ENTITY::IS_ENTITY_TOUCHING_MODEL(entity, modelHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_UPRIGHT(Entity entity, float angle)
	{
		auto retval = ENTITY::IS_ENTITY_UPRIGHT(entity, angle);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_UPSIDEDOWN(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_UPSIDEDOWN(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_VISIBLE(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_VISIBLE(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY__0xFF9965C47FA404DA(Entity entity, bool toggle)
	{
		ENTITY::_0xFF9965C47FA404DA(entity, toggle);
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_VISIBLE_TO_SCRIPT(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_VISIBLE_TO_SCRIPT(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY__REQUEST_ENTITY_VISIBILITY_TRACKING(Entity entity)
	{
		ENTITY::_REQUEST_ENTITY_VISIBILITY_TRACKING(entity);
	}

	static void LUA_NATIVE_ENTITY__0x0DB41D59E0F1502B(Any p0)
	{
		ENTITY::_0x0DB41D59E0F1502B(p0);
	}

	static bool LUA_NATIVE_ENTITY__IS_TRACKED_ENTITY_VISIBLE(Entity entity)
	{
		auto retval = ENTITY::_IS_TRACKED_ENTITY_VISIBLE(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_OCCLUDED(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_OCCLUDED(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_WOULD_ENTITY_BE_OCCLUDED(Hash entityModelHash, float x, float y, float z, bool p4)
	{
		auto retval = ENTITY::WOULD_ENTITY_BE_OCCLUDED(entityModelHash, x, y, z, p4);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_IS_ENTITY_WAITING_FOR_WORLD_COLLISION(Entity entity)
	{
		auto retval = ENTITY::IS_ENTITY_WAITING_FOR_WORLD_COLLISION(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY__IS_ENTITY_ON_TRAIN_TRACK(Entity entity)
	{
		auto retval = ENTITY::_IS_ENTITY_ON_TRAIN_TRACK(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY__0xCDB682BB47C02F0A(Entity entity, Hash p1)
	{
		ENTITY::_0xCDB682BB47C02F0A(entity, p1);
	}

	static void LUA_NATIVE_ENTITY__0xE19035EB65AB2932(Any p0, Any p1)
	{
		ENTITY::_0xE19035EB65AB2932(p0, p1);
	}

	static bool LUA_NATIVE_ENTITY_SCRIPT_OVERRIDE_ENTITY_LOOT_TABLE_PERMANENT(Entity entity, Hash lootTable)
	{
		auto retval = ENTITY::SCRIPT_OVERRIDE_ENTITY_LOOT_TABLE_PERMANENT(entity, lootTable);
		return (bool)retval;
	}

	static std::tuple<bool, Hash> LUA_NATIVE_ENTITY__GET_SCRIPT_OVERRIDE_ENTITY_LOOT_TABLE_PERMANENT(Entity entity, Hash lootTable)
	{
		auto retval = ENTITY::_GET_SCRIPT_OVERRIDE_ENTITY_LOOT_TABLE_PERMANENT(entity, &lootTable);
		std::tuple<bool, Hash> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = lootTable;
		return return_values;
	}

	static bool LUA_NATIVE_ENTITY__REQUEST_ENTITY_LOOT_LIST(Ped mount, uintptr_t argStruct, Hash visiblelootslotrequestType, int flag, int p4, bool p5)
	{
		auto retval = ENTITY::_REQUEST_ENTITY_LOOT_LIST(mount, reinterpret_cast<void*>(argStruct), visiblelootslotrequestType, flag, p4, p5);
		return (bool)retval;
	}

	static Any LUA_NATIVE_ENTITY__0xE31FC20319874CB3(Any p0, Any p1, Any p2)
	{
		auto retval = ENTITY::_0xE31FC20319874CB3(p0, p1, p2);
		return retval;
	}

	static Any LUA_NATIVE_ENTITY__0x582F73ACFE969571(Any p0, Any p1, Any p2)
	{
		auto retval = ENTITY::_0x582F73ACFE969571(p0, p1, p2);
		return retval;
	}

	static Any LUA_NATIVE_ENTITY__0xBA2A089E60ED1163(Any p0, Any p1, Any p2, Any p3, Any p4)
	{
		auto retval = ENTITY::_0xBA2A089E60ED1163(p0, p1, p2, p3, p4);
		return retval;
	}

	static int LUA_NATIVE_ENTITY_GET_CARRIABLE_ENTITY_STATE(Entity entity)
	{
		auto retval = ENTITY::GET_CARRIABLE_ENTITY_STATE(entity);
		return retval;
	}

	static Any LUA_NATIVE_ENTITY__0xD46BF94C4C66FAB0(Any p0, Any p1, Any p2, Any p3)
	{
		auto retval = ENTITY::_0xD46BF94C4C66FAB0(p0, p1, p2, p3);
		return retval;
	}

	static Hash LUA_NATIVE_ENTITY__GET_OPTIMAL_CARRY_CONFIG(Entity entity, int index)
	{
		auto retval = ENTITY::_GET_OPTIMAL_CARRY_CONFIG(entity, index);
		return retval;
	}

	static Any LUA_NATIVE_ENTITY__0xD21C7418C590BB40(Any p0)
	{
		auto retval = ENTITY::_0xD21C7418C590BB40(p0);
		return retval;
	}

	static Hash LUA_NATIVE_ENTITY__GET_ENTITY_CARRY_CONFIG(Entity entity)
	{
		auto retval = ENTITY::_GET_ENTITY_CARRY_CONFIG(entity);
		return retval;
	}

	static bool LUA_NATIVE_ENTITY__IS_CARRIABLE_MODEL(Hash model)
	{
		auto retval = ENTITY::_IS_CARRIABLE_MODEL(model);
		return (bool)retval;
	}

	static Hash LUA_NATIVE_ENTITY__GET_CARRIABLE_FROM_ENTITY(Entity entity)
	{
		auto retval = ENTITY::_GET_CARRIABLE_FROM_ENTITY(entity);
		return retval;
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_CARCASS_TYPE(Entity entity, Hash type)
	{
		ENTITY::_SET_ENTITY_CARCASS_TYPE(entity, type);
	}

	static Entity LUA_NATIVE_ENTITY__GET_CARCASS_FROM_PELT(Entity entity)
	{
		auto retval = ENTITY::_GET_CARCASS_FROM_PELT(entity);
		return retval;
	}

	static Entity LUA_NATIVE_ENTITY__DELETE_CARRIABLE(Entity entity)
	{
		ENTITY::_DELETE_CARRIABLE(&entity);
		return entity;
	}

	static bool LUA_NATIVE_ENTITY__IS_ENTITY_FULLY_LOOTED(Entity entity)
	{
		auto retval = ENTITY::_IS_ENTITY_FULLY_LOOTED(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_FULLY_LOOTED(Entity entity, bool looted)
	{
		ENTITY::_SET_ENTITY_FULLY_LOOTED(entity, looted);
	}

	static Ped LUA_NATIVE_ENTITY__FIND_ENTITY_LOOTING_PED(Entity entity)
	{
		auto retval = ENTITY::_FIND_ENTITY_LOOTING_PED(entity);
		return retval;
	}

	static Any LUA_NATIVE_ENTITY__0x0CCEFC6C2C95DA2A(Any p0, Any p1, Any p2, Any p3)
	{
		auto retval = ENTITY::_0x0CCEFC6C2C95DA2A(p0, p1, p2, p3);
		return retval;
	}

	static std::tuple<bool, int> LUA_NATIVE_ENTITY__0x383F64263F946E45(int p0, Entity entity, int p2, Ped ped, Any p4, int p5)
	{
		auto retval = ENTITY::_0x383F64263F946E45(&p0, entity, p2, ped, p4, p5);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = p0;
		return return_values;
	}

	static Any LUA_NATIVE_ENTITY__0x8E10DF0FFA63FB65(Any p0, Any p1, Any p2, Any p3, Any p4)
	{
		auto retval = ENTITY::_0x8E10DF0FFA63FB65(p0, p1, p2, p3, p4);
		return retval;
	}

	static bool LUA_NATIVE_ENTITY__GET_ENTITY_CARRYING_FLAG(Entity entity, int flagId)
	{
		auto retval = ENTITY::_GET_ENTITY_CARRYING_FLAG(entity, flagId);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_CARRYING_FLAG(Entity entity, int flagId, bool value)
	{
		ENTITY::_SET_ENTITY_CARRYING_FLAG(entity, flagId, value);
	}

	static void LUA_NATIVE_ENTITY__0xC3ABCFBC7D74AFA5(Ped ped, int p1, bool p2)
	{
		ENTITY::_0xC3ABCFBC7D74AFA5(ped, p1, p2);
	}

	static void LUA_NATIVE_ENTITY__0x371D179701D9C082(Entity entity)
	{
		ENTITY::_0x371D179701D9C082(entity);
	}

	static void LUA_NATIVE_ENTITY__SET_CARRIABLE_PICKUP_LIGHT(Entity entity, bool toggle)
	{
		ENTITY::_SET_CARRIABLE_PICKUP_LIGHT(entity, toggle);
	}

	static bool LUA_NATIVE_ENTITY__GET_IS_CARRIABLE_PELT(Entity entity)
	{
		auto retval = ENTITY::_GET_IS_CARRIABLE_PELT(entity);
		return (bool)retval;
	}

	static Any LUA_NATIVE_ENTITY__0xF59FDE7B4D31A630(Any p0)
	{
		auto retval = ENTITY::_0xF59FDE7B4D31A630(p0);
		return retval;
	}

	static std::tuple<bool, Hash> LUA_NATIVE_ENTITY__GET_ENTITY_ALBEDO(Entity entity, Hash albedoHash)
	{
		auto retval = ENTITY::_GET_ENTITY_ALBEDO(entity, &albedoHash);
		std::tuple<bool, Hash> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = albedoHash;
		return return_values;
	}

	static Any LUA_NATIVE_ENTITY__0x5744562E973E33CD(Any p0, Any p1, Any p2, Any p3, Any p4)
	{
		auto retval = ENTITY::_0x5744562E973E33CD(p0, p1, p2, p3, p4);
		return retval;
	}

	static void LUA_NATIVE_ENTITY__SET_ANIMAL_PELT_TEXTURE(Entity entity, Hash peltAsset, Hash albedoHash, int p3)
	{
		ENTITY::_SET_ANIMAL_PELT_TEXTURE(entity, peltAsset, albedoHash, p3);
	}

	static Any LUA_NATIVE_ENTITY__0xB16C780C51E51E2B(Any p0)
	{
		auto retval = ENTITY::_0xB16C780C51E51E2B(p0);
		return retval;
	}

	static void LUA_NATIVE_ENTITY__0xEF259AA1E097E0AD(Entity entity, Any p1)
	{
		ENTITY::_0xEF259AA1E097E0AD(entity, p1);
	}

	static void LUA_NATIVE_ENTITY__SET_AUTO_PICKUP(Entity entity, bool noPickupAnim, float autoPickupRange, float p3, float p4, bool enablePickupPrompt)
	{
		ENTITY::_SET_AUTO_PICKUP(entity, noPickupAnim, autoPickupRange, p3, p4, enablePickupPrompt);
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_CUSTOM_PICKUP_RADIUS(Entity entity, float radius)
	{
		ENTITY::_SET_ENTITY_CUSTOM_PICKUP_RADIUS(entity, radius);
	}

	static void LUA_NATIVE_ENTITY__0xE75EEA8DB59A9F39(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5)
	{
		ENTITY::_0xE75EEA8DB59A9F39(p0, p1, p2, p3, p4, p5);
	}

	static Any LUA_NATIVE_ENTITY__0x188736456D1DEDE6(Any p0, Any p1)
	{
		auto retval = ENTITY::_0x188736456D1DEDE6(p0, p1);
		return retval;
	}

	static void LUA_NATIVE_ENTITY__0xC6A1A3D63F122DE7(Any p0, Any p1)
	{
		ENTITY::_0xC6A1A3D63F122DE7(p0, p1);
	}

	static void LUA_NATIVE_ENTITY_APPLY_FORCE_TO_ENTITY_CENTER_OF_MASS(Entity entity, int forceType, float x, float y, float z, int component, bool isDirectionRel, bool isForceRel, bool p8)
	{
		ENTITY::APPLY_FORCE_TO_ENTITY_CENTER_OF_MASS(entity, forceType, x, y, z, component, isDirectionRel, isForceRel, p8);
	}

	static void LUA_NATIVE_ENTITY_APPLY_FORCE_TO_ENTITY(Entity entity, int forceFlags, float x, float y, float z, float offX, float offY, float offZ, int boneIndex, bool isDirectionRel, bool ignoreUpVec, bool isForceRel, bool p12, bool p13)
	{
		ENTITY::APPLY_FORCE_TO_ENTITY(entity, forceFlags, x, y, z, offX, offY, offZ, boneIndex, isDirectionRel, ignoreUpVec, isForceRel, p12, p13);
	}

	static void LUA_NATIVE_ENTITY_ATTACH_ENTITY_TO_ENTITY(Entity entity1, Entity entity2, int boneIndex, float xPos, float yPos, float zPos, float xRot, float yRot, float zRot, bool p9, bool useSoftPinning, bool collision, bool isPed, int vertexIndex, bool fixedRot, bool p15, bool p16)
	{
		ENTITY::ATTACH_ENTITY_TO_ENTITY(entity1, entity2, boneIndex, xPos, yPos, zPos, xRot, yRot, zRot, p9, useSoftPinning, collision, isPed, vertexIndex, fixedRot, p15, p16);
	}

	static void LUA_NATIVE_ENTITY_ATTACH_ENTITY_TO_ENTITY_PHYSICALLY(Entity entity1, Entity entity2, int p2, int boneIndex, float offsetX, float offsetY, float offsetZ, float p7, float p8, float p9, float p10, float p11, float p12, float p13, bool p14, bool p15, bool p16, bool p17, int p18, bool p19, float p20, float p21)
	{
		ENTITY::ATTACH_ENTITY_TO_ENTITY_PHYSICALLY(entity1, entity2, p2, boneIndex, offsetX, offsetY, offsetZ, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21);
	}

	static void LUA_NATIVE_ENTITY__ATTACH_ENTITY_TO_COORDS_PHYSICALLY(Entity entity, int p1, float x, float y, float z, float offsetX, float offsetY, float offsetZ, float timer, bool p9, int p10, int p11, int p12, int p13, int p14, int p15)
	{
		ENTITY::_ATTACH_ENTITY_TO_COORDS_PHYSICALLY(entity, p1, x, y, z, offsetX, offsetY, offsetZ, timer, p9, p10, p11, p12, p13, p14, p15);
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_ATTACHED_OFFSET(Entity entity, bool horizontalMode, float x, float y, float z)
	{
		ENTITY::_SET_ENTITY_ATTACHED_OFFSET(entity, horizontalMode, x, y, z);
	}

	static int LUA_NATIVE_ENTITY_GET_ENTITY_BONE_INDEX_BY_NAME(Entity entity, sol::stack_object boneName)
	{
		auto retval = ENTITY::GET_ENTITY_BONE_INDEX_BY_NAME(entity, boneName.is<const char*>() ? boneName.as<const char*>() : nullptr);
		return retval;
	}

	static void LUA_NATIVE_ENTITY_CLEAR_ENTITY_LAST_DAMAGE_ENTITY(Entity entity)
	{
		ENTITY::CLEAR_ENTITY_LAST_DAMAGE_ENTITY(entity);
	}

	static Entity LUA_NATIVE_ENTITY_DELETE_ENTITY(Entity entity)
	{
		ENTITY::DELETE_ENTITY(&entity);
		return entity;
	}

	static Entity LUA_NATIVE_ENTITY__DELETE_ENTITY_2(Entity entity)
	{
		ENTITY::_DELETE_ENTITY_2(&entity);
		return entity;
	}

	static void LUA_NATIVE_ENTITY_DETACH_ENTITY(Entity entity, bool p1, bool collision)
	{
		ENTITY::DETACH_ENTITY(entity, p1, collision);
	}

	static bool LUA_NATIVE_ENTITY__IS_ENTITY_FROZEN(Entity entity)
	{
		auto retval = ENTITY::_IS_ENTITY_FROZEN(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY_FREEZE_ENTITY_POSITION(Entity entity, bool toggle)
	{
		ENTITY::FREEZE_ENTITY_POSITION(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_SHOULD_FREEZE_WAITING_ON_COLLISION(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_SHOULD_FREEZE_WAITING_ON_COLLISION(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_AS_MISSION_ENTITY(Entity entity, bool scriptHostObject, bool grabFromOtherScript)
	{
		ENTITY::SET_ENTITY_AS_MISSION_ENTITY(entity, scriptHostObject, grabFromOtherScript);
	}

	static Entity LUA_NATIVE_ENTITY_SET_ENTITY_AS_NO_LONGER_NEEDED(Entity entity)
	{
		ENTITY::SET_ENTITY_AS_NO_LONGER_NEEDED(&entity);
		return entity;
	}

	static Ped LUA_NATIVE_ENTITY_SET_PED_AS_NO_LONGER_NEEDED(Ped ped)
	{
		ENTITY::SET_PED_AS_NO_LONGER_NEEDED(&ped);
		return ped;
	}

	static Vehicle LUA_NATIVE_ENTITY_SET_VEHICLE_AS_NO_LONGER_NEEDED(Vehicle vehicle)
	{
		ENTITY::SET_VEHICLE_AS_NO_LONGER_NEEDED(&vehicle);
		return vehicle;
	}

	static Object LUA_NATIVE_ENTITY_SET_OBJECT_AS_NO_LONGER_NEEDED(Object object)
	{
		ENTITY::SET_OBJECT_AS_NO_LONGER_NEEDED(&object);
		return object;
	}

	static void LUA_NATIVE_ENTITY__0x20FAEE47427A4497()
	{
		ENTITY::_0x20FAEE47427A4497();
	}

	static bool LUA_NATIVE_ENTITY__DOES_THREAD_OWN_THIS_ENTITY(Entity entity)
	{
		auto retval = ENTITY::_DOES_THREAD_OWN_THIS_ENTITY(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_DISABLE_FIRE(Entity entity, bool toggle)
	{
		ENTITY::_SET_ENTITY_DISABLE_FIRE(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_ANIM_AGE(Entity entity, float alpha)
	{
		ENTITY::_SET_ENTITY_ANIM_AGE(entity, alpha);
	}

	static void LUA_NATIVE_ENTITY__0x0FD7D7C232876E72(Any p0)
	{
		ENTITY::_0x0FD7D7C232876E72(p0);
	}

	static void LUA_NATIVE_ENTITY__0x0939E773925C4719()
	{
		ENTITY::_0x0939E773925C4719();
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_CAN_BE_DAMAGED(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_CAN_BE_DAMAGED(entity, toggle);
	}

	static bool LUA_NATIVE_ENTITY__GET_ENTITY_CAN_BE_DAMAGED(Entity entity)
	{
		auto retval = ENTITY::_GET_ENTITY_CAN_BE_DAMAGED(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_CAN_BE_DAMAGED_BY_RELATIONSHIP_GROUP(Entity entity, bool bCanBeDamaged, Hash relGroup)
	{
		ENTITY::SET_ENTITY_CAN_BE_DAMAGED_BY_RELATIONSHIP_GROUP(entity, bCanBeDamaged, relGroup);
	}

	static void LUA_NATIVE_ENTITY__0xFF83AF534156B399(Any p0, Any p1)
	{
		ENTITY::_0xFF83AF534156B399(p0, p1);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_CAN_BE_TARGETED_WITHOUT_LOS(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_CAN_BE_TARGETED_WITHOUT_LOS(entity, toggle);
	}

	static bool LUA_NATIVE_ENTITY_GET_ENTITY_COLLISION_DISABLED(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_COLLISION_DISABLED(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_COLLISION(Entity entity, bool toggle, bool keepPhysics)
	{
		ENTITY::SET_ENTITY_COLLISION(entity, toggle, keepPhysics);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_COMPLETELY_DISABLE_COLLISION(Entity entity, bool toggle, bool keepPhysics)
	{
		ENTITY::SET_ENTITY_COMPLETELY_DISABLE_COLLISION(entity, toggle, keepPhysics);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_COORDS(Entity entity, float xPos, float yPos, float zPos, bool xAxis, bool yAxis, bool zAxis, bool clearArea)
	{
		ENTITY::SET_ENTITY_COORDS(entity, xPos, yPos, zPos, xAxis, yAxis, zAxis, clearArea);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_COORDS_NO_OFFSET(Entity entity, float xPos, float yPos, float zPos, bool xAxis, bool yAxis, bool zAxis)
	{
		ENTITY::SET_ENTITY_COORDS_NO_OFFSET(entity, xPos, yPos, zPos, xAxis, yAxis, zAxis);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_DYNAMIC(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_DYNAMIC(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_HEADING(Entity entity, float heading)
	{
		ENTITY::SET_ENTITY_HEADING(entity, heading);
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_COORDS_AND_HEADING(Entity entity, float xPos, float yPos, float zPos, float heading, bool xAxis, bool yAxis, bool zAxis)
	{
		ENTITY::_SET_ENTITY_COORDS_AND_HEADING(entity, xPos, yPos, zPos, heading, xAxis, yAxis, zAxis);
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_COORDS_AND_HEADING_NO_OFFSET(Entity entity, float xPos, float yPos, float zPos, float heading, bool p5, bool p6)
	{
		ENTITY::_SET_ENTITY_COORDS_AND_HEADING_NO_OFFSET(entity, xPos, yPos, zPos, heading, p5, p6);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_HEALTH(Entity entity, int healthAmount, Entity entityKilledBy)
	{
		ENTITY::SET_ENTITY_HEALTH(entity, healthAmount, entityKilledBy);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_INVINCIBLE(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_INVINCIBLE(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_LOCKON_POINT_OFFSET(Entity entity, float offsetX, float offsetY, float offsetZ)
	{
		ENTITY::_SET_ENTITY_LOCKON_POINT_OFFSET(entity, offsetX, offsetY, offsetZ);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_IS_TARGET_PRIORITY(Entity entity, bool p1, float p2)
	{
		ENTITY::SET_ENTITY_IS_TARGET_PRIORITY(entity, p1, p2);
	}

	static void LUA_NATIVE_ENTITY__0xB38A29CCD5447783(Any p0, Any p1, Any p2)
	{
		ENTITY::_0xB38A29CCD5447783(p0, p1, p2);
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_THREAT_TIER(Entity entity, int tier, bool p2)
	{
		ENTITY::_SET_ENTITY_THREAT_TIER(entity, tier, p2);
	}

	static int LUA_NATIVE_ENTITY__GET_ENTITY_THREAT_TIER(Entity entity)
	{
		auto retval = ENTITY::_GET_ENTITY_THREAT_TIER(entity);
		return retval;
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_LIGHTS_OFF(Entity entity, bool toggle)
	{
		ENTITY::_SET_ENTITY_LIGHTS_OFF(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_LIGHTS_ENABLED(Entity entity, bool toggle)
	{
		ENTITY::_SET_ENTITY_LIGHTS_ENABLED(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_LOAD_COLLISION_FLAG(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_LOAD_COLLISION_FLAG(entity, toggle);
	}

	static bool LUA_NATIVE_ENTITY_HAS_COLLISION_LOADED_AROUND_ENTITY(Entity entity)
	{
		auto retval = ENTITY::HAS_COLLISION_LOADED_AROUND_ENTITY(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_HAS_COLLISION_LOADED_AROUND_POSITION(float xPos, float yPos, float zPos)
	{
		auto retval = ENTITY::HAS_COLLISION_LOADED_AROUND_POSITION(xPos, yPos, zPos);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_ONLY_DAMAGED_BY_PLAYER(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_ONLY_DAMAGED_BY_PLAYER(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP(Entity entity, bool p1, Hash relationshipGroup)
	{
		ENTITY::SET_ENTITY_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP(entity, p1, relationshipGroup);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_PROOFS(Entity entity, int proofsBitset, bool specialFlag)
	{
		ENTITY::SET_ENTITY_PROOFS(entity, proofsBitset, specialFlag);
	}

	static int LUA_NATIVE_ENTITY__GET_ENTITY_PROOFS(Entity entity)
	{
		auto retval = ENTITY::_GET_ENTITY_PROOFS(entity);
		return retval;
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_QUATERNION(Entity entity, float x, float y, float z, float w)
	{
		ENTITY::SET_ENTITY_QUATERNION(entity, x, y, z, w);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_ROTATION(Entity entity, float pitch, float roll, float yaw, int rotationOrder, bool p5)
	{
		ENTITY::SET_ENTITY_ROTATION(entity, pitch, roll, yaw, rotationOrder, p5);
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_ROTATION_PARALLEL_TO_LINE(Entity entity, float x1, float y1, float z1, float x2, float y2, float z2, int p7)
	{
		ENTITY::_SET_ENTITY_ROTATION_PARALLEL_TO_LINE(entity, x1, y1, z1, x2, y2, z2, p7);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_VISIBLE(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_VISIBLE(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY__0x80FDEB3A9E9AA578(Entity entity, bool p1)
	{
		ENTITY::_0x80FDEB3A9E9AA578(entity, p1);
	}

	static void LUA_NATIVE_ENTITY__0x9C6906EF8CB20C5F(Entity entity)
	{
		ENTITY::_0x9C6906EF8CB20C5F(entity);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_VELOCITY(Entity entity, float x, float y, float z)
	{
		ENTITY::SET_ENTITY_VELOCITY(entity, x, y, z);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_HAS_GRAVITY(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_HAS_GRAVITY(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_LOD_DIST(Entity entity, int value)
	{
		ENTITY::SET_ENTITY_LOD_DIST(entity, value);
	}

	static int LUA_NATIVE_ENTITY_GET_ENTITY_LOD_DIST(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_LOD_DIST(entity);
		return retval;
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_ALPHA(Entity entity, int alphaLevel, bool skin)
	{
		ENTITY::SET_ENTITY_ALPHA(entity, alphaLevel, skin);
	}

	static int LUA_NATIVE_ENTITY_GET_ENTITY_ALPHA(Entity entity)
	{
		auto retval = ENTITY::GET_ENTITY_ALPHA(entity);
		return retval;
	}

	static void LUA_NATIVE_ENTITY_RESET_ENTITY_ALPHA(Entity entity)
	{
		ENTITY::RESET_ENTITY_ALPHA(entity);
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_FADE_IN(Entity entity)
	{
		ENTITY::_SET_ENTITY_FADE_IN(entity);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_ALWAYS_PRERENDER(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_ALWAYS_PRERENDER(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_RENDER_SCORCHED(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_RENDER_SCORCHED(entity, toggle);
	}

	static Any LUA_NATIVE_ENTITY__0x37B01666BAE8F7EF(Entity entity)
	{
		auto retval = ENTITY::_0x37B01666BAE8F7EF(entity);
		return retval;
	}

	static void LUA_NATIVE_ENTITY__0xA9E6D8F2DDFC4DB9(Any p0, Any p1)
	{
		ENTITY::_0xA9E6D8F2DDFC4DB9(p0, p1);
	}

	static void LUA_NATIVE_ENTITY_CREATE_MODEL_SWAP(float x, float y, float z, float radius, Hash originalModel, Hash newModel, bool p6)
	{
		ENTITY::CREATE_MODEL_SWAP(x, y, z, radius, originalModel, newModel, p6);
	}

	static void LUA_NATIVE_ENTITY_REMOVE_MODEL_SWAP(float x, float y, float z, float radius, Hash originalModel, Hash newModel, bool p6)
	{
		ENTITY::REMOVE_MODEL_SWAP(x, y, z, radius, originalModel, newModel, p6);
	}

	static void LUA_NATIVE_ENTITY_CREATE_MODEL_HIDE(float x, float y, float z, float radius, Hash model, bool p5)
	{
		ENTITY::CREATE_MODEL_HIDE(x, y, z, radius, model, p5);
	}

	static void LUA_NATIVE_ENTITY_CREATE_MODEL_HIDE_EXCLUDING_SCRIPT_OBJECTS(float x, float y, float z, float radius, Hash model, bool p5)
	{
		ENTITY::CREATE_MODEL_HIDE_EXCLUDING_SCRIPT_OBJECTS(x, y, z, radius, model, p5);
	}

	static void LUA_NATIVE_ENTITY_REMOVE_MODEL_HIDE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5)
	{
		ENTITY::REMOVE_MODEL_HIDE(p0, p1, p2, p3, p4, p5);
	}

	static bool LUA_NATIVE_ENTITY__IS_BATCH_MODEL(Hash model)
	{
		auto retval = ENTITY::_IS_BATCH_MODEL(model);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY_CREATE_FORCED_OBJECT(float x, float y, float z, Any p3, Hash modelHash, bool p5)
	{
		ENTITY::CREATE_FORCED_OBJECT(x, y, z, p3, modelHash, p5);
	}

	static void LUA_NATIVE_ENTITY_REMOVE_FORCED_OBJECT(Any p0, Any p1, Any p2, Any p3, Any p4)
	{
		ENTITY::REMOVE_FORCED_OBJECT(p0, p1, p2, p3, p4);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_NO_COLLISION_ENTITY(Entity entity1, Entity entity2, bool thisFrameOnly)
	{
		ENTITY::SET_ENTITY_NO_COLLISION_ENTITY(entity1, entity2, thisFrameOnly);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_MOTION_BLUR(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_MOTION_BLUR(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY_SET_CAN_AUTO_VAULT_ON_ENTITY(Entity entity, bool toggle)
	{
		ENTITY::SET_CAN_AUTO_VAULT_ON_ENTITY(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY_SET_CAN_CLIMB_ON_ENTITY(Entity entity, bool toggle)
	{
		ENTITY::SET_CAN_CLIMB_ON_ENTITY(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY_SET_ENTITY_NOWEAPONDECALS(Entity entity, bool toggle)
	{
		ENTITY::SET_ENTITY_NOWEAPONDECALS(entity, toggle);
	}

	static int LUA_NATIVE_ENTITY__GET_ENTITIES_NEAR_POINT(float x, float y, float z, float radius, ItemSet itemSet, int p5)
	{
		auto retval = ENTITY::_GET_ENTITIES_NEAR_POINT(x, y, z, radius, itemSet, p5);
		return retval;
	}

	static int LUA_NATIVE_ENTITY_GET_MATCHING_ENTITIES(Volume volume, ItemSet itemSet, int entityType, Any p3, Hash p4, sol::stack_object p5)
	{
		auto retval = ENTITY::GET_MATCHING_ENTITIES(volume, itemSet, entityType, p3, p4, p5.is<const char*>() ? p5.as<const char*>() : nullptr);
		return retval;
	}

	static int LUA_NATIVE_ENTITY__GET_ENTITIES_IN_VOLUME(Volume volume, ItemSet itemSet, int entityType)
	{
		auto retval = ENTITY::_GET_ENTITIES_IN_VOLUME(volume, itemSet, entityType);
		return retval;
	}

	static Entity LUA_NATIVE_ENTITY__SEARCH_BUILDING_POOL_FOR_ENTITY_WITH_THIS_MODEL(Hash modelHash)
	{
		auto retval = ENTITY::_SEARCH_BUILDING_POOL_FOR_ENTITY_WITH_THIS_MODEL(modelHash);
		return retval;
	}

	static bool LUA_NATIVE_ENTITY__IS_TRAIN_INTERIOR_LOADED(Entity entity)
	{
		auto retval = ENTITY::_IS_TRAIN_INTERIOR_LOADED(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY__PRELOAD_ENTITY_INTERIOR(Entity entity, bool toggle)
	{
		ENTITY::_PRELOAD_ENTITY_INTERIOR(entity, toggle);
	}

	static void LUA_NATIVE_ENTITY__FORCE_TRAIN_WAGON_POPULATION(Entity trainWagon, bool toggle)
	{
		ENTITY::_FORCE_TRAIN_WAGON_POPULATION(trainWagon, toggle);
	}

	static Entity LUA_NATIVE_ENTITY__GET_ENTITY_BY_DOORHASH(Hash doorHash, int p1)
	{
		auto retval = ENTITY::_GET_ENTITY_BY_DOORHASH(doorHash, p1);
		return retval;
	}

	static bool LUA_NATIVE_ENTITY_FIND_ANIM_EVENT_PHASE(sol::stack_object animDictionary, sol::stack_object animName, sol::stack_object p2, uintptr_t p3, uintptr_t p4)
	{
		auto retval = ENTITY::FIND_ANIM_EVENT_PHASE(animDictionary.is<const char*>() ? animDictionary.as<const char*>() : nullptr, animName.is<const char*>() ? animName.as<const char*>() : nullptr, p2.is<const char*>() ? p2.as<const char*>() : nullptr, reinterpret_cast<void*>(p3), reinterpret_cast<void*>(p4));
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY_FORCE_ENTITY_AI_AND_ANIMATION_UPDATE(Entity entity, bool p1)
	{
		ENTITY::FORCE_ENTITY_AI_AND_ANIMATION_UPDATE(entity, p1);
	}

	static float LUA_NATIVE_ENTITY__GET_ENTITY_ANIM_CURRENT_TIME(Entity entity, sol::stack_object animDict, sol::stack_object animName)
	{
		auto retval = ENTITY::_GET_ENTITY_ANIM_CURRENT_TIME(entity, animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, animName.is<const char*>() ? animName.as<const char*>() : nullptr);
		return retval;
	}

	static float LUA_NATIVE_ENTITY__0x8E46E18AA828334F(Entity entity, sol::stack_object animDict, sol::stack_object animClip)
	{
		auto retval = ENTITY::_0x8E46E18AA828334F(entity, animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, animClip.is<const char*>() ? animClip.as<const char*>() : nullptr);
		return retval;
	}

	static Any LUA_NATIVE_ENTITY__0xDF8E49EA89A01DB1(Any p0, Any p1, Any p2)
	{
		auto retval = ENTITY::_0xDF8E49EA89A01DB1(p0, p1, p2);
		return retval;
	}

	static bool LUA_NATIVE_ENTITY_HAS_ANIM_EVENT_FIRED(Entity entity, Hash actionHash)
	{
		auto retval = ENTITY::HAS_ANIM_EVENT_FIRED(entity, actionHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_HAS_ENTITY_ANIM_FINISHED(Entity entity, sol::stack_object animDict, sol::stack_object animName, int p3)
	{
		auto retval = ENTITY::HAS_ENTITY_ANIM_FINISHED(entity, animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, animName.is<const char*>() ? animName.as<const char*>() : nullptr, p3);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ENTITY_PLAY_ENTITY_ANIM(Entity entity, sol::stack_object animName, sol::stack_object animDict, float p3, bool loop, bool stayInAnim, bool p6, float delta, Any bitset)
	{
		auto retval = ENTITY::PLAY_ENTITY_ANIM(entity, animName.is<const char*>() ? animName.as<const char*>() : nullptr, animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, p3, loop, stayInAnim, p6, delta, bitset);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_ANIM_CURRENT_TIME(Entity entity, sol::stack_object animDict, sol::stack_object animName, float time)
	{
		ENTITY::_SET_ENTITY_ANIM_CURRENT_TIME(entity, animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, animName.is<const char*>() ? animName.as<const char*>() : nullptr, time);
	}

	static void LUA_NATIVE_ENTITY__SET_ENTITY_ANIM_SPEED(Entity entity, sol::stack_object animDict, sol::stack_object animName, float speedMultiplier)
	{
		ENTITY::_SET_ENTITY_ANIM_SPEED(entity, animDict.is<const char*>() ? animDict.as<const char*>() : nullptr, animName.is<const char*>() ? animName.as<const char*>() : nullptr, speedMultiplier);
	}

	static bool LUA_NATIVE_ENTITY_STOP_ENTITY_ANIM(Entity entity, sol::stack_object animation, sol::stack_object animGroup, float p3)
	{
		auto retval = ENTITY::STOP_ENTITY_ANIM(entity, animation.is<const char*>() ? animation.as<const char*>() : nullptr, animGroup.is<const char*>() ? animGroup.as<const char*>() : nullptr, p3);
		return (bool)retval;
	}

	static void LUA_NATIVE_ENTITY__SET_MATERIAL_FILL_LEVEL_FOR_ENTITY(Entity entity, int expressionType, sol::stack_object dofName, float fillState)
	{
		ENTITY::_SET_MATERIAL_FILL_LEVEL_FOR_ENTITY(entity, expressionType, dofName.is<const char*>() ? dofName.as<const char*>() : nullptr, fillState);
	}

	static void LUA_NATIVE_ENTITY__ADD_ENTITY_TRACKING_TRAILS(Entity entity)
	{
		ENTITY::_ADD_ENTITY_TRACKING_TRAILS(entity);
	}

	static void LUA_NATIVE_ENTITY__0x5826EFD6D73C4DE5(Entity entity)
	{
		ENTITY::_0x5826EFD6D73C4DE5(entity);
	}

	static void LUA_NATIVE_ENTITY__PAUSE_ENTITY_TRACKING(Entity entity, bool pause)
	{
		ENTITY::_PAUSE_ENTITY_TRACKING(entity, pause);
	}

	static Any LUA_NATIVE_ENTITY__CREATE_FOOTPATH_TRAIL(Any p0, sol::stack_object waypointRecord, bool bUseSnowOffset, float p3, float p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, bool bInit)
	{
		auto retval = ENTITY::_CREATE_FOOTPATH_TRAIL(p0, waypointRecord.is<const char*>() ? waypointRecord.as<const char*>() : nullptr, bUseSnowOffset, p3, p4, p5, p6, p7, p8, p9, p10, bInit);
		return retval;
	}

	static void LUA_NATIVE_ENTITY__0xC76E94A78127412B(Any p0, Any p1, Any p2)
	{
		ENTITY::_0xC76E94A78127412B(p0, p1, p2);
	}

	static void LUA_NATIVE_ENTITY__0x7F20092547B4DDEA(Any p0)
	{
		ENTITY::_0x7F20092547B4DDEA(p0);
	}

	static void LUA_NATIVE_ENTITY__0xF41E2979D5BC5370(Any p0)
	{
		ENTITY::_0xF41E2979D5BC5370(p0);
	}

	static int LUA_NATIVE_ENTITY__PIN_MAP_ENTITY(Entity entity)
	{
		auto retval = ENTITY::_PIN_MAP_ENTITY(entity);
		return retval;
	}

	static Any LUA_NATIVE_ENTITY_PIN_CLOSEST_MAP_ENTITY(Hash modelHash, float x, float y, float z, int flags)
	{
		auto retval = ENTITY::PIN_CLOSEST_MAP_ENTITY(modelHash, x, y, z, flags);
		return retval;
	}

	static void LUA_NATIVE_ENTITY__UNPIN_MAP_ENTITY(int pinId)
	{
		ENTITY::_UNPIN_MAP_ENTITY(pinId);
	}

	static bool LUA_NATIVE_ENTITY_IS_MAP_ENTITY_PINNED(Any p0)
	{
		auto retval = ENTITY::IS_MAP_ENTITY_PINNED(p0);
		return (bool)retval;
	}

	static Entity LUA_NATIVE_ENTITY__GET_PINNED_MAP_ENTITY(Any p0)
	{
		auto retval = ENTITY::_GET_PINNED_MAP_ENTITY(p0);
		return retval;
	}

	static void LUA_NATIVE_ENTITY__ENABLE_STAIRS_STEP_FOR_VOLUME(Volume volume)
	{
		ENTITY::_ENABLE_STAIRS_STEP_FOR_VOLUME(volume);
	}

	static void LUA_NATIVE_ENTITY__DISABLE_STAIRS_STEP_FOR_VOLUME(Volume volume)
	{
		ENTITY::_DISABLE_STAIRS_STEP_FOR_VOLUME(volume);
	}

	static Any LUA_NATIVE_ENTITY__0x350E9211074955AF(Any p0, Any p1)
	{
		auto retval = ENTITY::_0x350E9211074955AF(p0, p1);
		return retval;
	}

	static void LUA_NATIVE_ENTITY__0x898586729DB5221D(Ped ped)
	{
		ENTITY::_0x898586729DB5221D(ped);
	}

	static void LUA_NATIVE_ENTITY__0xE9E7A0BAC7F57746(Any p0, Any p1)
	{
		ENTITY::_0xE9E7A0BAC7F57746(p0, p1);
	}

	void RegisterNatives_ENTITY(sol::state& L)
	{
		auto ENTITY = L["ENTITY"].get_or_create<sol::table>();
		ENTITY.set_function("DOES_ENTITY_EXIST", LUA_NATIVE_ENTITY_DOES_ENTITY_EXIST);
		ENTITY.set_function("DOES_ENTITY_BELONG_TO_THIS_SCRIPT", LUA_NATIVE_ENTITY_DOES_ENTITY_BELONG_TO_THIS_SCRIPT);
		ENTITY.set_function("DOES_ENTITY_HAVE_DRAWABLE", LUA_NATIVE_ENTITY_DOES_ENTITY_HAVE_DRAWABLE);
		ENTITY.set_function("DOES_ENTITY_HAVE_PHYSICS", LUA_NATIVE_ENTITY_DOES_ENTITY_HAVE_PHYSICS);
		ENTITY.set_function("HAS_ENTITY_BEEN_DAMAGED_BY_ANY_OBJECT", LUA_NATIVE_ENTITY_HAS_ENTITY_BEEN_DAMAGED_BY_ANY_OBJECT);
		ENTITY.set_function("HAS_ENTITY_BEEN_DAMAGED_BY_ANY_PED", LUA_NATIVE_ENTITY_HAS_ENTITY_BEEN_DAMAGED_BY_ANY_PED);
		ENTITY.set_function("HAS_ENTITY_BEEN_DAMAGED_BY_ANY_VEHICLE", LUA_NATIVE_ENTITY_HAS_ENTITY_BEEN_DAMAGED_BY_ANY_VEHICLE);
		ENTITY.set_function("HAS_ENTITY_BEEN_DAMAGED_BY_ENTITY", LUA_NATIVE_ENTITY_HAS_ENTITY_BEEN_DAMAGED_BY_ENTITY);
		ENTITY.set_function("_0x3EC28DA1FFAC9DDD", LUA_NATIVE_ENTITY__0x3EC28DA1FFAC9DDD);
		ENTITY.set_function("_GET_LAST_ENTITY_TO_DAMAGE_ENTITY", LUA_NATIVE_ENTITY__GET_LAST_ENTITY_TO_DAMAGE_ENTITY);
		ENTITY.set_function("HAS_ENTITY_CLEAR_LOS_TO_ENTITY", LUA_NATIVE_ENTITY_HAS_ENTITY_CLEAR_LOS_TO_ENTITY);
		ENTITY.set_function("HAS_ENTITY_CLEAR_LOS_TO_COORD", LUA_NATIVE_ENTITY_HAS_ENTITY_CLEAR_LOS_TO_COORD);
		ENTITY.set_function("HAS_ENTITY_CLEAR_LOS_TO_ENTITY_IN_FRONT", LUA_NATIVE_ENTITY_HAS_ENTITY_CLEAR_LOS_TO_ENTITY_IN_FRONT);
		ENTITY.set_function("HAS_ENTITY_COLLIDED_WITH_ANYTHING", LUA_NATIVE_ENTITY_HAS_ENTITY_COLLIDED_WITH_ANYTHING);
		ENTITY.set_function("_GET_COLLISION_INTENSITY", LUA_NATIVE_ENTITY__GET_COLLISION_INTENSITY);
		ENTITY.set_function("_GET_ENTITY_COLLISION_INTENSITY", LUA_NATIVE_ENTITY__GET_ENTITY_COLLISION_INTENSITY);
		ENTITY.set_function("GET_ANIM_DURATION", LUA_NATIVE_ENTITY_GET_ANIM_DURATION);
		ENTITY.set_function("GET_ENTITY_ATTACHED_TO", LUA_NATIVE_ENTITY_GET_ENTITY_ATTACHED_TO);
		ENTITY.set_function("GET_ENTITY_COORDS", LUA_NATIVE_ENTITY_GET_ENTITY_COORDS);
		ENTITY.set_function("GET_ENTITY_FORWARD_VECTOR", LUA_NATIVE_ENTITY_GET_ENTITY_FORWARD_VECTOR);
		ENTITY.set_function("GET_ENTITY_FORWARD_X", LUA_NATIVE_ENTITY_GET_ENTITY_FORWARD_X);
		ENTITY.set_function("GET_ENTITY_FORWARD_Y", LUA_NATIVE_ENTITY_GET_ENTITY_FORWARD_Y);
		ENTITY.set_function("_GET_ENTITY_FORWARD_VECTOR_YX", LUA_NATIVE_ENTITY__GET_ENTITY_FORWARD_VECTOR_YX);
		ENTITY.set_function("GET_ENTITY_HEADING", LUA_NATIVE_ENTITY_GET_ENTITY_HEADING);
		ENTITY.set_function("GET_ENTITY_HEALTH", LUA_NATIVE_ENTITY_GET_ENTITY_HEALTH);
		ENTITY.set_function("_GET_ENTITY_HEALTH_FLOAT", LUA_NATIVE_ENTITY__GET_ENTITY_HEALTH_FLOAT);
		ENTITY.set_function("_CHANGE_ENTITY_HEALTH", LUA_NATIVE_ENTITY__CHANGE_ENTITY_HEALTH);
		ENTITY.set_function("GET_ENTITY_MAX_HEALTH", LUA_NATIVE_ENTITY_GET_ENTITY_MAX_HEALTH);
		ENTITY.set_function("SET_ENTITY_MAX_HEALTH", LUA_NATIVE_ENTITY_SET_ENTITY_MAX_HEALTH);
		ENTITY.set_function("GET_ENTITY_HEIGHT", LUA_NATIVE_ENTITY_GET_ENTITY_HEIGHT);
		ENTITY.set_function("GET_ENTITY_HEIGHT_ABOVE_GROUND", LUA_NATIVE_ENTITY_GET_ENTITY_HEIGHT_ABOVE_GROUND);
		ENTITY.set_function("_GET_ENTITY_WORLD_POSITION_OF_DIMENSIONS", LUA_NATIVE_ENTITY__GET_ENTITY_WORLD_POSITION_OF_DIMENSIONS);
		ENTITY.set_function("GET_ENTITY_MATRIX", LUA_NATIVE_ENTITY_GET_ENTITY_MATRIX);
		ENTITY.set_function("GET_ENTITY_MODEL", LUA_NATIVE_ENTITY_GET_ENTITY_MODEL);
		ENTITY.set_function("_GET_PED_ANIMAL_TYPE", LUA_NATIVE_ENTITY__GET_PED_ANIMAL_TYPE);
		ENTITY.set_function("GET_IS_ANIMAL", LUA_NATIVE_ENTITY_GET_IS_ANIMAL);
		ENTITY.set_function("_GET_IS_BIRD", LUA_NATIVE_ENTITY__GET_IS_BIRD);
		ENTITY.set_function("_GET_IS_PREDATOR", LUA_NATIVE_ENTITY__GET_IS_PREDATOR);
		ENTITY.set_function("GET_OFFSET_FROM_ENTITY_GIVEN_WORLD_COORDS", LUA_NATIVE_ENTITY_GET_OFFSET_FROM_ENTITY_GIVEN_WORLD_COORDS);
		ENTITY.set_function("GET_OFFSET_FROM_ENTITY_IN_WORLD_COORDS", LUA_NATIVE_ENTITY_GET_OFFSET_FROM_ENTITY_IN_WORLD_COORDS);
		ENTITY.set_function("GET_ENTITY_PITCH", LUA_NATIVE_ENTITY_GET_ENTITY_PITCH);
		ENTITY.set_function("GET_ENTITY_ROLL", LUA_NATIVE_ENTITY_GET_ENTITY_ROLL);
		ENTITY.set_function("GET_ENTITY_ROTATION", LUA_NATIVE_ENTITY_GET_ENTITY_ROTATION);
		ENTITY.set_function("_GET_ENTITY_SCRIPT", LUA_NATIVE_ENTITY__GET_ENTITY_SCRIPT);
		ENTITY.set_function("GET_ENTITY_SPEED", LUA_NATIVE_ENTITY_GET_ENTITY_SPEED);
		ENTITY.set_function("GET_ENTITY_SPEED_VECTOR", LUA_NATIVE_ENTITY_GET_ENTITY_SPEED_VECTOR);
		ENTITY.set_function("GET_ENTITY_UPRIGHT_VALUE", LUA_NATIVE_ENTITY_GET_ENTITY_UPRIGHT_VALUE);
		ENTITY.set_function("GET_ENTITY_VELOCITY", LUA_NATIVE_ENTITY_GET_ENTITY_VELOCITY);
		ENTITY.set_function("GET_OBJECT_INDEX_FROM_ENTITY_INDEX", LUA_NATIVE_ENTITY_GET_OBJECT_INDEX_FROM_ENTITY_INDEX);
		ENTITY.set_function("GET_PED_INDEX_FROM_ENTITY_INDEX", LUA_NATIVE_ENTITY_GET_PED_INDEX_FROM_ENTITY_INDEX);
		ENTITY.set_function("GET_VEHICLE_INDEX_FROM_ENTITY_INDEX", LUA_NATIVE_ENTITY_GET_VEHICLE_INDEX_FROM_ENTITY_INDEX);
		ENTITY.set_function("GET_WORLD_POSITION_OF_ENTITY_BONE", LUA_NATIVE_ENTITY_GET_WORLD_POSITION_OF_ENTITY_BONE);
		ENTITY.set_function("_0x5E214112806591EA", LUA_NATIVE_ENTITY__0x5E214112806591EA);
		ENTITY.set_function("_GET_HEADING_OF_ENTITY_BONE", LUA_NATIVE_ENTITY__GET_HEADING_OF_ENTITY_BONE);
		ENTITY.set_function("GET_NEAREST_PLAYER_TO_ENTITY", LUA_NATIVE_ENTITY_GET_NEAREST_PLAYER_TO_ENTITY);
		ENTITY.set_function("GET_NEAREST_PLAYER_TO_ENTITY_ON_TEAM", LUA_NATIVE_ENTITY_GET_NEAREST_PLAYER_TO_ENTITY_ON_TEAM);
		ENTITY.set_function("GET_NEAREST_PARTICIPANT_TO_ENTITY", LUA_NATIVE_ENTITY_GET_NEAREST_PARTICIPANT_TO_ENTITY);
		ENTITY.set_function("PLACE_ENTITY_ON_GROUND_PROPERLY", LUA_NATIVE_ENTITY_PLACE_ENTITY_ON_GROUND_PROPERLY);
		ENTITY.set_function("GET_ENTITY_TYPE", LUA_NATIVE_ENTITY_GET_ENTITY_TYPE);
		ENTITY.set_function("GET_ENTITY_POPULATION_TYPE", LUA_NATIVE_ENTITY_GET_ENTITY_POPULATION_TYPE);
		ENTITY.set_function("IS_AN_ENTITY", LUA_NATIVE_ENTITY_IS_AN_ENTITY);
		ENTITY.set_function("IS_ENTITY_A_PED", LUA_NATIVE_ENTITY_IS_ENTITY_A_PED);
		ENTITY.set_function("IS_ENTITY_A_MISSION_ENTITY", LUA_NATIVE_ENTITY_IS_ENTITY_A_MISSION_ENTITY);
		ENTITY.set_function("IS_ENTITY_A_VEHICLE", LUA_NATIVE_ENTITY_IS_ENTITY_A_VEHICLE);
		ENTITY.set_function("IS_ENTITY_AN_OBJECT", LUA_NATIVE_ENTITY_IS_ENTITY_AN_OBJECT);
		ENTITY.set_function("IS_ENTITY_AT_COORD", LUA_NATIVE_ENTITY_IS_ENTITY_AT_COORD);
		ENTITY.set_function("IS_ENTITY_AT_ENTITY", LUA_NATIVE_ENTITY_IS_ENTITY_AT_ENTITY);
		ENTITY.set_function("IS_ENTITY_ATTACHED", LUA_NATIVE_ENTITY_IS_ENTITY_ATTACHED);
		ENTITY.set_function("IS_ENTITY_ATTACHED_TO_ANY_OBJECT", LUA_NATIVE_ENTITY_IS_ENTITY_ATTACHED_TO_ANY_OBJECT);
		ENTITY.set_function("IS_ENTITY_ATTACHED_TO_ANY_PED", LUA_NATIVE_ENTITY_IS_ENTITY_ATTACHED_TO_ANY_PED);
		ENTITY.set_function("IS_ENTITY_ATTACHED_TO_ANY_VEHICLE", LUA_NATIVE_ENTITY_IS_ENTITY_ATTACHED_TO_ANY_VEHICLE);
		ENTITY.set_function("IS_ENTITY_ATTACHED_TO_ENTITY", LUA_NATIVE_ENTITY_IS_ENTITY_ATTACHED_TO_ENTITY);
		ENTITY.set_function("_IS_ENTITY_OWNED_BY_PERSISTENCE_SYSTEM", LUA_NATIVE_ENTITY__IS_ENTITY_OWNED_BY_PERSISTENCE_SYSTEM);
		ENTITY.set_function("IS_ENTITY_DEAD", LUA_NATIVE_ENTITY_IS_ENTITY_DEAD);
		ENTITY.set_function("IS_ENTITY_IN_AIR", LUA_NATIVE_ENTITY_IS_ENTITY_IN_AIR);
		ENTITY.set_function("IS_ENTITY_IN_ANGLED_AREA", LUA_NATIVE_ENTITY_IS_ENTITY_IN_ANGLED_AREA);
		ENTITY.set_function("IS_ENTITY_IN_AREA", LUA_NATIVE_ENTITY_IS_ENTITY_IN_AREA);
		ENTITY.set_function("IS_ENTITY_IN_VOLUME", LUA_NATIVE_ENTITY_IS_ENTITY_IN_VOLUME);
		ENTITY.set_function("IS_ENTITY_IN_WATER", LUA_NATIVE_ENTITY_IS_ENTITY_IN_WATER);
		ENTITY.set_function("_IS_ENTITY_UNDERWATER", LUA_NATIVE_ENTITY__IS_ENTITY_UNDERWATER);
		ENTITY.set_function("GET_ENTITY_SUBMERGED_LEVEL", LUA_NATIVE_ENTITY_GET_ENTITY_SUBMERGED_LEVEL);
		ENTITY.set_function("SET_ENTITY_REQUIRES_MORE_EXPENSIVE_RIVER_CHECK", LUA_NATIVE_ENTITY_SET_ENTITY_REQUIRES_MORE_EXPENSIVE_RIVER_CHECK);
		ENTITY.set_function("_0x7A49D40DE437BC8D", LUA_NATIVE_ENTITY__0x7A49D40DE437BC8D);
		ENTITY.set_function("_0x978AA2323ED32209", LUA_NATIVE_ENTITY__0x978AA2323ED32209);
		ENTITY.set_function("_0x002AAC783ED323ED", LUA_NATIVE_ENTITY__0x002AAC783ED323ED);
		ENTITY.set_function("_0x007AAC783ED323ED", LUA_NATIVE_ENTITY__0x007AAC783ED323ED);
		ENTITY.set_function("IS_ENTITY_ON_SCREEN", LUA_NATIVE_ENTITY_IS_ENTITY_ON_SCREEN);
		ENTITY.set_function("IS_ENTITY_PLAYING_ANIM", LUA_NATIVE_ENTITY_IS_ENTITY_PLAYING_ANIM);
		ENTITY.set_function("_IS_ENTITY_PLAYING_ANY_ANIM", LUA_NATIVE_ENTITY__IS_ENTITY_PLAYING_ANY_ANIM);
		ENTITY.set_function("IS_ENTITY_STATIC", LUA_NATIVE_ENTITY_IS_ENTITY_STATIC);
		ENTITY.set_function("IS_ENTITY_TOUCHING_ENTITY", LUA_NATIVE_ENTITY_IS_ENTITY_TOUCHING_ENTITY);
		ENTITY.set_function("IS_ENTITY_TOUCHING_MODEL", LUA_NATIVE_ENTITY_IS_ENTITY_TOUCHING_MODEL);
		ENTITY.set_function("IS_ENTITY_UPRIGHT", LUA_NATIVE_ENTITY_IS_ENTITY_UPRIGHT);
		ENTITY.set_function("IS_ENTITY_UPSIDEDOWN", LUA_NATIVE_ENTITY_IS_ENTITY_UPSIDEDOWN);
		ENTITY.set_function("IS_ENTITY_VISIBLE", LUA_NATIVE_ENTITY_IS_ENTITY_VISIBLE);
		ENTITY.set_function("_0xFF9965C47FA404DA", LUA_NATIVE_ENTITY__0xFF9965C47FA404DA);
		ENTITY.set_function("IS_ENTITY_VISIBLE_TO_SCRIPT", LUA_NATIVE_ENTITY_IS_ENTITY_VISIBLE_TO_SCRIPT);
		ENTITY.set_function("_REQUEST_ENTITY_VISIBILITY_TRACKING", LUA_NATIVE_ENTITY__REQUEST_ENTITY_VISIBILITY_TRACKING);
		ENTITY.set_function("_0x0DB41D59E0F1502B", LUA_NATIVE_ENTITY__0x0DB41D59E0F1502B);
		ENTITY.set_function("_IS_TRACKED_ENTITY_VISIBLE", LUA_NATIVE_ENTITY__IS_TRACKED_ENTITY_VISIBLE);
		ENTITY.set_function("IS_ENTITY_OCCLUDED", LUA_NATIVE_ENTITY_IS_ENTITY_OCCLUDED);
		ENTITY.set_function("WOULD_ENTITY_BE_OCCLUDED", LUA_NATIVE_ENTITY_WOULD_ENTITY_BE_OCCLUDED);
		ENTITY.set_function("IS_ENTITY_WAITING_FOR_WORLD_COLLISION", LUA_NATIVE_ENTITY_IS_ENTITY_WAITING_FOR_WORLD_COLLISION);
		ENTITY.set_function("_IS_ENTITY_ON_TRAIN_TRACK", LUA_NATIVE_ENTITY__IS_ENTITY_ON_TRAIN_TRACK);
		ENTITY.set_function("_0xCDB682BB47C02F0A", LUA_NATIVE_ENTITY__0xCDB682BB47C02F0A);
		ENTITY.set_function("_0xE19035EB65AB2932", LUA_NATIVE_ENTITY__0xE19035EB65AB2932);
		ENTITY.set_function("SCRIPT_OVERRIDE_ENTITY_LOOT_TABLE_PERMANENT", LUA_NATIVE_ENTITY_SCRIPT_OVERRIDE_ENTITY_LOOT_TABLE_PERMANENT);
		ENTITY.set_function("_GET_SCRIPT_OVERRIDE_ENTITY_LOOT_TABLE_PERMANENT", LUA_NATIVE_ENTITY__GET_SCRIPT_OVERRIDE_ENTITY_LOOT_TABLE_PERMANENT);
		ENTITY.set_function("_REQUEST_ENTITY_LOOT_LIST", LUA_NATIVE_ENTITY__REQUEST_ENTITY_LOOT_LIST);
		ENTITY.set_function("_0xE31FC20319874CB3", LUA_NATIVE_ENTITY__0xE31FC20319874CB3);
		ENTITY.set_function("_0x582F73ACFE969571", LUA_NATIVE_ENTITY__0x582F73ACFE969571);
		ENTITY.set_function("_0xBA2A089E60ED1163", LUA_NATIVE_ENTITY__0xBA2A089E60ED1163);
		ENTITY.set_function("GET_CARRIABLE_ENTITY_STATE", LUA_NATIVE_ENTITY_GET_CARRIABLE_ENTITY_STATE);
		ENTITY.set_function("_0xD46BF94C4C66FAB0", LUA_NATIVE_ENTITY__0xD46BF94C4C66FAB0);
		ENTITY.set_function("_GET_OPTIMAL_CARRY_CONFIG", LUA_NATIVE_ENTITY__GET_OPTIMAL_CARRY_CONFIG);
		ENTITY.set_function("_0xD21C7418C590BB40", LUA_NATIVE_ENTITY__0xD21C7418C590BB40);
		ENTITY.set_function("_GET_ENTITY_CARRY_CONFIG", LUA_NATIVE_ENTITY__GET_ENTITY_CARRY_CONFIG);
		ENTITY.set_function("_IS_CARRIABLE_MODEL", LUA_NATIVE_ENTITY__IS_CARRIABLE_MODEL);
		ENTITY.set_function("_GET_CARRIABLE_FROM_ENTITY", LUA_NATIVE_ENTITY__GET_CARRIABLE_FROM_ENTITY);
		ENTITY.set_function("_SET_ENTITY_CARCASS_TYPE", LUA_NATIVE_ENTITY__SET_ENTITY_CARCASS_TYPE);
		ENTITY.set_function("_GET_CARCASS_FROM_PELT", LUA_NATIVE_ENTITY__GET_CARCASS_FROM_PELT);
		ENTITY.set_function("_DELETE_CARRIABLE", LUA_NATIVE_ENTITY__DELETE_CARRIABLE);
		ENTITY.set_function("_IS_ENTITY_FULLY_LOOTED", LUA_NATIVE_ENTITY__IS_ENTITY_FULLY_LOOTED);
		ENTITY.set_function("_SET_ENTITY_FULLY_LOOTED", LUA_NATIVE_ENTITY__SET_ENTITY_FULLY_LOOTED);
		ENTITY.set_function("_FIND_ENTITY_LOOTING_PED", LUA_NATIVE_ENTITY__FIND_ENTITY_LOOTING_PED);
		ENTITY.set_function("_0x0CCEFC6C2C95DA2A", LUA_NATIVE_ENTITY__0x0CCEFC6C2C95DA2A);
		ENTITY.set_function("_0x383F64263F946E45", LUA_NATIVE_ENTITY__0x383F64263F946E45);
		ENTITY.set_function("_0x8E10DF0FFA63FB65", LUA_NATIVE_ENTITY__0x8E10DF0FFA63FB65);
		ENTITY.set_function("_GET_ENTITY_CARRYING_FLAG", LUA_NATIVE_ENTITY__GET_ENTITY_CARRYING_FLAG);
		ENTITY.set_function("_SET_ENTITY_CARRYING_FLAG", LUA_NATIVE_ENTITY__SET_ENTITY_CARRYING_FLAG);
		ENTITY.set_function("_0xC3ABCFBC7D74AFA5", LUA_NATIVE_ENTITY__0xC3ABCFBC7D74AFA5);
		ENTITY.set_function("_0x371D179701D9C082", LUA_NATIVE_ENTITY__0x371D179701D9C082);
		ENTITY.set_function("_SET_CARRIABLE_PICKUP_LIGHT", LUA_NATIVE_ENTITY__SET_CARRIABLE_PICKUP_LIGHT);
		ENTITY.set_function("_GET_IS_CARRIABLE_PELT", LUA_NATIVE_ENTITY__GET_IS_CARRIABLE_PELT);
		ENTITY.set_function("_0xF59FDE7B4D31A630", LUA_NATIVE_ENTITY__0xF59FDE7B4D31A630);
		ENTITY.set_function("_GET_ENTITY_ALBEDO", LUA_NATIVE_ENTITY__GET_ENTITY_ALBEDO);
		ENTITY.set_function("_0x5744562E973E33CD", LUA_NATIVE_ENTITY__0x5744562E973E33CD);
		ENTITY.set_function("_SET_ANIMAL_PELT_TEXTURE", LUA_NATIVE_ENTITY__SET_ANIMAL_PELT_TEXTURE);
		ENTITY.set_function("_0xB16C780C51E51E2B", LUA_NATIVE_ENTITY__0xB16C780C51E51E2B);
		ENTITY.set_function("_0xEF259AA1E097E0AD", LUA_NATIVE_ENTITY__0xEF259AA1E097E0AD);
		ENTITY.set_function("_SET_AUTO_PICKUP", LUA_NATIVE_ENTITY__SET_AUTO_PICKUP);
		ENTITY.set_function("_SET_ENTITY_CUSTOM_PICKUP_RADIUS", LUA_NATIVE_ENTITY__SET_ENTITY_CUSTOM_PICKUP_RADIUS);
		ENTITY.set_function("_0xE75EEA8DB59A9F39", LUA_NATIVE_ENTITY__0xE75EEA8DB59A9F39);
		ENTITY.set_function("_0x188736456D1DEDE6", LUA_NATIVE_ENTITY__0x188736456D1DEDE6);
		ENTITY.set_function("_0xC6A1A3D63F122DE7", LUA_NATIVE_ENTITY__0xC6A1A3D63F122DE7);
		ENTITY.set_function("APPLY_FORCE_TO_ENTITY_CENTER_OF_MASS", LUA_NATIVE_ENTITY_APPLY_FORCE_TO_ENTITY_CENTER_OF_MASS);
		ENTITY.set_function("APPLY_FORCE_TO_ENTITY", LUA_NATIVE_ENTITY_APPLY_FORCE_TO_ENTITY);
		ENTITY.set_function("ATTACH_ENTITY_TO_ENTITY", LUA_NATIVE_ENTITY_ATTACH_ENTITY_TO_ENTITY);
		ENTITY.set_function("ATTACH_ENTITY_TO_ENTITY_PHYSICALLY", LUA_NATIVE_ENTITY_ATTACH_ENTITY_TO_ENTITY_PHYSICALLY);
		ENTITY.set_function("_ATTACH_ENTITY_TO_COORDS_PHYSICALLY", LUA_NATIVE_ENTITY__ATTACH_ENTITY_TO_COORDS_PHYSICALLY);
		ENTITY.set_function("_SET_ENTITY_ATTACHED_OFFSET", LUA_NATIVE_ENTITY__SET_ENTITY_ATTACHED_OFFSET);
		ENTITY.set_function("GET_ENTITY_BONE_INDEX_BY_NAME", LUA_NATIVE_ENTITY_GET_ENTITY_BONE_INDEX_BY_NAME);
		ENTITY.set_function("CLEAR_ENTITY_LAST_DAMAGE_ENTITY", LUA_NATIVE_ENTITY_CLEAR_ENTITY_LAST_DAMAGE_ENTITY);
		ENTITY.set_function("DELETE_ENTITY", LUA_NATIVE_ENTITY_DELETE_ENTITY);
		ENTITY.set_function("_DELETE_ENTITY_2", LUA_NATIVE_ENTITY__DELETE_ENTITY_2);
		ENTITY.set_function("DETACH_ENTITY", LUA_NATIVE_ENTITY_DETACH_ENTITY);
		ENTITY.set_function("_IS_ENTITY_FROZEN", LUA_NATIVE_ENTITY__IS_ENTITY_FROZEN);
		ENTITY.set_function("FREEZE_ENTITY_POSITION", LUA_NATIVE_ENTITY_FREEZE_ENTITY_POSITION);
		ENTITY.set_function("SET_ENTITY_SHOULD_FREEZE_WAITING_ON_COLLISION", LUA_NATIVE_ENTITY_SET_ENTITY_SHOULD_FREEZE_WAITING_ON_COLLISION);
		ENTITY.set_function("SET_ENTITY_AS_MISSION_ENTITY", LUA_NATIVE_ENTITY_SET_ENTITY_AS_MISSION_ENTITY);
		ENTITY.set_function("SET_ENTITY_AS_NO_LONGER_NEEDED", LUA_NATIVE_ENTITY_SET_ENTITY_AS_NO_LONGER_NEEDED);
		ENTITY.set_function("SET_PED_AS_NO_LONGER_NEEDED", LUA_NATIVE_ENTITY_SET_PED_AS_NO_LONGER_NEEDED);
		ENTITY.set_function("SET_VEHICLE_AS_NO_LONGER_NEEDED", LUA_NATIVE_ENTITY_SET_VEHICLE_AS_NO_LONGER_NEEDED);
		ENTITY.set_function("SET_OBJECT_AS_NO_LONGER_NEEDED", LUA_NATIVE_ENTITY_SET_OBJECT_AS_NO_LONGER_NEEDED);
		ENTITY.set_function("_0x20FAEE47427A4497", LUA_NATIVE_ENTITY__0x20FAEE47427A4497);
		ENTITY.set_function("_DOES_THREAD_OWN_THIS_ENTITY", LUA_NATIVE_ENTITY__DOES_THREAD_OWN_THIS_ENTITY);
		ENTITY.set_function("_SET_ENTITY_DISABLE_FIRE", LUA_NATIVE_ENTITY__SET_ENTITY_DISABLE_FIRE);
		ENTITY.set_function("_SET_ENTITY_ANIM_AGE", LUA_NATIVE_ENTITY__SET_ENTITY_ANIM_AGE);
		ENTITY.set_function("_0x0FD7D7C232876E72", LUA_NATIVE_ENTITY__0x0FD7D7C232876E72);
		ENTITY.set_function("_0x0939E773925C4719", LUA_NATIVE_ENTITY__0x0939E773925C4719);
		ENTITY.set_function("SET_ENTITY_CAN_BE_DAMAGED", LUA_NATIVE_ENTITY_SET_ENTITY_CAN_BE_DAMAGED);
		ENTITY.set_function("_GET_ENTITY_CAN_BE_DAMAGED", LUA_NATIVE_ENTITY__GET_ENTITY_CAN_BE_DAMAGED);
		ENTITY.set_function("SET_ENTITY_CAN_BE_DAMAGED_BY_RELATIONSHIP_GROUP", LUA_NATIVE_ENTITY_SET_ENTITY_CAN_BE_DAMAGED_BY_RELATIONSHIP_GROUP);
		ENTITY.set_function("_0xFF83AF534156B399", LUA_NATIVE_ENTITY__0xFF83AF534156B399);
		ENTITY.set_function("SET_ENTITY_CAN_BE_TARGETED_WITHOUT_LOS", LUA_NATIVE_ENTITY_SET_ENTITY_CAN_BE_TARGETED_WITHOUT_LOS);
		ENTITY.set_function("GET_ENTITY_COLLISION_DISABLED", LUA_NATIVE_ENTITY_GET_ENTITY_COLLISION_DISABLED);
		ENTITY.set_function("SET_ENTITY_COLLISION", LUA_NATIVE_ENTITY_SET_ENTITY_COLLISION);
		ENTITY.set_function("SET_ENTITY_COMPLETELY_DISABLE_COLLISION", LUA_NATIVE_ENTITY_SET_ENTITY_COMPLETELY_DISABLE_COLLISION);
		ENTITY.set_function("SET_ENTITY_COORDS", LUA_NATIVE_ENTITY_SET_ENTITY_COORDS);
		ENTITY.set_function("SET_ENTITY_COORDS_NO_OFFSET", LUA_NATIVE_ENTITY_SET_ENTITY_COORDS_NO_OFFSET);
		ENTITY.set_function("SET_ENTITY_DYNAMIC", LUA_NATIVE_ENTITY_SET_ENTITY_DYNAMIC);
		ENTITY.set_function("SET_ENTITY_HEADING", LUA_NATIVE_ENTITY_SET_ENTITY_HEADING);
		ENTITY.set_function("_SET_ENTITY_COORDS_AND_HEADING", LUA_NATIVE_ENTITY__SET_ENTITY_COORDS_AND_HEADING);
		ENTITY.set_function("_SET_ENTITY_COORDS_AND_HEADING_NO_OFFSET", LUA_NATIVE_ENTITY__SET_ENTITY_COORDS_AND_HEADING_NO_OFFSET);
		ENTITY.set_function("SET_ENTITY_HEALTH", LUA_NATIVE_ENTITY_SET_ENTITY_HEALTH);
		ENTITY.set_function("SET_ENTITY_INVINCIBLE", LUA_NATIVE_ENTITY_SET_ENTITY_INVINCIBLE);
		ENTITY.set_function("_SET_ENTITY_LOCKON_POINT_OFFSET", LUA_NATIVE_ENTITY__SET_ENTITY_LOCKON_POINT_OFFSET);
		ENTITY.set_function("SET_ENTITY_IS_TARGET_PRIORITY", LUA_NATIVE_ENTITY_SET_ENTITY_IS_TARGET_PRIORITY);
		ENTITY.set_function("_0xB38A29CCD5447783", LUA_NATIVE_ENTITY__0xB38A29CCD5447783);
		ENTITY.set_function("_SET_ENTITY_THREAT_TIER", LUA_NATIVE_ENTITY__SET_ENTITY_THREAT_TIER);
		ENTITY.set_function("_GET_ENTITY_THREAT_TIER", LUA_NATIVE_ENTITY__GET_ENTITY_THREAT_TIER);
		ENTITY.set_function("_SET_ENTITY_LIGHTS_OFF", LUA_NATIVE_ENTITY__SET_ENTITY_LIGHTS_OFF);
		ENTITY.set_function("_SET_ENTITY_LIGHTS_ENABLED", LUA_NATIVE_ENTITY__SET_ENTITY_LIGHTS_ENABLED);
		ENTITY.set_function("SET_ENTITY_LOAD_COLLISION_FLAG", LUA_NATIVE_ENTITY_SET_ENTITY_LOAD_COLLISION_FLAG);
		ENTITY.set_function("HAS_COLLISION_LOADED_AROUND_ENTITY", LUA_NATIVE_ENTITY_HAS_COLLISION_LOADED_AROUND_ENTITY);
		ENTITY.set_function("HAS_COLLISION_LOADED_AROUND_POSITION", LUA_NATIVE_ENTITY_HAS_COLLISION_LOADED_AROUND_POSITION);
		ENTITY.set_function("SET_ENTITY_ONLY_DAMAGED_BY_PLAYER", LUA_NATIVE_ENTITY_SET_ENTITY_ONLY_DAMAGED_BY_PLAYER);
		ENTITY.set_function("SET_ENTITY_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP", LUA_NATIVE_ENTITY_SET_ENTITY_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP);
		ENTITY.set_function("SET_ENTITY_PROOFS", LUA_NATIVE_ENTITY_SET_ENTITY_PROOFS);
		ENTITY.set_function("_GET_ENTITY_PROOFS", LUA_NATIVE_ENTITY__GET_ENTITY_PROOFS);
		ENTITY.set_function("SET_ENTITY_QUATERNION", LUA_NATIVE_ENTITY_SET_ENTITY_QUATERNION);
		ENTITY.set_function("SET_ENTITY_ROTATION", LUA_NATIVE_ENTITY_SET_ENTITY_ROTATION);
		ENTITY.set_function("_SET_ENTITY_ROTATION_PARALLEL_TO_LINE", LUA_NATIVE_ENTITY__SET_ENTITY_ROTATION_PARALLEL_TO_LINE);
		ENTITY.set_function("SET_ENTITY_VISIBLE", LUA_NATIVE_ENTITY_SET_ENTITY_VISIBLE);
		ENTITY.set_function("_0x80FDEB3A9E9AA578", LUA_NATIVE_ENTITY__0x80FDEB3A9E9AA578);
		ENTITY.set_function("_0x9C6906EF8CB20C5F", LUA_NATIVE_ENTITY__0x9C6906EF8CB20C5F);
		ENTITY.set_function("SET_ENTITY_VELOCITY", LUA_NATIVE_ENTITY_SET_ENTITY_VELOCITY);
		ENTITY.set_function("SET_ENTITY_HAS_GRAVITY", LUA_NATIVE_ENTITY_SET_ENTITY_HAS_GRAVITY);
		ENTITY.set_function("SET_ENTITY_LOD_DIST", LUA_NATIVE_ENTITY_SET_ENTITY_LOD_DIST);
		ENTITY.set_function("GET_ENTITY_LOD_DIST", LUA_NATIVE_ENTITY_GET_ENTITY_LOD_DIST);
		ENTITY.set_function("SET_ENTITY_ALPHA", LUA_NATIVE_ENTITY_SET_ENTITY_ALPHA);
		ENTITY.set_function("GET_ENTITY_ALPHA", LUA_NATIVE_ENTITY_GET_ENTITY_ALPHA);
		ENTITY.set_function("RESET_ENTITY_ALPHA", LUA_NATIVE_ENTITY_RESET_ENTITY_ALPHA);
		ENTITY.set_function("_SET_ENTITY_FADE_IN", LUA_NATIVE_ENTITY__SET_ENTITY_FADE_IN);
		ENTITY.set_function("SET_ENTITY_ALWAYS_PRERENDER", LUA_NATIVE_ENTITY_SET_ENTITY_ALWAYS_PRERENDER);
		ENTITY.set_function("SET_ENTITY_RENDER_SCORCHED", LUA_NATIVE_ENTITY_SET_ENTITY_RENDER_SCORCHED);
		ENTITY.set_function("_0x37B01666BAE8F7EF", LUA_NATIVE_ENTITY__0x37B01666BAE8F7EF);
		ENTITY.set_function("_0xA9E6D8F2DDFC4DB9", LUA_NATIVE_ENTITY__0xA9E6D8F2DDFC4DB9);
		ENTITY.set_function("CREATE_MODEL_SWAP", LUA_NATIVE_ENTITY_CREATE_MODEL_SWAP);
		ENTITY.set_function("REMOVE_MODEL_SWAP", LUA_NATIVE_ENTITY_REMOVE_MODEL_SWAP);
		ENTITY.set_function("CREATE_MODEL_HIDE", LUA_NATIVE_ENTITY_CREATE_MODEL_HIDE);
		ENTITY.set_function("CREATE_MODEL_HIDE_EXCLUDING_SCRIPT_OBJECTS", LUA_NATIVE_ENTITY_CREATE_MODEL_HIDE_EXCLUDING_SCRIPT_OBJECTS);
		ENTITY.set_function("REMOVE_MODEL_HIDE", LUA_NATIVE_ENTITY_REMOVE_MODEL_HIDE);
		ENTITY.set_function("_IS_BATCH_MODEL", LUA_NATIVE_ENTITY__IS_BATCH_MODEL);
		ENTITY.set_function("CREATE_FORCED_OBJECT", LUA_NATIVE_ENTITY_CREATE_FORCED_OBJECT);
		ENTITY.set_function("REMOVE_FORCED_OBJECT", LUA_NATIVE_ENTITY_REMOVE_FORCED_OBJECT);
		ENTITY.set_function("SET_ENTITY_NO_COLLISION_ENTITY", LUA_NATIVE_ENTITY_SET_ENTITY_NO_COLLISION_ENTITY);
		ENTITY.set_function("SET_ENTITY_MOTION_BLUR", LUA_NATIVE_ENTITY_SET_ENTITY_MOTION_BLUR);
		ENTITY.set_function("SET_CAN_AUTO_VAULT_ON_ENTITY", LUA_NATIVE_ENTITY_SET_CAN_AUTO_VAULT_ON_ENTITY);
		ENTITY.set_function("SET_CAN_CLIMB_ON_ENTITY", LUA_NATIVE_ENTITY_SET_CAN_CLIMB_ON_ENTITY);
		ENTITY.set_function("SET_ENTITY_NOWEAPONDECALS", LUA_NATIVE_ENTITY_SET_ENTITY_NOWEAPONDECALS);
		ENTITY.set_function("_GET_ENTITIES_NEAR_POINT", LUA_NATIVE_ENTITY__GET_ENTITIES_NEAR_POINT);
		ENTITY.set_function("GET_MATCHING_ENTITIES", LUA_NATIVE_ENTITY_GET_MATCHING_ENTITIES);
		ENTITY.set_function("_GET_ENTITIES_IN_VOLUME", LUA_NATIVE_ENTITY__GET_ENTITIES_IN_VOLUME);
		ENTITY.set_function("_SEARCH_BUILDING_POOL_FOR_ENTITY_WITH_THIS_MODEL", LUA_NATIVE_ENTITY__SEARCH_BUILDING_POOL_FOR_ENTITY_WITH_THIS_MODEL);
		ENTITY.set_function("_IS_TRAIN_INTERIOR_LOADED", LUA_NATIVE_ENTITY__IS_TRAIN_INTERIOR_LOADED);
		ENTITY.set_function("_PRELOAD_ENTITY_INTERIOR", LUA_NATIVE_ENTITY__PRELOAD_ENTITY_INTERIOR);
		ENTITY.set_function("_FORCE_TRAIN_WAGON_POPULATION", LUA_NATIVE_ENTITY__FORCE_TRAIN_WAGON_POPULATION);
		ENTITY.set_function("_GET_ENTITY_BY_DOORHASH", LUA_NATIVE_ENTITY__GET_ENTITY_BY_DOORHASH);
		ENTITY.set_function("FIND_ANIM_EVENT_PHASE", LUA_NATIVE_ENTITY_FIND_ANIM_EVENT_PHASE);
		ENTITY.set_function("FORCE_ENTITY_AI_AND_ANIMATION_UPDATE", LUA_NATIVE_ENTITY_FORCE_ENTITY_AI_AND_ANIMATION_UPDATE);
		ENTITY.set_function("_GET_ENTITY_ANIM_CURRENT_TIME", LUA_NATIVE_ENTITY__GET_ENTITY_ANIM_CURRENT_TIME);
		ENTITY.set_function("_0x8E46E18AA828334F", LUA_NATIVE_ENTITY__0x8E46E18AA828334F);
		ENTITY.set_function("_0xDF8E49EA89A01DB1", LUA_NATIVE_ENTITY__0xDF8E49EA89A01DB1);
		ENTITY.set_function("HAS_ANIM_EVENT_FIRED", LUA_NATIVE_ENTITY_HAS_ANIM_EVENT_FIRED);
		ENTITY.set_function("HAS_ENTITY_ANIM_FINISHED", LUA_NATIVE_ENTITY_HAS_ENTITY_ANIM_FINISHED);
		ENTITY.set_function("PLAY_ENTITY_ANIM", LUA_NATIVE_ENTITY_PLAY_ENTITY_ANIM);
		ENTITY.set_function("_SET_ENTITY_ANIM_CURRENT_TIME", LUA_NATIVE_ENTITY__SET_ENTITY_ANIM_CURRENT_TIME);
		ENTITY.set_function("_SET_ENTITY_ANIM_SPEED", LUA_NATIVE_ENTITY__SET_ENTITY_ANIM_SPEED);
		ENTITY.set_function("STOP_ENTITY_ANIM", LUA_NATIVE_ENTITY_STOP_ENTITY_ANIM);
		ENTITY.set_function("_SET_MATERIAL_FILL_LEVEL_FOR_ENTITY", LUA_NATIVE_ENTITY__SET_MATERIAL_FILL_LEVEL_FOR_ENTITY);
		ENTITY.set_function("_ADD_ENTITY_TRACKING_TRAILS", LUA_NATIVE_ENTITY__ADD_ENTITY_TRACKING_TRAILS);
		ENTITY.set_function("_0x5826EFD6D73C4DE5", LUA_NATIVE_ENTITY__0x5826EFD6D73C4DE5);
		ENTITY.set_function("_PAUSE_ENTITY_TRACKING", LUA_NATIVE_ENTITY__PAUSE_ENTITY_TRACKING);
		ENTITY.set_function("_CREATE_FOOTPATH_TRAIL", LUA_NATIVE_ENTITY__CREATE_FOOTPATH_TRAIL);
		ENTITY.set_function("_0xC76E94A78127412B", LUA_NATIVE_ENTITY__0xC76E94A78127412B);
		ENTITY.set_function("_0x7F20092547B4DDEA", LUA_NATIVE_ENTITY__0x7F20092547B4DDEA);
		ENTITY.set_function("_0xF41E2979D5BC5370", LUA_NATIVE_ENTITY__0xF41E2979D5BC5370);
		ENTITY.set_function("_PIN_MAP_ENTITY", LUA_NATIVE_ENTITY__PIN_MAP_ENTITY);
		ENTITY.set_function("PIN_CLOSEST_MAP_ENTITY", LUA_NATIVE_ENTITY_PIN_CLOSEST_MAP_ENTITY);
		ENTITY.set_function("_UNPIN_MAP_ENTITY", LUA_NATIVE_ENTITY__UNPIN_MAP_ENTITY);
		ENTITY.set_function("IS_MAP_ENTITY_PINNED", LUA_NATIVE_ENTITY_IS_MAP_ENTITY_PINNED);
		ENTITY.set_function("_GET_PINNED_MAP_ENTITY", LUA_NATIVE_ENTITY__GET_PINNED_MAP_ENTITY);
		ENTITY.set_function("_ENABLE_STAIRS_STEP_FOR_VOLUME", LUA_NATIVE_ENTITY__ENABLE_STAIRS_STEP_FOR_VOLUME);
		ENTITY.set_function("_DISABLE_STAIRS_STEP_FOR_VOLUME", LUA_NATIVE_ENTITY__DISABLE_STAIRS_STEP_FOR_VOLUME);
		ENTITY.set_function("_0x350E9211074955AF", LUA_NATIVE_ENTITY__0x350E9211074955AF);
		ENTITY.set_function("_0x898586729DB5221D", LUA_NATIVE_ENTITY__0x898586729DB5221D);
		ENTITY.set_function("_0xE9E7A0BAC7F57746", LUA_NATIVE_ENTITY__0xE9E7A0BAC7F57746);
	}
}
