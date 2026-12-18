#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static bool LUA_NATIVE_CREW_NETWORK_FIND_GAMERS_IN_CREW(int crewId)
	{
		auto retval = CREW::NETWORK_FIND_GAMERS_IN_CREW(crewId);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CREW_NETWORK_CLAN_SERVICE_IS_VALID()
	{
		auto retval = CREW::NETWORK_CLAN_SERVICE_IS_VALID();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CREW_NETWORK_CLAN_PLAYER_IS_ACTIVE(uintptr_t gamerHandle)
	{
		auto retval = CREW::NETWORK_CLAN_PLAYER_IS_ACTIVE(reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static bool LUA_NATIVE_CREW_NETWORK_CLAN_PLAYER_GET_DESC(uintptr_t clanDesc, int bufferSize, uintptr_t gamerHandle)
	{
		auto retval = CREW::NETWORK_CLAN_PLAYER_GET_DESC(reinterpret_cast<void*>(clanDesc), bufferSize, reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static int LUA_NATIVE_CREW_NETWORK_CLAN_GET_LOCAL_MEMBERSHIPS_COUNT()
	{
		auto retval = CREW::NETWORK_CLAN_GET_LOCAL_MEMBERSHIPS_COUNT();
		return retval;
	}

	static bool LUA_NATIVE_CREW_NETWORK_CLAN_GET_MEMBERSHIP_DESC(uintptr_t memberDesc, int p1)
	{
		auto retval = CREW::NETWORK_CLAN_GET_MEMBERSHIP_DESC(reinterpret_cast<void*>(memberDesc), p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CREW__0x58D378AF2C8765B7(Any p0)
	{
		auto retval = CREW::_0x58D378AF2C8765B7(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CREW__NETWORK_CLAN_INVITE_PLAYER(Any p0)
	{
		auto retval = CREW::_NETWORK_CLAN_INVITE_PLAYER(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CREW__NETWORK_ACCEPT_CLAN_INVITE(int crewInviteIndex)
	{
		auto retval = CREW::_NETWORK_ACCEPT_CLAN_INVITE(crewInviteIndex);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CREW_NETWORK_CLAN_REQUEST_EMBLEM(Any p0)
	{
		auto retval = CREW::NETWORK_CLAN_REQUEST_EMBLEM(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CREW_NETWORK_CLAN_IS_EMBLEM_READY(Any p0, uintptr_t p1)
	{
		auto retval = CREW::NETWORK_CLAN_IS_EMBLEM_READY(p0, reinterpret_cast<void*>(p1));
		return (bool)retval;
	}

	static void LUA_NATIVE_CREW_NETWORK_CLAN_RELEASE_EMBLEM(Any p0)
	{
		CREW::NETWORK_CLAN_RELEASE_EMBLEM(p0);
	}

	static Any LUA_NATIVE_CREW_NETWORK_GET_PRIMARY_CLAN_DATA_CLEAR()
	{
		auto retval = CREW::NETWORK_GET_PRIMARY_CLAN_DATA_CLEAR();
		return retval;
	}

	static bool LUA_NATIVE_CREW_NETWORK_GET_PRIMARY_CLAN_DATA_START(uintptr_t p0, Any p1)
	{
		auto retval = CREW::NETWORK_GET_PRIMARY_CLAN_DATA_START(reinterpret_cast<void*>(p0), p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CREW_NETWORK_GET_PRIMARY_CLAN_DATA_PENDING()
	{
		auto retval = CREW::NETWORK_GET_PRIMARY_CLAN_DATA_PENDING();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CREW_NETWORK_GET_PRIMARY_CLAN_DATA_SUCCESS()
	{
		auto retval = CREW::NETWORK_GET_PRIMARY_CLAN_DATA_SUCCESS();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CREW_NETWORK_GET_PRIMARY_CLAN_DATA_NEW(uintptr_t p0, uintptr_t p1)
	{
		auto retval = CREW::NETWORK_GET_PRIMARY_CLAN_DATA_NEW(reinterpret_cast<void*>(p0), reinterpret_cast<void*>(p1));
		return (bool)retval;
	}

	static Any LUA_NATIVE_CREW__NETWORK_CLAN_SET_ACTIVE(Any p0)
	{
		auto retval = CREW::_NETWORK_CLAN_SET_ACTIVE(p0);
		return retval;
	}

	void RegisterNatives_CREW(sol::state& L)
	{
		auto CREW = L["CREW"].get_or_create<sol::table>();
		CREW.set_function("NETWORK_FIND_GAMERS_IN_CREW", LUA_NATIVE_CREW_NETWORK_FIND_GAMERS_IN_CREW);
		CREW.set_function("NETWORK_CLAN_SERVICE_IS_VALID", LUA_NATIVE_CREW_NETWORK_CLAN_SERVICE_IS_VALID);
		CREW.set_function("NETWORK_CLAN_PLAYER_IS_ACTIVE", LUA_NATIVE_CREW_NETWORK_CLAN_PLAYER_IS_ACTIVE);
		CREW.set_function("NETWORK_CLAN_PLAYER_GET_DESC", LUA_NATIVE_CREW_NETWORK_CLAN_PLAYER_GET_DESC);
		CREW.set_function("NETWORK_CLAN_GET_LOCAL_MEMBERSHIPS_COUNT", LUA_NATIVE_CREW_NETWORK_CLAN_GET_LOCAL_MEMBERSHIPS_COUNT);
		CREW.set_function("NETWORK_CLAN_GET_MEMBERSHIP_DESC", LUA_NATIVE_CREW_NETWORK_CLAN_GET_MEMBERSHIP_DESC);
		CREW.set_function("_0x58D378AF2C8765B7", LUA_NATIVE_CREW__0x58D378AF2C8765B7);
		CREW.set_function("_NETWORK_CLAN_INVITE_PLAYER", LUA_NATIVE_CREW__NETWORK_CLAN_INVITE_PLAYER);
		CREW.set_function("_NETWORK_ACCEPT_CLAN_INVITE", LUA_NATIVE_CREW__NETWORK_ACCEPT_CLAN_INVITE);
		CREW.set_function("NETWORK_CLAN_REQUEST_EMBLEM", LUA_NATIVE_CREW_NETWORK_CLAN_REQUEST_EMBLEM);
		CREW.set_function("NETWORK_CLAN_IS_EMBLEM_READY", LUA_NATIVE_CREW_NETWORK_CLAN_IS_EMBLEM_READY);
		CREW.set_function("NETWORK_CLAN_RELEASE_EMBLEM", LUA_NATIVE_CREW_NETWORK_CLAN_RELEASE_EMBLEM);
		CREW.set_function("NETWORK_GET_PRIMARY_CLAN_DATA_CLEAR", LUA_NATIVE_CREW_NETWORK_GET_PRIMARY_CLAN_DATA_CLEAR);
		CREW.set_function("NETWORK_GET_PRIMARY_CLAN_DATA_START", LUA_NATIVE_CREW_NETWORK_GET_PRIMARY_CLAN_DATA_START);
		CREW.set_function("NETWORK_GET_PRIMARY_CLAN_DATA_PENDING", LUA_NATIVE_CREW_NETWORK_GET_PRIMARY_CLAN_DATA_PENDING);
		CREW.set_function("NETWORK_GET_PRIMARY_CLAN_DATA_SUCCESS", LUA_NATIVE_CREW_NETWORK_GET_PRIMARY_CLAN_DATA_SUCCESS);
		CREW.set_function("NETWORK_GET_PRIMARY_CLAN_DATA_NEW", LUA_NATIVE_CREW_NETWORK_GET_PRIMARY_CLAN_DATA_NEW);
		CREW.set_function("_NETWORK_CLAN_SET_ACTIVE", LUA_NATIVE_CREW__NETWORK_CLAN_SET_ACTIVE);
	}
}
