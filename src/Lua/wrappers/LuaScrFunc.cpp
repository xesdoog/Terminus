#include "LuaScrFunc.hpp"

#include "../LuaModule.hpp"
#include "game/rdr/Scripts.hpp"
#include "core/memory/PointerCalculator.hpp"
#include "script/types.hpp"

#include <bit>

namespace Terminus::LuaJIT
{
	static inline bool EncodeArg(eScrValueType type, const sol::object& value, std::vector<uint64_t>& args)
	{
		switch (type)
		{
		case eScrValueType::Int:
		{
			auto val = value.as<std::optional<int32_t>>();
			if (!val)
				return false;

			args.push_back(static_cast<int64_t>(*val));
			return true;
		}
		case eScrValueType::Float:
		{
			auto val = value.as<std::optional<float>>();
			if (!val)
				return false;

			args.push_back(static_cast<uint64_t>(std::bit_cast<uint32_t>(*val)));
			return true;
		}
		case eScrValueType::Bool:
		{
			auto val = value.as<std::optional<bool>>();
			if (!val)
				return false;

			args.push_back(*val);
			return true;
		}
		case eScrValueType::String:
		{
			auto val = value.as<std::optional<const char*>>();
			if (!val)
				return false;

			args.push_back(reinterpret_cast<uint64_t>(*val));
			return true;
		}
		case eScrValueType::Vector3:
		{
			auto val = value.as<std::optional<Vector3>>();
			if (!val)
				return false;

			args.push_back(std::bit_cast<uint32_t>(val->x));
			args.push_back(std::bit_cast<uint32_t>(val->y));
			args.push_back(std::bit_cast<uint32_t>(val->z));
			return true;
		}
		case eScrValueType::Pointer:
		{
			auto val = value.as<std::optional<PointerCalculator>>();
			if (!val)
				return false;

			args.push_back(reinterpret_cast<uint64_t>(val->As<void*>()));
			return true;
		}
		default: return false;
		}
	}

	LuaScrFuncWrapper::LuaScrFuncWrapper(const std::string& scrName, const std::string& pattern, sol::optional<std::string> funcName) :
	    m_ScrName(scrName),
	    m_Pattern(pattern),
	    m_ScrHash(Joaat(scrName))
	{
		m_ActualScrFunc = std::make_unique<ScriptFunction>(m_ScrHash, SimplePattern(pattern));
		m_Name          = funcName.value_or(pattern);
	}

	sol::object LuaScrFuncWrapper::CallImpl(LuaScrFuncCallFunc callFunc, eScrValueType retType, sol::table argsDefs, sol::this_state s)
	{
		if (!m_ActualScrFunc)
			LOG(FATAL) << "Attempt to call an invalid Lua ScriptFunction!";

		sol::state_view Lua(s);
		std::vector<uint64_t> args{};
		for (const auto& [_, v] : argsDefs)
		{
			if (v.is<sol::table>())
			{
				auto def = v.as<sol::table>();
				if (!EncodeArg(def[1], def[2], args))
				{
					LOG(WARNING) << "Invalid argument for script function";
					return sol::make_object(Lua, sol::nil);
				}
			}
		}

		auto invoke = [&](void* result, std::uint32_t size) {
			((*m_ActualScrFunc).*callFunc)(args, result, size);
		};

		switch (retType)
		{
		case eScrValueType::Void:
		{
			invoke(nullptr, 0);
			return sol::make_object(Lua, sol::nil);
		}
		case eScrValueType::Int:
		{
			int res{};
			invoke(&res, sizeof(res));
			return sol::make_object(Lua, res);
		}
		case eScrValueType::Float:
		{
			float res{};
			invoke(&res, sizeof(res));
			return sol::make_object(Lua, res);
		}
		case eScrValueType::Bool:
		{
			bool res{};
			invoke(&res, sizeof(res));
			return sol::make_object(Lua, res);
		}
		case eScrValueType::String:
		{
			const char* res{};
			invoke(&res, sizeof(res));
			return sol::make_object(Lua, res ? std::string(res) : std::string{});
		}
		case eScrValueType::Vector3:
		{
			Vector3 res{};
			invoke(&res, sizeof(res));
			return sol::make_object(Lua, res);
		}
		case eScrValueType::Pointer:
		{
			void* res{};
			invoke(&res, sizeof(res));
			return sol::make_object(Lua, PointerCalculator(res));
		}
		default: return sol::make_object(Lua, sol::nil);
		}
	}

	sol::object LuaScrFuncWrapper::Call(eScrValueType retType, sol::table argsDefs, sol::this_state s)
	{
		sol::state_view Lua(s);
		if (!Scripts::FindScriptThread(m_ScrHash))
		{
			LOG(WARNING) << "[" << m_Name << "]: Failed to invoke function: Script '" << m_ScrName << "' is not running!";
			return sol::make_object(Lua, sol::nil);
		}

		return CallImpl(&ScriptFunction::Invoke, retType, argsDefs, s);
	}

	sol::object LuaScrFuncWrapper::StaticCall(eScrValueType retType, sol::table argsDefs, sol::this_state s)
	{
		if (Scripts::RequestScript(m_ScrHash))
			return CallImpl(&ScriptFunction::StaticInvoke, retType, argsDefs, s);

		sol::state_view Lua(s);
		LOG(WARNING) << "[" << m_Name << "]: Failed to invoke function: Unable to request script '" << m_ScrName << "'.";
		return sol::make_object(Lua, sol::nil);
	}
}
