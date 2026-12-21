#include "LuaHelpers.hpp"

namespace Terminus::LuaJIT::Helpers
{
	SolStrArray SolTbl2StrArr(const sol::table& t)
	{
		SolStrArray result;
		result.strings.reserve(t.size());
		for (auto&& [i, v] : t)
		{
			if (!v.is<std::string>())
				continue;

			result.strings.emplace_back(v.as<std::string>());
		}

		result.chars.reserve(result.strings.size());
		for (const auto& str : result.strings)
			result.chars.emplace_back(str.c_str());

		return result;
	}
}
