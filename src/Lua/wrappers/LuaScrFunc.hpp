#pragma once

#include "game/rdr/ScriptFunction.hpp"
#include "game/backend/ScriptPatches.hpp"

#include <sol/sol.hpp>

namespace Terminus::LuaJIT
{
	using LuaScrFuncCallFunc = void (ScriptFunction::*)(const std::vector<uint64_t>&, void*, std::uint32_t);

	enum class eScrValueType : uint8_t
	{
		Void,
		Int,
		Float,
		Bool,
		String,
		Vector3,
		Pointer
	};

	class LuaScrFuncWrapper final
	{
	public:
		LuaScrFuncWrapper(const std::string& scrName, const std::string& pattern, sol::optional<std::string> funcName);

		sol::object Call(eScrValueType retType, sol::table argsDefs, sol::this_state s);
		sol::object StaticCall(eScrValueType retType, sol::table argsDefs, sol::this_state s);
	private:
		sol::object CallImpl(LuaScrFuncCallFunc callFunc, eScrValueType retType, sol::table argsDefs, sol::this_state s);
		std::unique_ptr<ScriptFunction> m_ActualScrFunc{nullptr};
		std::string m_Name{};
		std::string m_ScrName{};
		std::string m_Pattern{};
		joaat_t m_ScrHash{0};
	};
}
