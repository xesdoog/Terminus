#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static FireId LUA_NATIVE_FIRE_START_SCRIPT_FIRE(float x, float y, float z, int p3, float p4, bool p5, sol::stack_object soundsetName, float p7, int p8)
	{
		auto retval = FIRE::START_SCRIPT_FIRE(x, y, z, p3, p4, p5, soundsetName.is<const char*>() ? soundsetName.as<const char*>() : nullptr, p7, p8);
		return retval;
	}

	static void LUA_NATIVE_FIRE_REMOVE_SCRIPT_FIRE(FireId fireHandle)
	{
		FIRE::REMOVE_SCRIPT_FIRE(fireHandle);
	}

	static void LUA_NATIVE_FIRE_START_ENTITY_FIRE(Entity entity, float intensity, int boneIndex, int fireFlags)
	{
		FIRE::START_ENTITY_FIRE(entity, intensity, boneIndex, fireFlags);
	}

	static void LUA_NATIVE_FIRE_STOP_ENTITY_FIRE(Any p0, Any p1)
	{
		FIRE::STOP_ENTITY_FIRE(p0, p1);
	}

	static bool LUA_NATIVE_FIRE_IS_ENTITY_ON_FIRE(Entity entity)
	{
		auto retval = FIRE::IS_ENTITY_ON_FIRE(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_FIRE__0x754937C28271BC65(Any p0)
	{
		FIRE::_0x754937C28271BC65(p0);
	}

	static int LUA_NATIVE_FIRE_GET_NUMBER_OF_FIRES_IN_RANGE(float x, float y, float z, float radius)
	{
		auto retval = FIRE::GET_NUMBER_OF_FIRES_IN_RANGE(x, y, z, radius);
		return retval;
	}

	static void LUA_NATIVE_FIRE_STOP_FIRE_IN_RANGE(float x, float y, float z, float radius)
	{
		FIRE::STOP_FIRE_IN_RANGE(x, y, z, radius);
	}

	static void LUA_NATIVE_FIRE__STOP_FIRE_IN_BOX(float posX, float posY, float posZ, float rotX, float rotY, float rotZ, float scaleX, float scaleY, float scaleZ)
	{
		FIRE::_STOP_FIRE_IN_BOX(posX, posY, posZ, rotX, rotY, rotZ, scaleX, scaleY, scaleZ);
	}

	static std::tuple<bool, Vector3> LUA_NATIVE_FIRE_GET_CLOSEST_FIRE_POS(Vector3 outPosition, float x, float y, float z)
	{
		auto retval = FIRE::GET_CLOSEST_FIRE_POS(&outPosition, x, y, z);
		std::tuple<bool, Vector3> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outPosition;
		return return_values;
	}

	static std::tuple<bool, Vector3> LUA_NATIVE_FIRE__GET_CLOSEST_FIRE_POS_IN_VOLUME(Vector3 outPosition, float posX, float posY, float posZ, float rotX, float rotY, float rotZ, float scaleX, float scaleY, float scaleZ)
	{
		auto retval = FIRE::_GET_CLOSEST_FIRE_POS_IN_VOLUME(&outPosition, posX, posY, posZ, rotX, rotY, rotZ, scaleX, scaleY, scaleZ);
		std::tuple<bool, Vector3> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outPosition;
		return return_values;
	}

	static Any LUA_NATIVE_FIRE__0x41B87A6495EE13DD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9)
	{
		auto retval = FIRE::_0x41B87A6495EE13DD(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
		return retval;
	}

	static bool LUA_NATIVE_FIRE__IS_ENTITY_BEING_DAMAGED_BY_FIRE(Entity entity)
	{
		auto retval = FIRE::_IS_ENTITY_BEING_DAMAGED_BY_FIRE(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_FIRE__IS_ENTITY_CONSUMED_BY_FIRE(Entity entity)
	{
		auto retval = FIRE::_IS_ENTITY_CONSUMED_BY_FIRE(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_FIRE_ADD_EXPLOSION(float x, float y, float z, int explosionType, float damageScale, bool isAudible, bool isInvisible, float cameraShake)
	{
		FIRE::ADD_EXPLOSION(x, y, z, explosionType, damageScale, isAudible, isInvisible, cameraShake);
	}

	static void LUA_NATIVE_FIRE_ADD_OWNED_EXPLOSION(Ped ped, float x, float y, float z, int explosionType, float damageScale, bool isAudible, bool isInvisible, float cameraShake)
	{
		FIRE::ADD_OWNED_EXPLOSION(ped, x, y, z, explosionType, damageScale, isAudible, isInvisible, cameraShake);
	}

	static void LUA_NATIVE_FIRE__ADD_EXPLOSION_WITH_DAMAGE_CAUSER(Entity entity, int p1, float x, float y, float z, int explosionType, float damageScale, bool isAudible, bool isInvisible, float cameraShake)
	{
		FIRE::_ADD_EXPLOSION_WITH_DAMAGE_CAUSER(entity, p1, x, y, z, explosionType, damageScale, isAudible, isInvisible, cameraShake);
	}

	static void LUA_NATIVE_FIRE_ADD_EXPLOSION_WITH_USER_VFX(float x, float y, float z, int explosionType, Hash explosionFx, float damageScale, bool isAudible, bool isInvisible, float cameraShake)
	{
		FIRE::ADD_EXPLOSION_WITH_USER_VFX(x, y, z, explosionType, explosionFx, damageScale, isAudible, isInvisible, cameraShake);
	}

	static void LUA_NATIVE_FIRE__ADD_EXPLOSION_WITH_USER_VFX_AND_DAMAGE_CAUSER(Entity entity, bool p1, float x, float y, float z, int explosionType, Hash explosionFx, float damageScale, bool isAudible, bool isInvisible, float cameraShake)
	{
		FIRE::_ADD_EXPLOSION_WITH_USER_VFX_AND_DAMAGE_CAUSER(entity, p1, x, y, z, explosionType, explosionFx, damageScale, isAudible, isInvisible, cameraShake);
	}

	static bool LUA_NATIVE_FIRE_IS_EXPLOSION_IN_AREA(int explosionType, float x1, float y1, float z1, float x2, float y2, float z2)
	{
		auto retval = FIRE::IS_EXPLOSION_IN_AREA(explosionType, x1, y1, z1, x2, y2, z2);
		return (bool)retval;
	}

	static bool LUA_NATIVE_FIRE_IS_EXPLOSION_ACTIVE_IN_AREA(int explosionType, float x1, float y1, float z1, float x2, float y2, float z2)
	{
		auto retval = FIRE::IS_EXPLOSION_ACTIVE_IN_AREA(explosionType, x1, y1, z1, x2, y2, z2);
		return (bool)retval;
	}

	static bool LUA_NATIVE_FIRE_IS_EXPLOSION_IN_SPHERE(int explosionType, float x, float y, float z, float radius)
	{
		auto retval = FIRE::IS_EXPLOSION_IN_SPHERE(explosionType, x, y, z, radius);
		return (bool)retval;
	}

	static bool LUA_NATIVE_FIRE_IS_EXPLOSION_IN_ANGLED_AREA(int explosionType, float x1, float y1, float z1, float x2, float y2, float z2, float angle)
	{
		auto retval = FIRE::IS_EXPLOSION_IN_ANGLED_AREA(explosionType, x1, y1, z1, x2, y2, z2, angle);
		return (bool)retval;
	}

	static bool LUA_NATIVE_FIRE__IS_EXPLOSION_IN_VOLUME(int explosionType, Volume volume)
	{
		auto retval = FIRE::_IS_EXPLOSION_IN_VOLUME(explosionType, volume);
		return (bool)retval;
	}

	static Entity LUA_NATIVE_FIRE_GET_OWNER_OF_EXPLOSION_IN_ANGLED_AREA(int explosionType, float x1, float y1, float z1, float x2, float y2, float z2, float radius)
	{
		auto retval = FIRE::GET_OWNER_OF_EXPLOSION_IN_ANGLED_AREA(explosionType, x1, y1, z1, x2, y2, z2, radius);
		return retval;
	}

	static void LUA_NATIVE_FIRE__0x68F6A75FDF5A70D6(float x, float y, float z, float p3)
	{
		FIRE::_0x68F6A75FDF5A70D6(x, y, z, p3);
	}

	static void LUA_NATIVE_FIRE__0x24DB6B9F2B719043(float p0)
	{
		FIRE::_0x24DB6B9F2B719043(p0);
	}

	static bool LUA_NATIVE_FIRE__IS_PED_SHOCKING_EVENT_ACTIVE(Ped ped, int p1)
	{
		auto retval = FIRE::_IS_PED_SHOCKING_EVENT_ACTIVE(ped, p1);
		return (bool)retval;
	}

	void RegisterNatives_FIRE(sol::state& L)
	{
		auto FIRE = L["FIRE"].get_or_create<sol::table>();
		FIRE.set_function("START_SCRIPT_FIRE", LUA_NATIVE_FIRE_START_SCRIPT_FIRE);
		FIRE.set_function("REMOVE_SCRIPT_FIRE", LUA_NATIVE_FIRE_REMOVE_SCRIPT_FIRE);
		FIRE.set_function("START_ENTITY_FIRE", LUA_NATIVE_FIRE_START_ENTITY_FIRE);
		FIRE.set_function("STOP_ENTITY_FIRE", LUA_NATIVE_FIRE_STOP_ENTITY_FIRE);
		FIRE.set_function("IS_ENTITY_ON_FIRE", LUA_NATIVE_FIRE_IS_ENTITY_ON_FIRE);
		FIRE.set_function("_0x754937C28271BC65", LUA_NATIVE_FIRE__0x754937C28271BC65);
		FIRE.set_function("GET_NUMBER_OF_FIRES_IN_RANGE", LUA_NATIVE_FIRE_GET_NUMBER_OF_FIRES_IN_RANGE);
		FIRE.set_function("STOP_FIRE_IN_RANGE", LUA_NATIVE_FIRE_STOP_FIRE_IN_RANGE);
		FIRE.set_function("_STOP_FIRE_IN_BOX", LUA_NATIVE_FIRE__STOP_FIRE_IN_BOX);
		FIRE.set_function("GET_CLOSEST_FIRE_POS", LUA_NATIVE_FIRE_GET_CLOSEST_FIRE_POS);
		FIRE.set_function("_GET_CLOSEST_FIRE_POS_IN_VOLUME", LUA_NATIVE_FIRE__GET_CLOSEST_FIRE_POS_IN_VOLUME);
		FIRE.set_function("_0x41B87A6495EE13DD", LUA_NATIVE_FIRE__0x41B87A6495EE13DD);
		FIRE.set_function("_IS_ENTITY_BEING_DAMAGED_BY_FIRE", LUA_NATIVE_FIRE__IS_ENTITY_BEING_DAMAGED_BY_FIRE);
		FIRE.set_function("_IS_ENTITY_CONSUMED_BY_FIRE", LUA_NATIVE_FIRE__IS_ENTITY_CONSUMED_BY_FIRE);
		FIRE.set_function("ADD_EXPLOSION", LUA_NATIVE_FIRE_ADD_EXPLOSION);
		FIRE.set_function("ADD_OWNED_EXPLOSION", LUA_NATIVE_FIRE_ADD_OWNED_EXPLOSION);
		FIRE.set_function("_ADD_EXPLOSION_WITH_DAMAGE_CAUSER", LUA_NATIVE_FIRE__ADD_EXPLOSION_WITH_DAMAGE_CAUSER);
		FIRE.set_function("ADD_EXPLOSION_WITH_USER_VFX", LUA_NATIVE_FIRE_ADD_EXPLOSION_WITH_USER_VFX);
		FIRE.set_function("_ADD_EXPLOSION_WITH_USER_VFX_AND_DAMAGE_CAUSER", LUA_NATIVE_FIRE__ADD_EXPLOSION_WITH_USER_VFX_AND_DAMAGE_CAUSER);
		FIRE.set_function("IS_EXPLOSION_IN_AREA", LUA_NATIVE_FIRE_IS_EXPLOSION_IN_AREA);
		FIRE.set_function("IS_EXPLOSION_ACTIVE_IN_AREA", LUA_NATIVE_FIRE_IS_EXPLOSION_ACTIVE_IN_AREA);
		FIRE.set_function("IS_EXPLOSION_IN_SPHERE", LUA_NATIVE_FIRE_IS_EXPLOSION_IN_SPHERE);
		FIRE.set_function("IS_EXPLOSION_IN_ANGLED_AREA", LUA_NATIVE_FIRE_IS_EXPLOSION_IN_ANGLED_AREA);
		FIRE.set_function("_IS_EXPLOSION_IN_VOLUME", LUA_NATIVE_FIRE__IS_EXPLOSION_IN_VOLUME);
		FIRE.set_function("GET_OWNER_OF_EXPLOSION_IN_ANGLED_AREA", LUA_NATIVE_FIRE_GET_OWNER_OF_EXPLOSION_IN_ANGLED_AREA);
		FIRE.set_function("_0x68F6A75FDF5A70D6", LUA_NATIVE_FIRE__0x68F6A75FDF5A70D6);
		FIRE.set_function("_0x24DB6B9F2B719043", LUA_NATIVE_FIRE__0x24DB6B9F2B719043);
		FIRE.set_function("_IS_PED_SHOCKING_EVENT_ACTIVE", LUA_NATIVE_FIRE__IS_PED_SHOCKING_EVENT_ACTIVE);
	}
}
