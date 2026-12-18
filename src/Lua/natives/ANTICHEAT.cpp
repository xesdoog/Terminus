#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static void LUA_NATIVE_ANTICHEAT__REPORT_PLAYER_BAD_SPORT_BEHAVIOR(uintptr_t gamerHandle, int badSportBehaviorType)
	{
		ANTICHEAT::_REPORT_PLAYER_BAD_SPORT_BEHAVIOR(reinterpret_cast<void*>(gamerHandle), badSportBehaviorType);
	}

	void RegisterNatives_ANTICHEAT(sol::state& L)
	{
		auto ANTICHEAT = L["ANTICHEAT"].get_or_create<sol::table>();
		ANTICHEAT.set_function("_REPORT_PLAYER_BAD_SPORT_BEHAVIOR", LUA_NATIVE_ANTICHEAT__REPORT_PLAYER_BAD_SPORT_BEHAVIOR);
	}
}
