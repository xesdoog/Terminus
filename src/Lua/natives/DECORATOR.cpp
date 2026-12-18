#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static bool LUA_NATIVE_DECORATOR_DECOR_SET_BOOL(Entity entity, sol::stack_object propertyName, bool value)
	{
		auto retval = DECORATOR::DECOR_SET_BOOL(entity, propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr, value);
		return (bool)retval;
	}

	static bool LUA_NATIVE_DECORATOR_DECOR_SET_FLOAT(Entity entity, sol::stack_object propertyName, float value)
	{
		auto retval = DECORATOR::DECOR_SET_FLOAT(entity, propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr, value);
		return (bool)retval;
	}

	static bool LUA_NATIVE_DECORATOR_DECOR_SET_INT(Entity entity, sol::stack_object propertyName, int value)
	{
		auto retval = DECORATOR::DECOR_SET_INT(entity, propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr, value);
		return (bool)retval;
	}

	static bool LUA_NATIVE_DECORATOR__DECOR_SET_PLAYER_INDEX(Entity entity, sol::stack_object propertyName, int value)
	{
		auto retval = DECORATOR::_DECOR_SET_PLAYER_INDEX(entity, propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr, value);
		return (bool)retval;
	}

	static bool LUA_NATIVE_DECORATOR_DECOR_SET_STRING(Entity entity, sol::stack_object propertyName, sol::stack_object value)
	{
		auto retval = DECORATOR::DECOR_SET_STRING(entity, propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr, value.is<const char*>() ? value.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_DECORATOR_DECOR_GET_BOOL(Entity entity, sol::stack_object propertyName)
	{
		auto retval = DECORATOR::DECOR_GET_BOOL(entity, propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static float LUA_NATIVE_DECORATOR_DECOR_GET_FLOAT(Entity entity, sol::stack_object propertyName)
	{
		auto retval = DECORATOR::DECOR_GET_FLOAT(entity, propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr);
		return retval;
	}

	static int LUA_NATIVE_DECORATOR_DECOR_GET_INT(Entity entity, sol::stack_object propertyName)
	{
		auto retval = DECORATOR::DECOR_GET_INT(entity, propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr);
		return retval;
	}

	static int LUA_NATIVE_DECORATOR__DECOR_GET_PLAYER_INDEX(Entity entity, sol::stack_object propertyName)
	{
		auto retval = DECORATOR::_DECOR_GET_PLAYER_INDEX(entity, propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr);
		return retval;
	}

	static bool LUA_NATIVE_DECORATOR_DECOR_EXIST_ON(Entity entity, sol::stack_object propertyName)
	{
		auto retval = DECORATOR::DECOR_EXIST_ON(entity, propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_DECORATOR_DECOR_REMOVE(Entity entity, sol::stack_object propertyName)
	{
		auto retval = DECORATOR::DECOR_REMOVE(entity, propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_DECORATOR_DECOR_REMOVE_ALL(Entity entity)
	{
		auto retval = DECORATOR::DECOR_REMOVE_ALL(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_DECORATOR_DECOR_REGISTER(sol::stack_object propertyName, int type)
	{
		DECORATOR::DECOR_REGISTER(propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr, type);
	}

	static void LUA_NATIVE_DECORATOR__DECOR_REGISTER_NETWORKED(sol::stack_object propertyName, int type, bool isNetworked)
	{
		DECORATOR::_DECOR_REGISTER_NETWORKED(propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr, type, isNetworked);
	}

	static bool LUA_NATIVE_DECORATOR_DECOR_IS_REGISTERED_AS_TYPE(sol::stack_object propertyName, int type)
	{
		auto retval = DECORATOR::DECOR_IS_REGISTERED_AS_TYPE(propertyName.is<const char*>() ? propertyName.as<const char*>() : nullptr, type);
		return (bool)retval;
	}

	void RegisterNatives_DECORATOR(sol::state& L)
	{
		auto DECORATOR = L["DECORATOR"].get_or_create<sol::table>();
		DECORATOR.set_function("DECOR_SET_BOOL", LUA_NATIVE_DECORATOR_DECOR_SET_BOOL);
		DECORATOR.set_function("DECOR_SET_FLOAT", LUA_NATIVE_DECORATOR_DECOR_SET_FLOAT);
		DECORATOR.set_function("DECOR_SET_INT", LUA_NATIVE_DECORATOR_DECOR_SET_INT);
		DECORATOR.set_function("_DECOR_SET_PLAYER_INDEX", LUA_NATIVE_DECORATOR__DECOR_SET_PLAYER_INDEX);
		DECORATOR.set_function("DECOR_SET_STRING", LUA_NATIVE_DECORATOR_DECOR_SET_STRING);
		DECORATOR.set_function("DECOR_GET_BOOL", LUA_NATIVE_DECORATOR_DECOR_GET_BOOL);
		DECORATOR.set_function("DECOR_GET_FLOAT", LUA_NATIVE_DECORATOR_DECOR_GET_FLOAT);
		DECORATOR.set_function("DECOR_GET_INT", LUA_NATIVE_DECORATOR_DECOR_GET_INT);
		DECORATOR.set_function("_DECOR_GET_PLAYER_INDEX", LUA_NATIVE_DECORATOR__DECOR_GET_PLAYER_INDEX);
		DECORATOR.set_function("DECOR_EXIST_ON", LUA_NATIVE_DECORATOR_DECOR_EXIST_ON);
		DECORATOR.set_function("DECOR_REMOVE", LUA_NATIVE_DECORATOR_DECOR_REMOVE);
		DECORATOR.set_function("DECOR_REMOVE_ALL", LUA_NATIVE_DECORATOR_DECOR_REMOVE_ALL);
		DECORATOR.set_function("DECOR_REGISTER", LUA_NATIVE_DECORATOR_DECOR_REGISTER);
		DECORATOR.set_function("_DECOR_REGISTER_NETWORKED", LUA_NATIVE_DECORATOR__DECOR_REGISTER_NETWORKED);
		DECORATOR.set_function("DECOR_IS_REGISTERED_AS_TYPE", LUA_NATIVE_DECORATOR_DECOR_IS_REGISTERED_AS_TYPE);
	}
}
