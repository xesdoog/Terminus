#pragma once

#include <sol/sol.hpp>

namespace Terminus::LuaJIT
{
	class LuaImGuiLib
	{
	public:
		LuaImGuiLib();
		virtual void Bind(sol::table& imgui) = 0;
	};
}
