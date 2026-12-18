#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static void LUA_NATIVE_CRASHLOG__BACKTRACE_CRASH_NOW(sol::stack_object reason)
	{
		CRASHLOG::_BACKTRACE_CRASH_NOW(reason.is<const char*>() ? reason.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_CRASHLOG__BACKTRACE_SET_SCRIPT_LOG_VERSION(sol::stack_object version)
	{
		CRASHLOG::_BACKTRACE_SET_SCRIPT_LOG_VERSION(version.is<const char*>() ? version.as<const char*>() : nullptr);
	}

	static bool LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_TABLE_BEGIN(sol::stack_object tableName)
	{
		auto retval = CRASHLOG::_BACKTRACE_LOG_TABLE_BEGIN(tableName.is<const char*>() ? tableName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_NEW_LINE()
	{
		auto retval = CRASHLOG::_BACKTRACE_LOG_NEW_LINE();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_VAR_STRING(sol::stack_object value)
	{
		auto retval = CRASHLOG::_BACKTRACE_LOG_VAR_STRING(value.is<const char*>() ? value.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_VALUE_BOOL(bool value)
	{
		auto retval = CRASHLOG::_BACKTRACE_LOG_VALUE_BOOL(value);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_VALUE_INT(int value)
	{
		auto retval = CRASHLOG::_BACKTRACE_LOG_VALUE_INT(value);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_VALUE_FLOAT(float value)
	{
		auto retval = CRASHLOG::_BACKTRACE_LOG_VALUE_FLOAT(value);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_VALUE_VECTOR(float x, float y, float z)
	{
		auto retval = CRASHLOG::_BACKTRACE_LOG_VALUE_VECTOR(x, y, z);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_TABLE_END()
	{
		auto retval = CRASHLOG::_BACKTRACE_LOG_TABLE_END();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CRASHLOG__BACKTRACE_COMMENT(sol::stack_object value)
	{
		auto retval = CRASHLOG::_BACKTRACE_COMMENT(value.is<const char*>() ? value.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static void LUA_NATIVE_CRASHLOG__BACKTRACE_CLEAR()
	{
		CRASHLOG::_BACKTRACE_CLEAR();
	}

	static void LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_ANNOTATION(sol::stack_object name, sol::stack_object value)
	{
		CRASHLOG::_BACKTRACE_LOG_ANNOTATION(name.is<const char*>() ? name.as<const char*>() : nullptr, value.is<const char*>() ? value.as<const char*>() : nullptr);
	}

	void RegisterNatives_CRASHLOG(sol::state& L)
	{
		auto CRASHLOG = L["CRASHLOG"].get_or_create<sol::table>();
		CRASHLOG.set_function("_BACKTRACE_CRASH_NOW", LUA_NATIVE_CRASHLOG__BACKTRACE_CRASH_NOW);
		CRASHLOG.set_function("_BACKTRACE_SET_SCRIPT_LOG_VERSION", LUA_NATIVE_CRASHLOG__BACKTRACE_SET_SCRIPT_LOG_VERSION);
		CRASHLOG.set_function("_BACKTRACE_LOG_TABLE_BEGIN", LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_TABLE_BEGIN);
		CRASHLOG.set_function("_BACKTRACE_LOG_NEW_LINE", LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_NEW_LINE);
		CRASHLOG.set_function("_BACKTRACE_LOG_VAR_STRING", LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_VAR_STRING);
		CRASHLOG.set_function("_BACKTRACE_LOG_VALUE_BOOL", LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_VALUE_BOOL);
		CRASHLOG.set_function("_BACKTRACE_LOG_VALUE_INT", LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_VALUE_INT);
		CRASHLOG.set_function("_BACKTRACE_LOG_VALUE_FLOAT", LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_VALUE_FLOAT);
		CRASHLOG.set_function("_BACKTRACE_LOG_VALUE_VECTOR", LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_VALUE_VECTOR);
		CRASHLOG.set_function("_BACKTRACE_LOG_TABLE_END", LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_TABLE_END);
		CRASHLOG.set_function("_BACKTRACE_COMMENT", LUA_NATIVE_CRASHLOG__BACKTRACE_COMMENT);
		CRASHLOG.set_function("_BACKTRACE_CLEAR", LUA_NATIVE_CRASHLOG__BACKTRACE_CLEAR);
		CRASHLOG.set_function("_BACKTRACE_LOG_ANNOTATION", LUA_NATIVE_CRASHLOG__BACKTRACE_LOG_ANNOTATION);
	}
}
