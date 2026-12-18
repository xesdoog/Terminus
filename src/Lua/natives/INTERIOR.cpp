#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static bool LUA_NATIVE_INTERIOR_IS_VALID_INTERIOR(Interior interior)
	{
		auto retval = INTERIOR::IS_VALID_INTERIOR(interior);
		return (bool)retval;
	}

	static std::tuple<Vector3, Hash> LUA_NATIVE_INTERIOR_GET_INTERIOR_LOCATION_AND_NAMEHASH(Interior interior, Vector3 position, Hash nameHash)
	{
		INTERIOR::GET_INTERIOR_LOCATION_AND_NAMEHASH(interior, &position, &nameHash);
		std::tuple<Vector3, Hash> return_values{};
		std::get<0>(return_values) = position;
		std::get<1>(return_values) = nameHash;
		return return_values;
	}

	static Hash LUA_NATIVE_INTERIOR__GET_INTERIOR_MINIMAP_HASH(Interior interior)
	{
		auto retval = INTERIOR::_GET_INTERIOR_MINIMAP_HASH(interior);
		return retval;
	}

	static Vector3 LUA_NATIVE_INTERIOR__GET_INTERIOR_POSITION(Interior interior)
	{
		auto retval = INTERIOR::_GET_INTERIOR_POSITION(interior);
		return retval;
	}

	static bool LUA_NATIVE_INTERIOR_IS_INTERIOR_SCENE()
	{
		auto retval = INTERIOR::IS_INTERIOR_SCENE();
		return (bool)retval;
	}

	static void LUA_NATIVE_INTERIOR_CLEAR_ROOM_FOR_ENTITY(Entity entity)
	{
		INTERIOR::CLEAR_ROOM_FOR_ENTITY(entity);
	}

	static void LUA_NATIVE_INTERIOR_FORCE_ROOM_FOR_ENTITY(Entity entity, Interior interior, Hash roomHashKey)
	{
		INTERIOR::FORCE_ROOM_FOR_ENTITY(entity, interior, roomHashKey);
	}

	static Hash LUA_NATIVE_INTERIOR_GET_ROOM_KEY_FROM_ENTITY(Entity entity)
	{
		auto retval = INTERIOR::GET_ROOM_KEY_FROM_ENTITY(entity);
		return retval;
	}

	static Hash LUA_NATIVE_INTERIOR_GET_KEY_FOR_ENTITY_IN_ROOM(Entity entity)
	{
		auto retval = INTERIOR::GET_KEY_FOR_ENTITY_IN_ROOM(entity);
		return retval;
	}

	static Interior LUA_NATIVE_INTERIOR_GET_INTERIOR_FROM_ENTITY(Entity entity)
	{
		auto retval = INTERIOR::GET_INTERIOR_FROM_ENTITY(entity);
		return retval;
	}

	static void LUA_NATIVE_INTERIOR_RETAIN_ENTITY_IN_INTERIOR(Entity entity, Interior interior)
	{
		INTERIOR::RETAIN_ENTITY_IN_INTERIOR(entity, interior);
	}

	static void LUA_NATIVE_INTERIOR_FORCE_ROOM_FOR_GAME_VIEWPORT(int interiorID, Hash roomHashKey)
	{
		INTERIOR::FORCE_ROOM_FOR_GAME_VIEWPORT(interiorID, roomHashKey);
	}

	static void LUA_NATIVE_INTERIOR_CLEAR_ROOM_FOR_GAME_VIEWPORT()
	{
		INTERIOR::CLEAR_ROOM_FOR_GAME_VIEWPORT();
	}

	static Interior LUA_NATIVE_INTERIOR_GET_INTERIOR_FROM_PRIMARY_VIEW()
	{
		auto retval = INTERIOR::GET_INTERIOR_FROM_PRIMARY_VIEW();
		return retval;
	}

	static Interior LUA_NATIVE_INTERIOR_GET_INTERIOR_AT_COORDS(float x, float y, float z)
	{
		auto retval = INTERIOR::GET_INTERIOR_AT_COORDS(x, y, z);
		return retval;
	}

	static void LUA_NATIVE_INTERIOR_PIN_INTERIOR_IN_MEMORY(Interior interior)
	{
		INTERIOR::PIN_INTERIOR_IN_MEMORY(interior);
	}

	static void LUA_NATIVE_INTERIOR_UNPIN_INTERIOR(Interior interior)
	{
		INTERIOR::UNPIN_INTERIOR(interior);
	}

	static bool LUA_NATIVE_INTERIOR_IS_INTERIOR_READY(Interior interior)
	{
		auto retval = INTERIOR::IS_INTERIOR_READY(interior);
		return (bool)retval;
	}

	static bool LUA_NATIVE_INTERIOR_SET_INTERIOR_IN_USE(Interior interior)
	{
		auto retval = INTERIOR::SET_INTERIOR_IN_USE(interior);
		return (bool)retval;
	}

	static Interior LUA_NATIVE_INTERIOR_GET_INTERIOR_AT_COORDS_WITH_TYPE(float x, float y, float z, sol::stack_object interiorType)
	{
		auto retval = INTERIOR::GET_INTERIOR_AT_COORDS_WITH_TYPE(x, y, z, interiorType.is<const char*>() ? interiorType.as<const char*>() : nullptr);
		return retval;
	}

	static Interior LUA_NATIVE_INTERIOR_GET_INTERIOR_AT_COORDS_WITH_TYPEHASH(float x, float y, float z, Hash typeHash)
	{
		auto retval = INTERIOR::GET_INTERIOR_AT_COORDS_WITH_TYPEHASH(x, y, z, typeHash);
		return retval;
	}

	static bool LUA_NATIVE_INTERIOR_IS_COLLISION_MARKED_OUTSIDE(float x, float y, float z)
	{
		auto retval = INTERIOR::IS_COLLISION_MARKED_OUTSIDE(x, y, z);
		return (bool)retval;
	}

	static Interior LUA_NATIVE_INTERIOR_GET_INTERIOR_FROM_COLLISION(float x, float y, float z)
	{
		auto retval = INTERIOR::GET_INTERIOR_FROM_COLLISION(x, y, z);
		return retval;
	}

	static void LUA_NATIVE_INTERIOR_ACTIVATE_INTERIOR_ENTITY_SET(Interior interior, sol::stack_object entitySetName, int p2)
	{
		INTERIOR::ACTIVATE_INTERIOR_ENTITY_SET(interior, entitySetName.is<const char*>() ? entitySetName.as<const char*>() : nullptr, p2);
	}

	static void LUA_NATIVE_INTERIOR_DEACTIVATE_INTERIOR_ENTITY_SET(Interior interior, sol::stack_object entitySetName, bool p2)
	{
		INTERIOR::DEACTIVATE_INTERIOR_ENTITY_SET(interior, entitySetName.is<const char*>() ? entitySetName.as<const char*>() : nullptr, p2);
	}

	static bool LUA_NATIVE_INTERIOR_IS_INTERIOR_ENTITY_SET_ACTIVE(Interior interior, sol::stack_object entitySetName)
	{
		auto retval = INTERIOR::IS_INTERIOR_ENTITY_SET_ACTIVE(interior, entitySetName.is<const char*>() ? entitySetName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_INTERIOR__IS_INTERIOR_ENTITY_SET_VALID(Interior interior, sol::stack_object entitySetName)
	{
		auto retval = INTERIOR::_IS_INTERIOR_ENTITY_SET_VALID(interior, entitySetName.is<const char*>() ? entitySetName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static void LUA_NATIVE_INTERIOR_DISABLE_INTERIOR(Interior interior, bool toggle)
	{
		INTERIOR::DISABLE_INTERIOR(interior, toggle);
	}

	static void LUA_NATIVE_INTERIOR__0x2533F2AB0EB9C6F9(Any p0, Any p1)
	{
		INTERIOR::_0x2533F2AB0EB9C6F9(p0, p1);
	}

	static void LUA_NATIVE_INTERIOR__0xFE2B3D5500B1B2E4(Any p0, Any p1)
	{
		INTERIOR::_0xFE2B3D5500B1B2E4(p0, p1);
	}

	void RegisterNatives_INTERIOR(sol::state& L)
	{
		auto INTERIOR = L["INTERIOR"].get_or_create<sol::table>();
		INTERIOR.set_function("IS_VALID_INTERIOR", LUA_NATIVE_INTERIOR_IS_VALID_INTERIOR);
		INTERIOR.set_function("GET_INTERIOR_LOCATION_AND_NAMEHASH", LUA_NATIVE_INTERIOR_GET_INTERIOR_LOCATION_AND_NAMEHASH);
		INTERIOR.set_function("_GET_INTERIOR_MINIMAP_HASH", LUA_NATIVE_INTERIOR__GET_INTERIOR_MINIMAP_HASH);
		INTERIOR.set_function("_GET_INTERIOR_POSITION", LUA_NATIVE_INTERIOR__GET_INTERIOR_POSITION);
		INTERIOR.set_function("IS_INTERIOR_SCENE", LUA_NATIVE_INTERIOR_IS_INTERIOR_SCENE);
		INTERIOR.set_function("CLEAR_ROOM_FOR_ENTITY", LUA_NATIVE_INTERIOR_CLEAR_ROOM_FOR_ENTITY);
		INTERIOR.set_function("FORCE_ROOM_FOR_ENTITY", LUA_NATIVE_INTERIOR_FORCE_ROOM_FOR_ENTITY);
		INTERIOR.set_function("GET_ROOM_KEY_FROM_ENTITY", LUA_NATIVE_INTERIOR_GET_ROOM_KEY_FROM_ENTITY);
		INTERIOR.set_function("GET_KEY_FOR_ENTITY_IN_ROOM", LUA_NATIVE_INTERIOR_GET_KEY_FOR_ENTITY_IN_ROOM);
		INTERIOR.set_function("GET_INTERIOR_FROM_ENTITY", LUA_NATIVE_INTERIOR_GET_INTERIOR_FROM_ENTITY);
		INTERIOR.set_function("RETAIN_ENTITY_IN_INTERIOR", LUA_NATIVE_INTERIOR_RETAIN_ENTITY_IN_INTERIOR);
		INTERIOR.set_function("FORCE_ROOM_FOR_GAME_VIEWPORT", LUA_NATIVE_INTERIOR_FORCE_ROOM_FOR_GAME_VIEWPORT);
		INTERIOR.set_function("CLEAR_ROOM_FOR_GAME_VIEWPORT", LUA_NATIVE_INTERIOR_CLEAR_ROOM_FOR_GAME_VIEWPORT);
		INTERIOR.set_function("GET_INTERIOR_FROM_PRIMARY_VIEW", LUA_NATIVE_INTERIOR_GET_INTERIOR_FROM_PRIMARY_VIEW);
		INTERIOR.set_function("GET_INTERIOR_AT_COORDS", LUA_NATIVE_INTERIOR_GET_INTERIOR_AT_COORDS);
		INTERIOR.set_function("PIN_INTERIOR_IN_MEMORY", LUA_NATIVE_INTERIOR_PIN_INTERIOR_IN_MEMORY);
		INTERIOR.set_function("UNPIN_INTERIOR", LUA_NATIVE_INTERIOR_UNPIN_INTERIOR);
		INTERIOR.set_function("IS_INTERIOR_READY", LUA_NATIVE_INTERIOR_IS_INTERIOR_READY);
		INTERIOR.set_function("SET_INTERIOR_IN_USE", LUA_NATIVE_INTERIOR_SET_INTERIOR_IN_USE);
		INTERIOR.set_function("GET_INTERIOR_AT_COORDS_WITH_TYPE", LUA_NATIVE_INTERIOR_GET_INTERIOR_AT_COORDS_WITH_TYPE);
		INTERIOR.set_function("GET_INTERIOR_AT_COORDS_WITH_TYPEHASH", LUA_NATIVE_INTERIOR_GET_INTERIOR_AT_COORDS_WITH_TYPEHASH);
		INTERIOR.set_function("IS_COLLISION_MARKED_OUTSIDE", LUA_NATIVE_INTERIOR_IS_COLLISION_MARKED_OUTSIDE);
		INTERIOR.set_function("GET_INTERIOR_FROM_COLLISION", LUA_NATIVE_INTERIOR_GET_INTERIOR_FROM_COLLISION);
		INTERIOR.set_function("ACTIVATE_INTERIOR_ENTITY_SET", LUA_NATIVE_INTERIOR_ACTIVATE_INTERIOR_ENTITY_SET);
		INTERIOR.set_function("DEACTIVATE_INTERIOR_ENTITY_SET", LUA_NATIVE_INTERIOR_DEACTIVATE_INTERIOR_ENTITY_SET);
		INTERIOR.set_function("IS_INTERIOR_ENTITY_SET_ACTIVE", LUA_NATIVE_INTERIOR_IS_INTERIOR_ENTITY_SET_ACTIVE);
		INTERIOR.set_function("_IS_INTERIOR_ENTITY_SET_VALID", LUA_NATIVE_INTERIOR__IS_INTERIOR_ENTITY_SET_VALID);
		INTERIOR.set_function("DISABLE_INTERIOR", LUA_NATIVE_INTERIOR_DISABLE_INTERIOR);
		INTERIOR.set_function("_0x2533F2AB0EB9C6F9", LUA_NATIVE_INTERIOR__0x2533F2AB0EB9C6F9);
		INTERIOR.set_function("_0xFE2B3D5500B1B2E4", LUA_NATIVE_INTERIOR__0xFE2B3D5500B1B2E4);
	}
}
