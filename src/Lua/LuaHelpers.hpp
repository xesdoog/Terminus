#pragma once
#include <sol/sol.hpp>

namespace Terminus::LuaJIT::Helpers
{
	struct SolStrArray
	{
		std::vector<std::string> strings;
		std::vector<const char*> chars;
	};

	SolStrArray SolTbl2StrArr(const sol::table& t);
}
