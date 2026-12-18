#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static bool LUA_NATIVE_NETWORK_NETWORK_IS_SIGNED_ONLINE()
	{
		auto retval = NETWORK::NETWORK_IS_SIGNED_ONLINE();
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_NP_UNAVAILABLE_REASON()
	{
		auto retval = NETWORK::NETWORK_GET_NP_UNAVAILABLE_REASON();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_HAS_VALID_ROS_CREDENTIALS()
	{
		auto retval = NETWORK::NETWORK_HAS_VALID_ROS_CREDENTIALS();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_CLOUD_AVAILABLE()
	{
		auto retval = NETWORK::NETWORK_IS_CLOUD_AVAILABLE();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_HAS_SOCIAL_CLUB_ACCOUNT()
	{
		auto retval = NETWORK::NETWORK_HAS_SOCIAL_CLUB_ACCOUNT();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_HOST()
	{
		auto retval = NETWORK::NETWORK_IS_HOST();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_HAVE_ONLINE_PRIVILEGES()
	{
		auto retval = NETWORK::NETWORK_HAVE_ONLINE_PRIVILEGES();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_CHECK_USER_CONTENT_PRIVILEGES(int p0)
	{
		auto retval = NETWORK::NETWORK_CHECK_USER_CONTENT_PRIVILEGES(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_CHECK_COMMUNICATION_PRIVILEGES(int p0)
	{
		auto retval = NETWORK::NETWORK_CHECK_COMMUNICATION_PRIVILEGES(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_CAN_VIEW_GAMER_USER_CONTENT(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::NETWORK_CAN_VIEW_GAMER_USER_CONTENT(reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0xF23A6D6C11D8EC15(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::_0xF23A6D6C11D8EC15(reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK__0x3E8CCE6769DB5F34(int p0)
	{
		auto retval = NETWORK::_0x3E8CCE6769DB5F34(p0);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__0xDBDF80673BBA3D65(int p0)
	{
		auto retval = NETWORK::_0xDBDF80673BBA3D65(p0);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SHOW_ACCOUNT_UPGRADE_UI()
	{
		NETWORK::NETWORK_SHOW_ACCOUNT_UPGRADE_UI();
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_PROMOTION_ENABLED()
	{
		auto retval = NETWORK::NETWORK_IS_PROMOTION_ENABLED();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_CUSTOM_UPSELL_ENABLED()
	{
		auto retval = NETWORK::NETWORK_IS_CUSTOM_UPSELL_ENABLED();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SHOULD_SHOW_PROMOTION_DLG()
	{
		auto retval = NETWORK::NETWORK_SHOULD_SHOW_PROMOTION_DLG();
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0xFC6FCF4C03F1BBF6()
	{
		NETWORK::_0xFC6FCF4C03F1BBF6();
	}

	static Any LUA_NATIVE_NETWORK__0x160F0CE6D76A39C9()
	{
		auto retval = NETWORK::_0x160F0CE6D76A39C9();
		return retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_PROMOTION_DLG_SEEN_COUNT()
	{
		auto retval = NETWORK::NETWORK_GET_PROMOTION_DLG_SEEN_COUNT();
		return retval;
	}

	static void LUA_NATIVE_NETWORK__0xE5FF65CFF5160752()
	{
		NETWORK::_0xE5FF65CFF5160752();
	}

	static std::tuple<bool, int> LUA_NATIVE_NETWORK_NETWORK_CAN_ACCESS_MULTIPLAYER(int loadingState)
	{
		auto retval = NETWORK::NETWORK_CAN_ACCESS_MULTIPLAYER(&loadingState);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = loadingState;
		return return_values;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_CHECK_ACCESS_AND_ALERT_IF_FAIL()
	{
		auto retval = NETWORK::NETWORK_CHECK_ACCESS_AND_ALERT_IF_FAIL();
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK__NETWORK_GET_GLOBAL_ENTITY_FLAGS(Entity entity)
	{
		auto retval = NETWORK::_NETWORK_GET_GLOBAL_ENTITY_FLAGS(entity);
		return retval;
	}

	static void LUA_NATIVE_NETWORK__0xA95470DA137587F5(bool p0)
	{
		NETWORK::_0xA95470DA137587F5(p0);
	}

	static Any LUA_NATIVE_NETWORK__0xBB697756309D77EE(bool p0)
	{
		auto retval = NETWORK::_0xBB697756309D77EE(p0);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_HAS_COMPLETED_MP_INTRO_FLOW_ON_CURRENT_SLOT()
	{
		auto retval = NETWORK::_NETWORK_HAS_COMPLETED_MP_INTRO_FLOW_ON_CURRENT_SLOT();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SET_COMPLETED_MP_INTRO_FLOW_ON_CURRENT_SLOT(bool completed)
	{
		auto retval = NETWORK::NETWORK_SET_COMPLETED_MP_INTRO_FLOW_ON_CURRENT_SLOT(completed);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0xD7D0DF27CB1765B5(int p0)
	{
		auto retval = NETWORK::_0xD7D0DF27CB1765B5(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SET_MP_MISSION_FLAG_ON_CURRENT_SLOT(bool enabled, int flagIndex)
	{
		auto retval = NETWORK::NETWORK_SET_MP_MISSION_FLAG_ON_CURRENT_SLOT(enabled, flagIndex);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0x3E74A687A73979C6(bool p0)
	{
		NETWORK::_0x3E74A687A73979C6(p0);
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SESSION_IS_PRIVATE()
	{
		auto retval = NETWORK::NETWORK_SESSION_IS_PRIVATE();
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__NETWORK_SESSION_GET_SESSION_ID(uintptr_t sessionId)
	{
		NETWORK::_NETWORK_SESSION_GET_SESSION_ID(reinterpret_cast<void*>(sessionId));
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_SESSION_ARE_SESSION_IDS_EQUAL(uintptr_t sessionId1, uintptr_t sessionId2)
	{
		auto retval = NETWORK::_NETWORK_SESSION_ARE_SESSION_IDS_EQUAL(reinterpret_cast<void*>(sessionId1), reinterpret_cast<void*>(sessionId2));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_REQUEST_SESSION_SEAMLESS(int flags, int seamlessType, uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::NETWORK_REQUEST_SESSION_SEAMLESS(flags, seamlessType, reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SESSION_REQUEST_SESSION_SEAMLESS(int flags, int seamlessType, int userHash, uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::NETWORK_SESSION_REQUEST_SESSION_SEAMLESS(flags, seamlessType, userHash, reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SESSION_REQUEST_SESSION_COMPETITIVE(int flags, int matchType, int userHash, int p3, uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::NETWORK_SESSION_REQUEST_SESSION_COMPETITIVE(flags, matchType, userHash, p3, reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SESSION_REQUEST_SESSION_PRIVATE(int flags, int numPlayers, int userHash, uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::NETWORK_SESSION_REQUEST_SESSION_PRIVATE(flags, numPlayers, userHash, reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_SESSION_REQUEST_SESSION_ON_CALL(int flags, int category, uintptr_t p2, int userHash, uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::_NETWORK_SESSION_REQUEST_SESSION_ON_CALL(flags, category, reinterpret_cast<void*>(p2), userHash, reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_SESSION_REQUEST_SESSION_NOMINATED(int flags, int userHash, int p2, uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::_NETWORK_SESSION_REQUEST_SESSION_NOMINATED(flags, userHash, p2, reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SESSION_IS_SESSION_REQUEST_ID_VALID(uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::NETWORK_SESSION_IS_SESSION_REQUEST_ID_VALID(reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_SESSION_GET_SESSION_TYPE()
	{
		auto retval = NETWORK::NETWORK_SESSION_GET_SESSION_TYPE();
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0x1413B6BF27AB7A95()
	{
		auto retval = NETWORK::_0x1413B6BF27AB7A95();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SESSION_IS_ANY_REQUEST_IN_PROGRESS()
	{
		auto retval = NETWORK::NETWORK_SESSION_IS_ANY_REQUEST_IN_PROGRESS();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0xAFA14F98327791CE(uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::_0xAFA14F98327791CE(reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SESSION_IS_REQUEST_IN_PROGRESS(uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::NETWORK_SESSION_IS_REQUEST_IN_PROGRESS(reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_SESSION_IS_REQUEST_IN_PROGRESS_BY_QUEUE_GROUP(int queueGroup)
	{
		auto retval = NETWORK::_NETWORK_SESSION_IS_REQUEST_IN_PROGRESS_BY_QUEUE_GROUP(queueGroup);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_SESSION_CANCEL_REQUEST(uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::_NETWORK_SESSION_CANCEL_REQUEST(reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0xA6F1BAABFF6AD7B9(uintptr_t p0)
	{
		NETWORK::_0xA6F1BAABFF6AD7B9(reinterpret_cast<void*>(p0));
	}

	static std::tuple<int, int> LUA_NATIVE_NETWORK__NETWORK_SESSION_GET_SESSION_REQUEST_RESULT(uintptr_t sessionRequestId, int p1)
	{
		auto retval = NETWORK::_NETWORK_SESSION_GET_SESSION_REQUEST_RESULT(reinterpret_cast<void*>(sessionRequestId), &p1);
		std::tuple<int, int> return_values{};
		std::get<0>(return_values) = retval;
		std::get<1>(return_values) = p1;
		return return_values;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SESSION_IS_REQUEST_PENDING_TRANSITION(uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::NETWORK_SESSION_IS_REQUEST_PENDING_TRANSITION(reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_SESSION_TRANSITION_TO_SESSION(uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::_NETWORK_SESSION_TRANSITION_TO_SESSION(reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_SESSION_IS_NSRR_SUCCESS(uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::_NETWORK_SESSION_IS_NSRR_SUCCESS(reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SESSION_LEFT_QUEUE_OR_REQUESTED_SESSION(uintptr_t sessionRequestId)
	{
		auto retval = NETWORK::NETWORK_SESSION_LEFT_QUEUE_OR_REQUESTED_SESSION(reinterpret_cast<void*>(sessionRequestId));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SESSION_LEAVE_SESSION()
	{
		auto retval = NETWORK::NETWORK_SESSION_LEAVE_SESSION();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SESSION_IS_TRANSITIONING()
	{
		auto retval = NETWORK::NETWORK_SESSION_IS_TRANSITIONING();
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__NETWORK_SESSION_SHUTDOWN()
	{
		NETWORK::_NETWORK_SESSION_SHUTDOWN();
	}

	static void LUA_NATIVE_NETWORK__NETWORK_SESSION_PLAYLIST_GO_TO_NEXT_CONTENT()
	{
		NETWORK::_NETWORK_SESSION_PLAYLIST_GO_TO_NEXT_CONTENT();
	}

	static void LUA_NATIVE_NETWORK__NETWORK_SESSION_PLAYLIST_GET_UPCOMING_CONTENT()
	{
		NETWORK::_NETWORK_SESSION_PLAYLIST_GET_UPCOMING_CONTENT();
	}

	static void LUA_NATIVE_NETWORK_NETWORK_DISABLE_REALTIME_MULTIPLAYER()
	{
		NETWORK::NETWORK_DISABLE_REALTIME_MULTIPLAYER();
	}

	static void LUA_NATIVE_NETWORK__0x71FA2D1880C48032(bool p0)
	{
		NETWORK::_0x71FA2D1880C48032(p0);
	}

	static std::tuple<int, int, int> LUA_NATIVE_NETWORK_NETWORK_GET_GLOBAL_MULTIPLAYER_CLOCK(int hours, int minutes, int seconds)
	{
		NETWORK::NETWORK_GET_GLOBAL_MULTIPLAYER_CLOCK(&hours, &minutes, &seconds);
		std::tuple<int, int, int> return_values{};
		std::get<0>(return_values) = hours;
		std::get<1>(return_values) = minutes;
		std::get<2>(return_values) = seconds;
		return return_values;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_CLEAR_CLOCK_TIME_OVERRIDE()
	{
		NETWORK::NETWORK_CLEAR_CLOCK_TIME_OVERRIDE();
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_CLOCK_TIME_OVERRIDDEN()
	{
		auto retval = NETWORK::NETWORK_IS_CLOCK_TIME_OVERRIDDEN();
		return (bool)retval;
	}

	static std::tuple<bool, int, int, int> LUA_NATIVE_NETWORK_NETWORK_GET_GLOBAL_CLOCK(int hour, int minute, int second)
	{
		auto retval = NETWORK::NETWORK_GET_GLOBAL_CLOCK(&hour, &minute, &second);
		std::tuple<bool, int, int, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = hour;
		std::get<2>(return_values) = minute;
		std::get<3>(return_values) = second;
		return return_values;
	}

	static void LUA_NATIVE_NETWORK__NETWORK_CLOCK_TIME_OVERRIDE(int hour, int minute, int second, int transitionTime, bool pauseClock)
	{
		NETWORK::_NETWORK_CLOCK_TIME_OVERRIDE(hour, minute, second, transitionTime, pauseClock);
	}

	static void LUA_NATIVE_NETWORK__NETWORK_CLOCK_TIME_OVERRIDE_2(int hour, int minute, int second, int transitionTime, bool pauseClock, bool clockwise)
	{
		NETWORK::_NETWORK_CLOCK_TIME_OVERRIDE_2(hour, minute, second, transitionTime, pauseClock, clockwise);
	}

	static void LUA_NATIVE_NETWORK__NETWORK_CLEAR_CLOCK_OVERRIDE_OVERTIME(int milliseconds)
	{
		NETWORK::_NETWORK_CLEAR_CLOCK_OVERRIDE_OVERTIME(milliseconds);
	}

	static bool LUA_NATIVE_NETWORK__0x0E54D4DA6018FF8E()
	{
		auto retval = NETWORK::_0x0E54D4DA6018FF8E();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_FINDING_GAMERS()
	{
		auto retval = NETWORK::NETWORK_IS_FINDING_GAMERS();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_DID_FIND_GAMERS_SUCCEED()
	{
		auto retval = NETWORK::NETWORK_DID_FIND_GAMERS_SUCCEED();
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK__0x7BCA0A3972708436(uintptr_t outData, int p1)
	{
		auto retval = NETWORK::_0x7BCA0A3972708436(reinterpret_cast<void*>(outData), p1);
		return retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_CLEAR_FOUND_GAMERS()
	{
		NETWORK::NETWORK_CLEAR_FOUND_GAMERS();
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_GET_GAMER_SESSION_FROM_HANDLE(uintptr_t data, int count)
	{
		auto retval = NETWORK::_NETWORK_GET_GAMER_SESSION_FROM_HANDLE(reinterpret_cast<void*>(data), count);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_HAS_CURRENT_GET_GAMER_STATUS_STARTED()
	{
		auto retval = NETWORK::_NETWORK_HAS_CURRENT_GET_GAMER_STATUS_STARTED();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_DID_GET_GAMER_STATUS_SUCCEED()
	{
		auto retval = NETWORK::NETWORK_DID_GET_GAMER_STATUS_SUCCEED();
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK__NETWORK_GET_GAMER_STATUS(uintptr_t gamerHandle, int p1)
	{
		auto retval = NETWORK::_NETWORK_GET_GAMER_STATUS(reinterpret_cast<void*>(gamerHandle), p1);
		return retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_CLEAR_GET_GAMER_STATUS()
	{
		NETWORK::NETWORK_CLEAR_GET_GAMER_STATUS();
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_SCRIPT_READY_FOR_EVENTS(bool toggle)
	{
		NETWORK::NETWORK_SET_SCRIPT_READY_FOR_EVENTS(toggle);
	}

	static bool LUA_NATIVE_NETWORK__0x316FD416C432C761()
	{
		auto retval = NETWORK::_0x316FD416C432C761();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0x062842D61D0D53FD()
	{
		auto retval = NETWORK::_0x062842D61D0D53FD();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_GAME_IN_PROGRESS()
	{
		auto retval = NETWORK::NETWORK_IS_GAME_IN_PROGRESS();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_SESSION_ACTIVE()
	{
		auto retval = NETWORK::NETWORK_IS_SESSION_ACTIVE();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_IN_SESSION()
	{
		auto retval = NETWORK::NETWORK_IS_IN_SESSION();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_IS_IN_SESSION_LOBBY()
	{
		auto retval = NETWORK::_NETWORK_IS_IN_SESSION_LOBBY();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_SESSION_STARTED()
	{
		auto retval = NETWORK::NETWORK_IS_SESSION_STARTED();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_CAN_SESSION_END()
	{
		auto retval = NETWORK::NETWORK_CAN_SESSION_END();
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_GAME_MODE()
	{
		auto retval = NETWORK::NETWORK_GET_GAME_MODE();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_SESSION_ADD_SESSION_FLAGS(int flags)
	{
		auto retval = NETWORK::_NETWORK_SESSION_ADD_SESSION_FLAGS(flags);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_SESSION_REMOVE_SESSION_FLAGS(int flags)
	{
		auto retval = NETWORK::NETWORK_SESSION_REMOVE_SESSION_FLAGS(flags);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_SESSION_GET_SESSION_FLAGS()
	{
		auto retval = NETWORK::NETWORK_SESSION_GET_SESSION_FLAGS();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_SESSION_SET_PLAYER_FLAGS(int flags)
	{
		auto retval = NETWORK::_NETWORK_SESSION_SET_PLAYER_FLAGS(flags);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_SESSION_REMOVE_PLAYER_FLAGS(int flags)
	{
		auto retval = NETWORK::_NETWORK_SESSION_REMOVE_PLAYER_FLAGS(flags);
		return (bool)retval;
	}

	static Player LUA_NATIVE_NETWORK__NETWORK_GET_SESSION_HOST()
	{
		auto retval = NETWORK::_NETWORK_GET_SESSION_HOST();
		return retval;
	}

	static Any LUA_NATIVE_NETWORK__0xD3A3C8B9F3BDEF81()
	{
		auto retval = NETWORK::_0xD3A3C8B9F3BDEF81();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__0x18B94666CF610AEB()
	{
		auto retval = NETWORK::_0x18B94666CF610AEB();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0x981146E5C9CE9250(int inviteIndex)
	{
		auto retval = NETWORK::_0x981146E5C9CE9250(inviteIndex);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK__0xBF8276E51761F9DA()
	{
		auto retval = NETWORK::_0xBF8276E51761F9DA();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__0xDCA4A74135E1DEA5(Any p0)
	{
		auto retval = NETWORK::_0xDCA4A74135E1DEA5(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_HAS_PENDING_INVITE_FAILURE()
	{
		auto retval = NETWORK::NETWORK_HAS_PENDING_INVITE_FAILURE();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_CAN_RECEIVE_INVITE_FROM_HANDLE(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::_NETWORK_CAN_RECEIVE_INVITE_FROM_HANDLE(reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0x704F92B3AF20D857(bool setting)
	{
		NETWORK::_0x704F92B3AF20D857(setting);
	}

	static void LUA_NATIVE_NETWORK__0xF342F6BD0A8287D5(Any p0)
	{
		NETWORK::_0xF342F6BD0A8287D5(p0);
	}

	static void LUA_NATIVE_NETWORK__0xD39A72AE5EBD57E5()
	{
		NETWORK::_0xD39A72AE5EBD57E5();
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_SEND_SESSION_INVITE(uintptr_t gamerHandle, sol::stack_object contentId, uintptr_t data, int dataSize, int p4, int flags)
	{
		auto retval = NETWORK::_NETWORK_SEND_SESSION_INVITE(reinterpret_cast<void*>(gamerHandle), contentId.is<const char*>() ? contentId.as<const char*>() : nullptr, reinterpret_cast<void*>(data), dataSize, p4, flags);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0xD1FFB246F4E088AC(int p0)
	{
		auto retval = NETWORK::_0xD1FFB246F4E088AC(p0);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK__0x27B1AE4D8C652F08(int p0)
	{
		auto retval = NETWORK::_0x27B1AE4D8C652F08(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0x6C27442A225A241A(int p0)
	{
		auto retval = NETWORK::_0x6C27442A225A241A(p0);
		return retval;
	}

	static const char* LUA_NATIVE_NETWORK__0xE59F4924BD3A718D(int p0)
	{
		auto retval = NETWORK::_0xE59F4924BD3A718D(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0x78271BC02AE9AF83(int p0)
	{
		auto retval = NETWORK::_0x78271BC02AE9AF83(p0);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__0x16EFB123C4451032(int p0, uintptr_t gamerHandle)
	{
		auto retval = NETWORK::_0x16EFB123C4451032(p0, reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static const char* LUA_NATIVE_NETWORK__0xE79BA3BC265895DA(int p0)
	{
		auto retval = NETWORK::_0xE79BA3BC265895DA(p0);
		return retval;
	}

	static Any LUA_NATIVE_NETWORK__0xC0CFFDA87C2C163D(int p0, Any p1, int p2)
	{
		auto retval = NETWORK::_0xC0CFFDA87C2C163D(p0, p1, p2);
		return retval;
	}

	static Any LUA_NATIVE_NETWORK__0x5ED39DA62BEB1330(int p0)
	{
		auto retval = NETWORK::_0x5ED39DA62BEB1330(p0);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_ACCEPT_RS_INVITE(int p0)
	{
		auto retval = NETWORK::NETWORK_ACCEPT_RS_INVITE(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0x3AA0CDC63696166D(int p0)
	{
		auto retval = NETWORK::_0x3AA0CDC63696166D(p0);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_REQUEST_JOIN(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::NETWORK_REQUEST_JOIN(reinterpret_cast<void*>(gamerHandle));
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0xE8E633215471BB5D(Any p0)
	{
		auto retval = NETWORK::_0xE8E633215471BB5D(p0);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__0xA2837A5E21FB5A58(Any p0)
	{
		auto retval = NETWORK::_0xA2837A5E21FB5A58(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0xE39600E50D608693(Any p0, Any p1)
	{
		auto retval = NETWORK::_0xE39600E50D608693(p0, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0xD7BAD4062074B9C1(Any p0)
	{
		auto retval = NETWORK::_0xD7BAD4062074B9C1(p0);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK__0xCA58D4FD20D70F24(Any p0)
	{
		auto retval = NETWORK::_0xCA58D4FD20D70F24(p0);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__0xC028B3F52C707C49(Any p0)
	{
		auto retval = NETWORK::_0xC028B3F52C707C49(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_PLATFORM_INVITE_PENDING()
	{
		auto retval = NETWORK::NETWORK_IS_PLATFORM_INVITE_PENDING();
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0x5B9C6AC118FD4774()
	{
		NETWORK::_0x5B9C6AC118FD4774();
	}

	static int LUA_NATIVE_NETWORK__NETWORK_GET_PLATFORM_INVITE_ID()
	{
		auto retval = NETWORK::_NETWORK_GET_PLATFORM_INVITE_ID();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_ACTION_PLATFORM_INVITE()
	{
		auto retval = NETWORK::NETWORK_ACTION_PLATFORM_INVITE();
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_CLEAR_PLATFORM_INVITE()
	{
		NETWORK::NETWORK_CLEAR_PLATFORM_INVITE();
	}

	static void LUA_NATIVE_NETWORK__0x603469298A4308AF(bool p0)
	{
		NETWORK::_0x603469298A4308AF(p0);
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_ARE_ONLINE_NOTIFICATIONS_SHOWN_IN_STORY_MODE()
	{
		auto retval = NETWORK::_NETWORK_ARE_ONLINE_NOTIFICATIONS_SHOWN_IN_STORY_MODE();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_IN_PLATFORM_PARTY()
	{
		auto retval = NETWORK::NETWORK_IS_IN_PLATFORM_PARTY();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_ARE_PLAYERS_IN_SAME_PLATFORM_PARTY(uintptr_t gamerHandle1, uintptr_t gamerHandle2)
	{
		auto retval = NETWORK::_NETWORK_ARE_PLAYERS_IN_SAME_PLATFORM_PARTY(reinterpret_cast<void*>(gamerHandle1), reinterpret_cast<void*>(gamerHandle2));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_IN_PLATFORM_PARTY_CHAT()
	{
		auto retval = NETWORK::NETWORK_IS_IN_PLATFORM_PARTY_CHAT();
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SEED_RANDOM_NUMBER_GENERATOR(int seed)
	{
		NETWORK::NETWORK_SEED_RANDOM_NUMBER_GENERATOR(seed);
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_RANDOM_INT_RANGED(int rangeStart, int rangeEnd)
	{
		auto retval = NETWORK::NETWORK_GET_RANDOM_INT_RANGED(rangeStart, rangeEnd);
		return retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_THIS_SCRIPT_IS_NETWORK_SCRIPT(int maxNumMissionParticipants, bool p1, int instanceId)
	{
		NETWORK::NETWORK_SET_THIS_SCRIPT_IS_NETWORK_SCRIPT(maxNumMissionParticipants, p1, instanceId);
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_GET_THIS_SCRIPT_IS_NETWORK_SCRIPT()
	{
		auto retval = NETWORK::NETWORK_GET_THIS_SCRIPT_IS_NETWORK_SCRIPT();
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_MAX_NUM_PARTICIPANTS()
	{
		auto retval = NETWORK::NETWORK_GET_MAX_NUM_PARTICIPANTS();
		return retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_NUM_PARTICIPANTS()
	{
		auto retval = NETWORK::NETWORK_GET_NUM_PARTICIPANTS();
		return retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_SCRIPT_STATUS()
	{
		auto retval = NETWORK::NETWORK_GET_SCRIPT_STATUS();
		return retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_REGISTER_HOST_BROADCAST_VARIABLES(Any p0, Any p1, Any p2)
	{
		NETWORK::NETWORK_REGISTER_HOST_BROADCAST_VARIABLES(p0, p1, p2);
	}

	static std::tuple<int, int> LUA_NATIVE_NETWORK__NETWORK_GET_SIZE_OF_HOST_BROADCAST_DATA_STORAGE(int p0)
	{
		auto retval = NETWORK::_NETWORK_GET_SIZE_OF_HOST_BROADCAST_DATA_STORAGE(&p0);
		std::tuple<int, int> return_values{};
		std::get<0>(return_values) = retval;
		std::get<1>(return_values) = p0;
		return return_values;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_REGISTER_PLAYER_BROADCAST_VARIABLES(Any p0, Any p1, Any p2)
	{
		NETWORK::NETWORK_REGISTER_PLAYER_BROADCAST_VARIABLES(p0, p1, p2);
	}

	static std::tuple<int, int> LUA_NATIVE_NETWORK__NETWORK_GET_SIZE_OF_PLAYER_BROADCAST_DATA_STORAGE(int p0)
	{
		auto retval = NETWORK::_NETWORK_GET_SIZE_OF_PLAYER_BROADCAST_DATA_STORAGE(&p0);
		std::tuple<int, int> return_values{};
		std::get<0>(return_values) = retval;
		std::get<1>(return_values) = p0;
		return return_values;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_HAS_RECEIVED_HOST_BROADCAST_DATA()
	{
		auto retval = NETWORK::NETWORK_HAS_RECEIVED_HOST_BROADCAST_DATA();
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_PLAYER_INDEX(Player player)
	{
		auto retval = NETWORK::NETWORK_GET_PLAYER_INDEX(player);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_PARTICIPANT_INDEX(int index)
	{
		auto retval = NETWORK::NETWORK_GET_PARTICIPANT_INDEX(index);
		return retval;
	}

	static Player LUA_NATIVE_NETWORK_NETWORK_GET_PLAYER_INDEX_FROM_PED(Ped ped)
	{
		auto retval = NETWORK::NETWORK_GET_PLAYER_INDEX_FROM_PED(ped);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_NUM_CONNECTED_PLAYERS()
	{
		auto retval = NETWORK::NETWORK_GET_NUM_CONNECTED_PLAYERS();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_CONNECTED(Player player)
	{
		auto retval = NETWORK::NETWORK_IS_PLAYER_CONNECTED(player);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_TOTAL_NUM_PLAYERS()
	{
		auto retval = NETWORK::NETWORK_GET_TOTAL_NUM_PLAYERS();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_PARTICIPANT_ACTIVE(int p0)
	{
		auto retval = NETWORK::NETWORK_IS_PARTICIPANT_ACTIVE(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_ACTIVE(Player player)
	{
		auto retval = NETWORK::NETWORK_IS_PLAYER_ACTIVE(player);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_A_PARTICIPANT(Player player)
	{
		auto retval = NETWORK::NETWORK_IS_PLAYER_A_PARTICIPANT(player);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_HOST_OF_THIS_SCRIPT()
	{
		auto retval = NETWORK::NETWORK_IS_HOST_OF_THIS_SCRIPT();
		return (bool)retval;
	}

	static Player LUA_NATIVE_NETWORK_NETWORK_GET_HOST_OF_THIS_SCRIPT()
	{
		auto retval = NETWORK::NETWORK_GET_HOST_OF_THIS_SCRIPT();
		return retval;
	}

	static Player LUA_NATIVE_NETWORK_NETWORK_GET_HOST_OF_SCRIPT(sol::stack_object scriptName, int p1, int p2)
	{
		auto retval = NETWORK::NETWORK_GET_HOST_OF_SCRIPT(scriptName.is<const char*>() ? scriptName.as<const char*>() : nullptr, p1, p2);
		return retval;
	}

	static Player LUA_NATIVE_NETWORK_NETWORK_GET_HOST_OF_THREAD(int threadId)
	{
		auto retval = NETWORK::NETWORK_GET_HOST_OF_THREAD(threadId);
		return retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_MISSION_FINISHED()
	{
		NETWORK::NETWORK_SET_MISSION_FINISHED();
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_SCRIPT_ACTIVE(sol::stack_object scriptName, int p1, bool p2, int p3)
	{
		auto retval = NETWORK::NETWORK_IS_SCRIPT_ACTIVE(scriptName.is<const char*>() ? scriptName.as<const char*>() : nullptr, p1, p2, p3);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_SCRIPT_ACTIVE_BY_HASH(Hash scriptHash, int p1, bool p2, int p3)
	{
		auto retval = NETWORK::NETWORK_IS_SCRIPT_ACTIVE_BY_HASH(scriptHash, p1, p2, p3);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_IS_THREAD_ACTIVE(int threadId)
	{
		auto retval = NETWORK::_NETWORK_IS_THREAD_ACTIVE(threadId);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK__NETWORK_GET_INSTANCE_ID_OF_THREAD(int threadId)
	{
		auto retval = NETWORK::_NETWORK_GET_INSTANCE_ID_OF_THREAD(threadId);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_NUM_SCRIPT_PARTICIPANTS(sol::stack_object scriptName, int instanceId, Hash position)
	{
		auto retval = NETWORK::NETWORK_GET_NUM_SCRIPT_PARTICIPANTS(scriptName.is<const char*>() ? scriptName.as<const char*>() : nullptr, instanceId, position);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_INSTANCE_ID_OF_THIS_SCRIPT()
	{
		auto retval = NETWORK::NETWORK_GET_INSTANCE_ID_OF_THIS_SCRIPT();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_A_PARTICIPANT_ON_SCRIPT(Player p0, uintptr_t p1, Any p2)
	{
		auto retval = NETWORK::NETWORK_IS_PLAYER_A_PARTICIPANT_ON_SCRIPT(p0, reinterpret_cast<void*>(p1), p2);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_PREVENT_SCRIPT_HOST_MIGRATION()
	{
		NETWORK::NETWORK_PREVENT_SCRIPT_HOST_MIGRATION();
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_FEATURE_SUPPORTED(int featureId)
	{
		auto retval = NETWORK::NETWORK_IS_FEATURE_SUPPORTED(featureId);
		return (bool)retval;
	}

	static Player LUA_NATIVE_NETWORK_PARTICIPANT_ID()
	{
		auto retval = NETWORK::PARTICIPANT_ID();
		return retval;
	}

	static int LUA_NATIVE_NETWORK_PARTICIPANT_ID_TO_INT()
	{
		auto retval = NETWORK::PARTICIPANT_ID_TO_INT();
		return retval;
	}

	static std::tuple<int, Hash> LUA_NATIVE_NETWORK_NETWORK_GET_DESTROYER_OF_NETWORK_ID(int netId, Hash weaponHash)
	{
		auto retval = NETWORK::NETWORK_GET_DESTROYER_OF_NETWORK_ID(netId, &weaponHash);
		std::tuple<int, Hash> return_values{};
		std::get<0>(return_values) = retval;
		std::get<1>(return_values) = weaponHash;
		return return_values;
	}

	static Player LUA_NATIVE_NETWORK__0x6CF82A7F65A5AD5F(Ped ped, uintptr_t p1)
	{
		auto retval = NETWORK::_0x6CF82A7F65A5AD5F(ped, reinterpret_cast<void*>(p1));
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__0x236321F1178A5446(Player player, Ped ped, uintptr_t p2)
	{
		auto retval = NETWORK::_0x236321F1178A5446(player, ped, reinterpret_cast<void*>(p2));
		return (bool)retval;
	}

	static std::tuple<bool, int> LUA_NATIVE_NETWORK_NETWORK_GET_ASSISTED_DAMAGE_OF_ENTITY(Player player, Entity entity, int p2)
	{
		auto retval = NETWORK::NETWORK_GET_ASSISTED_DAMAGE_OF_ENTITY(player, entity, &p2);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = p2;
		return return_values;
	}

	static std::tuple<Entity, Hash> LUA_NATIVE_NETWORK_NETWORK_GET_ENTITY_KILLER_OF_PLAYER(Player player, Hash weaponHash)
	{
		auto retval = NETWORK::NETWORK_GET_ENTITY_KILLER_OF_PLAYER(player, &weaponHash);
		std::tuple<Entity, Hash> return_values{};
		std::get<0>(return_values) = retval;
		std::get<1>(return_values) = weaponHash;
		return return_values;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_RESURRECT_LOCAL_PLAYER(float x, float y, float z, float heading, int p4, bool p5, Any p6, bool p7)
	{
		NETWORK::NETWORK_RESURRECT_LOCAL_PLAYER(x, y, z, heading, p4, p5, p6, p7);
	}

	static void LUA_NATIVE_NETWORK__NETWORK_RESURRECT_LOCAL_PLAYER_2(uintptr_t args)
	{
		NETWORK::_NETWORK_RESURRECT_LOCAL_PLAYER_2(reinterpret_cast<void*>(args));
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_LOCAL_PLAYER_INVINCIBLE_TIME(int time)
	{
		NETWORK::NETWORK_SET_LOCAL_PLAYER_INVINCIBLE_TIME(time);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_LOCAL_PLAYER_SYNC_LOOK_AT(bool toggle)
	{
		NETWORK::NETWORK_SET_LOCAL_PLAYER_SYNC_LOOK_AT(toggle);
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_HAS_ENTITY_BEEN_REGISTERED_WITH_THIS_THREAD(Entity entity)
	{
		auto retval = NETWORK::NETWORK_HAS_ENTITY_BEEN_REGISTERED_WITH_THIS_THREAD(entity);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_NETWORK_ID_FROM_ENTITY(Entity entity)
	{
		auto retval = NETWORK::NETWORK_GET_NETWORK_ID_FROM_ENTITY(entity);
		return retval;
	}

	static Entity LUA_NATIVE_NETWORK_NETWORK_GET_ENTITY_FROM_NETWORK_ID(int netId)
	{
		auto retval = NETWORK::NETWORK_GET_ENTITY_FROM_NETWORK_ID(netId);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_GET_ENTITY_IS_NETWORKED(Entity entity)
	{
		auto retval = NETWORK::NETWORK_GET_ENTITY_IS_NETWORKED(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_REGISTER_ENTITY_AS_NETWORKED(Entity entity)
	{
		NETWORK::NETWORK_REGISTER_ENTITY_AS_NETWORKED(entity);
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_DOES_NETWORK_ID_EXIST(int netID)
	{
		auto retval = NETWORK::NETWORK_DOES_NETWORK_ID_EXIST(netID);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0x950ACD8F05B7B9DF(Entity entity)
	{
		auto retval = NETWORK::_0x950ACD8F05B7B9DF(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_REQUEST_CONTROL_OF_NETWORK_ID(int netId)
	{
		auto retval = NETWORK::NETWORK_REQUEST_CONTROL_OF_NETWORK_ID(netId);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_HAS_CONTROL_OF_NETWORK_ID(int netId)
	{
		auto retval = NETWORK::NETWORK_HAS_CONTROL_OF_NETWORK_ID(netId);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_REQUEST_CONTROL_OF_ENTITY(Entity entity)
	{
		auto retval = NETWORK::NETWORK_REQUEST_CONTROL_OF_ENTITY(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_REQUEST_CONTROL_OF_ANIM_SCENE(AnimScene animScene)
	{
		auto retval = NETWORK::_NETWORK_REQUEST_CONTROL_OF_ANIM_SCENE(animScene);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_REQUEST_CONTROL_OF_PICKUP_PLACEMENT(Any p0)
	{
		auto retval = NETWORK::NETWORK_REQUEST_CONTROL_OF_PICKUP_PLACEMENT(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_HAS_CONTROL_OF_ENTITY(Entity entity)
	{
		auto retval = NETWORK::NETWORK_HAS_CONTROL_OF_ENTITY(entity);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_HAS_CONTROL_OF_PICKUP(Pickup pickup)
	{
		auto retval = NETWORK::NETWORK_HAS_CONTROL_OF_PICKUP(pickup);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_HAS_CONTROL_OF_ANIM_SCENE(AnimScene animScene)
	{
		auto retval = NETWORK::_NETWORK_HAS_CONTROL_OF_ANIM_SCENE(animScene);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_HAS_CONTROL_OF_PICKUP_PLACEMENT(Any p0)
	{
		auto retval = NETWORK::NETWORK_HAS_CONTROL_OF_PICKUP_PLACEMENT(p0);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK__0xF260AF6F43953316(ScrHandle handle)
	{
		auto retval = NETWORK::_0xF260AF6F43953316(handle);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_VEH_TO_NET(Vehicle vehicle)
	{
		auto retval = NETWORK::VEH_TO_NET(vehicle);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_PED_TO_NET(Ped ped)
	{
		auto retval = NETWORK::PED_TO_NET(ped);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_OBJ_TO_NET(Object object)
	{
		auto retval = NETWORK::OBJ_TO_NET(object);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__ANIM_SCENE_TO_NET(AnimScene animScene)
	{
		auto retval = NETWORK::_ANIM_SCENE_TO_NET(animScene);
		return retval;
	}

	static Vehicle LUA_NATIVE_NETWORK_NET_TO_VEH(int netHandle)
	{
		auto retval = NETWORK::NET_TO_VEH(netHandle);
		return retval;
	}

	static Ped LUA_NATIVE_NETWORK_NET_TO_PED(int netHandle)
	{
		auto retval = NETWORK::NET_TO_PED(netHandle);
		return retval;
	}

	static Object LUA_NATIVE_NETWORK_NET_TO_OBJ(int netHandle)
	{
		auto retval = NETWORK::NET_TO_OBJ(netHandle);
		return retval;
	}

	static Entity LUA_NATIVE_NETWORK_NET_TO_ENT(int netHandle)
	{
		auto retval = NETWORK::NET_TO_ENT(netHandle);
		return retval;
	}

	static AnimScene LUA_NATIVE_NETWORK__NET_TO_ANIM_SCENE(int netId)
	{
		auto retval = NETWORK::_NET_TO_ANIM_SCENE(netId);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__PROPSET_TO_NET(PropSet propSet)
	{
		auto retval = NETWORK::_PROPSET_TO_NET(propSet);
		return retval;
	}

	static PropSet LUA_NATIVE_NETWORK__NET_TO_PROPSET(int netId)
	{
		auto retval = NETWORK::_NET_TO_PROPSET(netId);
		return retval;
	}

	static void LUA_NATIVE_NETWORK__0x0CC28C08613BA9E5(int p0)
	{
		NETWORK::_0x0CC28C08613BA9E5(p0);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_GET_LOCAL_HANDLE(uintptr_t gamerHandle)
	{
		NETWORK::NETWORK_GET_LOCAL_HANDLE(reinterpret_cast<void*>(gamerHandle));
	}

	static void LUA_NATIVE_NETWORK_NETWORK_HANDLE_FROM_PLAYER(Player player, uintptr_t gamerHandle)
	{
		NETWORK::NETWORK_HANDLE_FROM_PLAYER(player, reinterpret_cast<void*>(gamerHandle));
	}

	static Hash LUA_NATIVE_NETWORK_NETWORK_HASH_FROM_PLAYER_HANDLE(Player player)
	{
		auto retval = NETWORK::NETWORK_HASH_FROM_PLAYER_HANDLE(player);
		return retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_HANDLE_FROM_FRIEND(int friendIndex, uintptr_t gamerHandle)
	{
		NETWORK::NETWORK_HANDLE_FROM_FRIEND(friendIndex, reinterpret_cast<void*>(gamerHandle));
	}

	static const char* LUA_NATIVE_NETWORK_NETWORK_GET_GAMERTAG_FROM_HANDLE(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::NETWORK_GET_GAMERTAG_FROM_HANDLE(reinterpret_cast<void*>(gamerHandle));
		return retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_DISPLAYNAMES_FROM_HANDLES_START(uintptr_t p0, Any p1)
	{
		auto retval = NETWORK::NETWORK_DISPLAYNAMES_FROM_HANDLES_START(reinterpret_cast<void*>(p0), p1);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_DISPLAYNAMES_FROM_HANDLES(Any p0, Any p1, Any p2)
	{
		auto retval = NETWORK::NETWORK_GET_DISPLAYNAMES_FROM_HANDLES(p0, p1, p2);
		return retval;
	}

	static std::tuple<bool, char> LUA_NATIVE_NETWORK__NETWORK_GET_DISPLAY_NAME_FROM_HANDLE(uintptr_t gamerHandle, char displayName)
	{
		auto retval = NETWORK::_NETWORK_GET_DISPLAY_NAME_FROM_HANDLE(reinterpret_cast<void*>(gamerHandle), &displayName);
		std::tuple<bool, char> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = displayName;
		return return_values;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_ARE_HANDLES_THE_SAME(uintptr_t gamerHandle1, uintptr_t gamerHandle2)
	{
		auto retval = NETWORK::NETWORK_ARE_HANDLES_THE_SAME(reinterpret_cast<void*>(gamerHandle1), reinterpret_cast<void*>(gamerHandle2));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_HANDLE_VALID(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::NETWORK_IS_HANDLE_VALID(reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static Player LUA_NATIVE_NETWORK_NETWORK_GET_PLAYER_FROM_GAMER_HANDLE(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::NETWORK_GET_PLAYER_FROM_GAMER_HANDLE(reinterpret_cast<void*>(gamerHandle));
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_GAMER_IN_MY_SESSION(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::NETWORK_IS_GAMER_IN_MY_SESSION(reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SHOW_PROFILE_UI(uintptr_t gamerHandle)
	{
		NETWORK::NETWORK_SHOW_PROFILE_UI(reinterpret_cast<void*>(gamerHandle));
	}

	static void LUA_NATIVE_NETWORK__0x5759160AC17C13CE(uintptr_t gamerHandle, sol::stack_object message)
	{
		NETWORK::_0x5759160AC17C13CE(reinterpret_cast<void*>(gamerHandle), message.is<const char*>() ? message.as<const char*>() : nullptr);
	}

	static int LUA_NATIVE_NETWORK__0xF302AB9D978352EE(Entity entity)
	{
		auto retval = NETWORK::_0xF302AB9D978352EE(entity);
		return retval;
	}

	static Entity LUA_NATIVE_NETWORK__0x4538EE7C321590BC(int networkId)
	{
		auto retval = NETWORK::_0x4538EE7C321590BC(networkId);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__0xA47D48D06AA5A188()
	{
		auto retval = NETWORK::_0xA47D48D06AA5A188();
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_TOTAL_NUM_FRIENDS()
	{
		auto retval = NETWORK::NETWORK_GET_TOTAL_NUM_FRIENDS();
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0xA94ECE191D90637A()
	{
		auto retval = NETWORK::_0xA94ECE191D90637A();
		return retval;
	}

	static void LUA_NATIVE_NETWORK__0x5CB8B0C846D0F30B(Any p0)
	{
		NETWORK::_0x5CB8B0C846D0F30B(p0);
	}

	static void LUA_NATIVE_NETWORK__0xFF36F36B07E69059(Any p0)
	{
		NETWORK::_0xFF36F36B07E69059(p0);
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_GET_CURRENT_FRIEND_PAGE_DATA(uintptr_t p0)
	{
		auto retval = NETWORK::_NETWORK_GET_CURRENT_FRIEND_PAGE_DATA(reinterpret_cast<void*>(p0));
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK__0xB389289F031F059A()
	{
		auto retval = NETWORK::_0xB389289F031F059A();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_CAN_REFRESH_FRIEND_PAGE()
	{
		auto retval = NETWORK::NETWORK_CAN_REFRESH_FRIEND_PAGE();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_REFRESH_CURRENT_FRIEND_PAGE()
	{
		auto retval = NETWORK::NETWORK_REFRESH_CURRENT_FRIEND_PAGE();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0xDA1BFED8582F61F0()
	{
		auto retval = NETWORK::_0xDA1BFED8582F61F0();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0x232E1EB23CDB313C()
	{
		auto retval = NETWORK::_0x232E1EB23CDB313C();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0x3E4A16BC669E71B3()
	{
		auto retval = NETWORK::_0x3E4A16BC669E71B3();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_IS_FRIEND_HANDLE_ONLINE(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::_NETWORK_IS_FRIEND_HANDLE_ONLINE(reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_IS_FRIEND_HANDLE_IN_SAME_TITLE(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::_NETWORK_IS_FRIEND_HANDLE_IN_SAME_TITLE(reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static const char* LUA_NATIVE_NETWORK__NETWORK_GET_GAMERTAG_FROM_FRIEND(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::_NETWORK_GET_GAMERTAG_FROM_FRIEND(reinterpret_cast<void*>(gamerHandle));
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_FRIEND(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::NETWORK_IS_FRIEND(reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_PENDING_FRIEND(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::NETWORK_IS_PENDING_FRIEND(reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_ADD_FRIEND(uintptr_t gamerHandle, sol::stack_object message)
	{
		auto retval = NETWORK::NETWORK_ADD_FRIEND(reinterpret_cast<void*>(gamerHandle), message.is<const char*>() ? message.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_REMOVE_FRIEND(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::_NETWORK_REMOVE_FRIEND(reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_CAN_ADD_FRIEND(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::_NETWORK_CAN_ADD_FRIEND(reinterpret_cast<void*>(gamerHandle));
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_PLAYER_IS_PASSIVE(bool toggle)
	{
		NETWORK::NETWORK_SET_PLAYER_IS_PASSIVE(toggle);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_FRIENDLY_FIRE_OPTION(bool toggle)
	{
		NETWORK::NETWORK_SET_FRIENDLY_FIRE_OPTION(toggle);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_RICH_PRESENCE(int p0, uintptr_t p1, int p2, int p3)
	{
		NETWORK::NETWORK_SET_RICH_PRESENCE(p0, reinterpret_cast<void*>(p1), p2, p3);
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_TIMEOUT_TIME()
	{
		auto retval = NETWORK::NETWORK_GET_TIMEOUT_TIME();
		return retval;
	}

	static void LUA_NATIVE_NETWORK__0xBC7D36946D19E60E(bool p0)
	{
		NETWORK::_0xBC7D36946D19E60E(p0);
	}

	static bool LUA_NATIVE_NETWORK__0x880A7202301E282B(uintptr_t p0, uintptr_t p1, float x, float y, float z, float p5, Any p6)
	{
		auto retval = NETWORK::_0x880A7202301E282B(reinterpret_cast<void*>(p0), reinterpret_cast<void*>(p1), x, y, z, p5, p6);
		return (bool)retval;
	}

	static Any LUA_NATIVE_NETWORK__0xC964FCD3D1720697()
	{
		auto retval = NETWORK::_0xC964FCD3D1720697();
		return retval;
	}

	static Any LUA_NATIVE_NETWORK__0xEC089F84A9C16C62()
	{
		auto retval = NETWORK::_0xEC089F84A9C16C62();
		return retval;
	}

	static void LUA_NATIVE_NETWORK_PREVENT_NETWORK_ID_MIGRATION(int netId)
	{
		NETWORK::PREVENT_NETWORK_ID_MIGRATION(netId);
	}

	static void LUA_NATIVE_NETWORK_KEEP_NETWORK_ID_IN_FAST_INSTANCE(int netId, bool p1, int p2)
	{
		NETWORK::KEEP_NETWORK_ID_IN_FAST_INSTANCE(netId, p1, p2);
	}

	static void LUA_NATIVE_NETWORK__0x02C4C6C2900D84DF(Player player, Any p1)
	{
		NETWORK::_0x02C4C6C2900D84DF(player, p1);
	}

	static void LUA_NATIVE_NETWORK__0xD78A26024BB13E08(Player player)
	{
		NETWORK::_0xD78A26024BB13E08(player);
	}

	static void LUA_NATIVE_NETWORK_SET_NETWORK_ID_EXISTS_ON_ALL_MACHINES(int netId, bool toggle)
	{
		NETWORK::SET_NETWORK_ID_EXISTS_ON_ALL_MACHINES(netId, toggle);
	}

	static void LUA_NATIVE_NETWORK_SET_NETWORK_ID_ALWAYS_EXISTS_FOR_PLAYER(int netId, Player player, bool toggle)
	{
		NETWORK::SET_NETWORK_ID_ALWAYS_EXISTS_FOR_PLAYER(netId, player, toggle);
	}

	static void LUA_NATIVE_NETWORK_SET_NETWORK_ID_STOP_CLONING(int networkId, bool bStopCloning)
	{
		NETWORK::SET_NETWORK_ID_STOP_CLONING(networkId, bStopCloning);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_ENTITY_REMAINS_WHEN_UNNETWORKED(Entity entity, bool toggle)
	{
		NETWORK::NETWORK_SET_ENTITY_REMAINS_WHEN_UNNETWORKED(entity, toggle);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_ENTITY_ONLY_EXISTS_FOR_PARTICIPANTS(Entity entity, bool toggle)
	{
		NETWORK::NETWORK_SET_ENTITY_ONLY_EXISTS_FOR_PARTICIPANTS(entity, toggle);
	}

	static void LUA_NATIVE_NETWORK__0xE31A04513237DC89(Entity entity)
	{
		NETWORK::_0xE31A04513237DC89(entity);
	}

	static void LUA_NATIVE_NETWORK_SET_NETWORK_ID_VISIBLE_IN_CUTSCENE(Any p0, Any p1, Any p2, Any p3)
	{
		NETWORK::SET_NETWORK_ID_VISIBLE_IN_CUTSCENE(p0, p1, p2, p3);
	}

	static bool LUA_NATIVE_NETWORK_IS_NETWORK_ID_OWNED_BY_PARTICIPANT(int netId)
	{
		auto retval = NETWORK::IS_NETWORK_ID_OWNED_BY_PARTICIPANT(netId);
		return (bool)retval;
	}

	static Player LUA_NATIVE_NETWORK__NETWORK_GET_PLAYER_OWNER_OF_NETWORK_ID(int netId)
	{
		auto retval = NETWORK::_NETWORK_GET_PLAYER_OWNER_OF_NETWORK_ID(netId);
		return retval;
	}

	static void LUA_NATIVE_NETWORK_SET_LOCAL_PLAYER_VISIBLE_IN_CUTSCENE(bool local, bool remote, int instanceId)
	{
		NETWORK::SET_LOCAL_PLAYER_VISIBLE_IN_CUTSCENE(local, remote, instanceId);
	}

	static void LUA_NATIVE_NETWORK_PREVENT_MIGRATION_OF_ENTITIES_IN_FAST_INSTANCE_FOR_LOCAL_PLAYER(bool toggle)
	{
		NETWORK::PREVENT_MIGRATION_OF_ENTITIES_IN_FAST_INSTANCE_FOR_LOCAL_PLAYER(toggle);
	}

	static void LUA_NATIVE_NETWORK_SET_LOCAL_PLAYER_INVISIBLE_LOCALLY(bool p0)
	{
		NETWORK::SET_LOCAL_PLAYER_INVISIBLE_LOCALLY(p0);
	}

	static void LUA_NATIVE_NETWORK_SET_PLAYER_INVISIBLE_LOCALLY(Player player, bool toggle)
	{
		NETWORK::SET_PLAYER_INVISIBLE_LOCALLY(player, toggle);
	}

	static void LUA_NATIVE_NETWORK_SET_PLAYER_VISIBLE_LOCALLY(Player player, bool toggle)
	{
		NETWORK::SET_PLAYER_VISIBLE_LOCALLY(player, toggle);
	}

	static void LUA_NATIVE_NETWORK_SET_ENTITY_VISIBLE_IN_CUTSCENE(Entity entity, bool p1, bool p2, int p3)
	{
		NETWORK::SET_ENTITY_VISIBLE_IN_CUTSCENE(entity, p1, p2, p3);
	}

	static void LUA_NATIVE_NETWORK__SET_DOOR_NETWORKED(Hash doorHash)
	{
		NETWORK::_SET_DOOR_NETWORKED(doorHash);
	}

	static void LUA_NATIVE_NETWORK__SET_DOOR_UNNETWORKED(Any p0, bool toggle)
	{
		NETWORK::_SET_DOOR_UNNETWORKED(p0, toggle);
	}

	static bool LUA_NATIVE_NETWORK_IS_DAMAGE_TRACKER_ACTIVE_ON_NETWORK_ID(int netID)
	{
		auto retval = NETWORK::IS_DAMAGE_TRACKER_ACTIVE_ON_NETWORK_ID(netID);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_ACTIVATE_DAMAGE_TRACKER_ON_NETWORK_ID(int netID, bool toggle)
	{
		NETWORK::ACTIVATE_DAMAGE_TRACKER_ON_NETWORK_ID(netID, toggle);
	}

	static bool LUA_NATIVE_NETWORK_IS_SPHERE_VISIBLE_TO_ANOTHER_MACHINE(Any p0, Any p1, Any p2, Any p3, Any p4)
	{
		auto retval = NETWORK::IS_SPHERE_VISIBLE_TO_ANOTHER_MACHINE(p0, p1, p2, p3, p4);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_IS_SPHERE_VISIBLE_TO_PLAYER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5)
	{
		auto retval = NETWORK::IS_SPHERE_VISIBLE_TO_PLAYER(p0, p1, p2, p3, p4, p5);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0xD42C543F73233041(bool p0)
	{
		NETWORK::_0xD42C543F73233041(p0);
	}

	static void LUA_NATIVE_NETWORK_RESERVE_NETWORK_MISSION_OBJECTS(int amount)
	{
		NETWORK::RESERVE_NETWORK_MISSION_OBJECTS(amount);
	}

	static void LUA_NATIVE_NETWORK_RESERVE_NETWORK_CLIENT_MISSION_OBJECTS(int amount)
	{
		NETWORK::RESERVE_NETWORK_CLIENT_MISSION_OBJECTS(amount);
	}

	static void LUA_NATIVE_NETWORK_RESERVE_NETWORK_MISSION_PEDS(int amount)
	{
		NETWORK::RESERVE_NETWORK_MISSION_PEDS(amount);
	}

	static void LUA_NATIVE_NETWORK_RESERVE_NETWORK_CLIENT_MISSION_PEDS(int amount)
	{
		NETWORK::RESERVE_NETWORK_CLIENT_MISSION_PEDS(amount);
	}

	static void LUA_NATIVE_NETWORK_RESERVE_NETWORK_MISSION_VEHICLES(int amount)
	{
		NETWORK::RESERVE_NETWORK_MISSION_VEHICLES(amount);
	}

	static void LUA_NATIVE_NETWORK_RESERVE_NETWORK_MISSION_PICKUPS(int amount)
	{
		NETWORK::RESERVE_NETWORK_MISSION_PICKUPS(amount);
	}

	static bool LUA_NATIVE_NETWORK_CAN_REGISTER_MISSION_OBJECTS(int amount)
	{
		auto retval = NETWORK::CAN_REGISTER_MISSION_OBJECTS(amount);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_CAN_REGISTER_MISSION_PEDS(int amount)
	{
		auto retval = NETWORK::CAN_REGISTER_MISSION_PEDS(amount);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_CAN_REGISTER_MISSION_VEHICLES(int amount)
	{
		auto retval = NETWORK::CAN_REGISTER_MISSION_VEHICLES(amount);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_CAN_REGISTER_MISSION_PICKUPS(int amount)
	{
		auto retval = NETWORK::CAN_REGISTER_MISSION_PICKUPS(amount);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_CAN_REGISTER_MISSION_ENTITIES(int ped_amt, int vehicle_amt, int object_amt, int pickup_amt)
	{
		auto retval = NETWORK::CAN_REGISTER_MISSION_ENTITIES(ped_amt, vehicle_amt, object_amt, pickup_amt);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_GET_NUM_RESERVED_MISSION_OBJECTS(bool p0)
	{
		auto retval = NETWORK::GET_NUM_RESERVED_MISSION_OBJECTS(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_GET_NUM_RESERVED_MISSION_PEDS(bool p0)
	{
		auto retval = NETWORK::GET_NUM_RESERVED_MISSION_PEDS(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_GET_NUM_RESERVED_MISSION_VEHICLES(bool p0)
	{
		auto retval = NETWORK::GET_NUM_RESERVED_MISSION_VEHICLES(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__GET_NUM_RESERVED_MISSION_PICKUPS(bool p0)
	{
		auto retval = NETWORK::_GET_NUM_RESERVED_MISSION_PICKUPS(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_GET_NUM_CREATED_MISSION_OBJECTS(bool p0)
	{
		auto retval = NETWORK::GET_NUM_CREATED_MISSION_OBJECTS(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_GET_NUM_CREATED_MISSION_PEDS(bool p0)
	{
		auto retval = NETWORK::GET_NUM_CREATED_MISSION_PEDS(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_GET_NUM_CREATED_MISSION_VEHICLES(bool p0)
	{
		auto retval = NETWORK::GET_NUM_CREATED_MISSION_VEHICLES(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__GET_NUM_CREATED_MISSION_PICKUPS(bool p0)
	{
		auto retval = NETWORK::_GET_NUM_CREATED_MISSION_PICKUPS(p0);
		return retval;
	}

	static std::tuple<int, int, int, int, int, int> LUA_NATIVE_NETWORK__GET_RESERVED_MISSION_ENTITIES_FOR_THREAD(int threadId, int pedMax, int vehicleMax, int unkMax, int pedMin, int vehicleMin, int unkMin)
	{
		NETWORK::_GET_RESERVED_MISSION_ENTITIES_FOR_THREAD(threadId, &pedMax, &vehicleMax, &unkMax, &pedMin, &vehicleMin, &unkMin);
		std::tuple<int, int, int, int, int, int> return_values{};
		std::get<0>(return_values) = pedMax;
		std::get<1>(return_values) = vehicleMax;
		std::get<2>(return_values) = unkMax;
		std::get<3>(return_values) = pedMin;
		std::get<4>(return_values) = vehicleMin;
		std::get<5>(return_values) = unkMin;
		return return_values;
	}

	static std::tuple<int, int, int, int> LUA_NATIVE_NETWORK_GET_RESERVED_MISSION_ENTITIES_IN_AREA(float x, float y, float z, bool p3, int peds, int vehicles, int objects, int pickups)
	{
		NETWORK::GET_RESERVED_MISSION_ENTITIES_IN_AREA(x, y, z, p3, &peds, &vehicles, &objects, &pickups);
		std::tuple<int, int, int, int> return_values{};
		std::get<0>(return_values) = peds;
		std::get<1>(return_values) = vehicles;
		std::get<2>(return_values) = objects;
		std::get<3>(return_values) = pickups;
		return return_values;
	}

	static bool LUA_NATIVE_NETWORK__0x5F328FC909F0E0FF(int p0, int p1, int p2, int p3)
	{
		auto retval = NETWORK::_0x5F328FC909F0E0FF(p0, p1, p2, p3);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_GET_MAX_NUM_NETWORK_OBJECTS()
	{
		auto retval = NETWORK::GET_MAX_NUM_NETWORK_OBJECTS();
		return retval;
	}

	static int LUA_NATIVE_NETWORK_GET_MAX_NUM_NETWORK_PEDS()
	{
		auto retval = NETWORK::GET_MAX_NUM_NETWORK_PEDS();
		return retval;
	}

	static int LUA_NATIVE_NETWORK_GET_MAX_NUM_NETWORK_VEHICLES()
	{
		auto retval = NETWORK::GET_MAX_NUM_NETWORK_VEHICLES();
		return retval;
	}

	static int LUA_NATIVE_NETWORK_GET_MAX_NUM_NETWORK_PICKUPS()
	{
		auto retval = NETWORK::GET_MAX_NUM_NETWORK_PICKUPS();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__0x75FC34A2BA345BD1(Entity entity, Player player, uintptr_t p2)
	{
		auto retval = NETWORK::_0x75FC34A2BA345BD1(entity, player, reinterpret_cast<void*>(p2));
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0x979765465A6F25FC(Entity entity, bool p1)
	{
		NETWORK::_0x979765465A6F25FC(entity, p1);
	}

	static int LUA_NATIVE_NETWORK__0x5133CF81924F1129()
	{
		auto retval = NETWORK::_0x5133CF81924F1129();
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0x1E4E097D71D449FB(bool p0)
	{
		auto retval = NETWORK::_0x1E4E097D71D449FB(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0x982D7AD755B8F62C(bool p0)
	{
		auto retval = NETWORK::_0x982D7AD755B8F62C(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0x917AD74BDCF8B6E9(bool p0)
	{
		auto retval = NETWORK::_0x917AD74BDCF8B6E9(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0xF8DC69DC1AD19072(bool p0)
	{
		auto retval = NETWORK::_0xF8DC69DC1AD19072(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0x744BFBB0CA908161(bool p0)
	{
		auto retval = NETWORK::_0x744BFBB0CA908161(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0x106CBDD5077DEDE1(bool p0)
	{
		auto retval = NETWORK::_0x106CBDD5077DEDE1(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0xBAF7E2979442B29F(bool p0)
	{
		auto retval = NETWORK::_0xBAF7E2979442B29F(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0x039B692B3318FAB6(bool p0)
	{
		auto retval = NETWORK::_0x039B692B3318FAB6(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0x4835413EA6F9C9CD(bool p0)
	{
		auto retval = NETWORK::_0x4835413EA6F9C9CD(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_GET_NETWORK_TIME()
	{
		auto retval = NETWORK::GET_NETWORK_TIME();
		return retval;
	}

	static int LUA_NATIVE_NETWORK_GET_NETWORK_TIME_ACCURATE()
	{
		auto retval = NETWORK::GET_NETWORK_TIME_ACCURATE();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_HAS_NETWORK_TIME_STARTED()
	{
		auto retval = NETWORK::HAS_NETWORK_TIME_STARTED();
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_GET_TIME_OFFSET(int timeA, int timeB)
	{
		auto retval = NETWORK::GET_TIME_OFFSET(timeA, timeB);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_IS_TIME_LESS_THAN(int timeA, int timeB)
	{
		auto retval = NETWORK::IS_TIME_LESS_THAN(timeA, timeB);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_IS_TIME_MORE_THAN(int timeA, int timeB)
	{
		auto retval = NETWORK::IS_TIME_MORE_THAN(timeA, timeB);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_GET_TIME_DIFFERENCE(int timeA, int timeB)
	{
		auto retval = NETWORK::GET_TIME_DIFFERENCE(timeA, timeB);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_GET_CLOUD_TIME_AS_INT()
	{
		auto retval = NETWORK::GET_CLOUD_TIME_AS_INT();
		return retval;
	}

	static void LUA_NATIVE_NETWORK_CONVERT_POSIX_TIME(int posixTime, uintptr_t timeStructure)
	{
		NETWORK::CONVERT_POSIX_TIME(posixTime, reinterpret_cast<void*>(timeStructure));
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_IN_SPECTATOR_MODE(bool toggle, Ped playerPed)
	{
		NETWORK::NETWORK_SET_IN_SPECTATOR_MODE(toggle, playerPed);
	}

	static void LUA_NATIVE_NETWORK__NETWORK_SET_IN_STATIC_SPECTATOR_MODE(bool toggle, float x, float y, float z)
	{
		NETWORK::_NETWORK_SET_IN_STATIC_SPECTATOR_MODE(toggle, x, y, z);
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_IN_SPECTATOR_MODE()
	{
		auto retval = NETWORK::NETWORK_IS_IN_SPECTATOR_MODE();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_IS_PLAYER_IN_SPECTATOR_MODE(Player player)
	{
		auto retval = NETWORK::_NETWORK_IS_PLAYER_IN_SPECTATOR_MODE(player);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_IN_MP_CUTSCENE(bool p0, bool p1, int p2, bool p3)
	{
		NETWORK::NETWORK_SET_IN_MP_CUTSCENE(p0, p1, p2, p3);
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_IN_MP_CUTSCENE()
	{
		auto retval = NETWORK::NETWORK_IS_IN_MP_CUTSCENE();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_IN_MP_CUTSCENE(Player player)
	{
		auto retval = NETWORK::NETWORK_IS_PLAYER_IN_MP_CUTSCENE(player);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0x34BC1E79546BA543(bool p0)
	{
		NETWORK::_0x34BC1E79546BA543(p0);
	}

	static void LUA_NATIVE_NETWORK__SET_NETWORK_RESPOT_TIMER(Entity entity, int timer, bool p2)
	{
		NETWORK::_SET_NETWORK_RESPOT_TIMER(entity, timer, p2);
	}

	static bool LUA_NATIVE_NETWORK__0x26A867C0B7A456D1(Entity entity)
	{
		auto retval = NETWORK::_0x26A867C0B7A456D1(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_SET_LOCAL_PLAYER_AS_GHOST(bool toggle)
	{
		NETWORK::SET_LOCAL_PLAYER_AS_GHOST(toggle);
	}

	static bool LUA_NATIVE_NETWORK_IS_ENTITY_A_GHOST(Entity entity)
	{
		auto retval = NETWORK::IS_ENTITY_A_GHOST(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__SET_PLAYER_VISIBILITY_TO_LOCAL_PLAYER_DISABLED(Player player, bool disabled)
	{
		NETWORK::_SET_PLAYER_VISIBILITY_TO_LOCAL_PLAYER_DISABLED(player, disabled);
	}

	static void LUA_NATIVE_NETWORK__SET_ENTITY_GHOSTED_TO_LOCAL_PLAYER(Entity entity, bool toggle)
	{
		NETWORK::_SET_ENTITY_GHOSTED_TO_LOCAL_PLAYER(entity, toggle);
	}

	static bool LUA_NATIVE_NETWORK_IS_OBJECT_REASSIGNMENT_IN_PROGRESS()
	{
		auto retval = NETWORK::IS_OBJECT_REASSIGNMENT_IN_PROGRESS();
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK__0x039AD6B57D5179FF()
	{
		auto retval = NETWORK::_0x039AD6B57D5179FF();
		return retval;
	}

	static int LUA_NATIVE_NETWORK__0x02B3CDD652B3CDD6()
	{
		auto retval = NETWORK::_0x02B3CDD652B3CDD6();
		return retval;
	}

	static int LUA_NATIVE_NETWORK__GET_NUM_PEER_NEGOTIATION_RESPONSES()
	{
		auto retval = NETWORK::_GET_NUM_PEER_NEGOTIATION_RESPONSES();
		return retval;
	}

	static void LUA_NATIVE_NETWORK__NETWORK_DEBUG_REQUEST_ENTITY_POSITION(uintptr_t p0)
	{
		NETWORK::_NETWORK_DEBUG_REQUEST_ENTITY_POSITION(reinterpret_cast<void*>(p0));
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_NETWORK_ID_FROM_ROPE_ID(int ropeId)
	{
		auto retval = NETWORK::NETWORK_GET_NETWORK_ID_FROM_ROPE_ID(ropeId);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_ROPE_ID_FROM_NETWORK_ID(int netId)
	{
		auto retval = NETWORK::NETWORK_GET_ROPE_ID_FROM_NETWORK_ID(netId);
		return retval;
	}

	static void LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_ADD_SPAWN_POINT(float x, float y, float z, float heading)
	{
		NETWORK::_NETWORK_SPAWN_CONFIG_ADD_SPAWN_POINT(x, y, z, heading);
	}

	static void LUA_NATIVE_NETWORK__0xA63E4F050F20021F()
	{
		NETWORK::_0xA63E4F050F20021F();
	}

	static void LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_ADD_EXCLUSION_VOLUME(Volume volume)
	{
		NETWORK::_NETWORK_SPAWN_CONFIG_ADD_EXCLUSION_VOLUME(volume);
	}

	static void LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_REMOVE_EXCLUSION_VOLUME(Volume volume)
	{
		NETWORK::_NETWORK_SPAWN_CONFIG_REMOVE_EXCLUSION_VOLUME(volume);
	}

	static void LUA_NATIVE_NETWORK__0x0BF90CBB6B72977B()
	{
		NETWORK::_0x0BF90CBB6B72977B();
	}

	static void LUA_NATIVE_NETWORK__0x7B3FF2D193628126(Player player)
	{
		NETWORK::_0x7B3FF2D193628126(player);
	}

	static void LUA_NATIVE_NETWORK__0x19B52C20B5C4757C()
	{
		NETWORK::_0x19B52C20B5C4757C();
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SPAWN_CONFIG_SET_FLAGS(int flags)
	{
		NETWORK::NETWORK_SPAWN_CONFIG_SET_FLAGS(flags);
	}

	static void LUA_NATIVE_NETWORK__0x6CEE2E30021DAEC6()
	{
		NETWORK::_0x6CEE2E30021DAEC6();
	}

	static void LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_ADD_PROPERTY_SCRIPTED(int configProperty, bool include)
	{
		NETWORK::_NETWORK_SPAWN_CONFIG_ADD_PROPERTY_SCRIPTED(configProperty, include);
	}

	static void LUA_NATIVE_NETWORK__0xB131E686BD97B3F8()
	{
		NETWORK::_0xB131E686BD97B3F8();
	}

	static void LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_ADD_PROPERTY_PREFERENCE(int configProperty, bool include, float weight)
	{
		NETWORK::_NETWORK_SPAWN_CONFIG_ADD_PROPERTY_PREFERENCE(configProperty, include, weight);
	}

	static void LUA_NATIVE_NETWORK__0x405DDEFB1F531B18(Volume volume, bool p1, Any p2, Any p3)
	{
		NETWORK::_0x405DDEFB1F531B18(volume, p1, p2, p3);
	}

	static void LUA_NATIVE_NETWORK__0x43CF999205084B4B()
	{
		NETWORK::_0x43CF999205084B4B();
	}

	static void LUA_NATIVE_NETWORK__0x13F592FC3BF0EA84(Volume volume, bool p1, float originalWeight, Any p3, Any p4)
	{
		NETWORK::_0x13F592FC3BF0EA84(volume, p1, originalWeight, p3, p4);
	}

	static void LUA_NATIVE_NETWORK__0xCF23AB5BD47B384D(Any p0)
	{
		NETWORK::_0xCF23AB5BD47B384D(p0);
	}

	static void LUA_NATIVE_NETWORK__0xE5634491A58C2703(float p0)
	{
		NETWORK::_0xE5634491A58C2703(p0);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SPAWN_CONFIG_SET_GROUND_TO_ROOT_OFFSET(float offset)
	{
		NETWORK::NETWORK_SPAWN_CONFIG_SET_GROUND_TO_ROOT_OFFSET(offset);
	}

	static void LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_SET_LEVEL_WATER_DEPTH(int waterDepthLevel)
	{
		NETWORK::_NETWORK_SPAWN_CONFIG_SET_LEVEL_WATER_DEPTH(waterDepthLevel);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SPAWN_CONFIG_SET_TUNING_FLOAT(Hash p0, float p1)
	{
		NETWORK::NETWORK_SPAWN_CONFIG_SET_TUNING_FLOAT(p0, p1);
	}

	static void LUA_NATIVE_NETWORK__0x5D3C528B7A7DF836(Hash nsctf)
	{
		NETWORK::_0x5D3C528B7A7DF836(nsctf);
	}

	static void LUA_NATIVE_NETWORK__0x2686BD9566B65EDA(float x, float y, float z)
	{
		NETWORK::_0x2686BD9566B65EDA(x, y, z);
	}

	static void LUA_NATIVE_NETWORK__0xBB1EC8C2EEF33BAA(Entity entity)
	{
		NETWORK::_0xBB1EC8C2EEF33BAA(entity);
	}

	static bool LUA_NATIVE_NETWORK__0x67CCDF74C4DF7169()
	{
		auto retval = NETWORK::_0x67CCDF74C4DF7169();
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0xC8B6D18E22484643()
	{
		NETWORK::_0xC8B6D18E22484643();
	}

	static void LUA_NATIVE_NETWORK__0x97BCE4C4B3191228()
	{
		NETWORK::_0x97BCE4C4B3191228();
	}

	static int LUA_NATIVE_NETWORK__0x41452E8A3B9C0C4B()
	{
		auto retval = NETWORK::_0x41452E8A3B9C0C4B();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_SEARCH_IN_PROGRESS()
	{
		auto retval = NETWORK::_NETWORK_SPAWN_CONFIG_SEARCH_IN_PROGRESS();
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0x61BFBAA795E712AD()
	{
		NETWORK::_0x61BFBAA795E712AD();
	}

	static void LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_SET_CANCEL_SEARCH()
	{
		NETWORK::_NETWORK_SPAWN_CONFIG_SET_CANCEL_SEARCH();
	}

	static void LUA_NATIVE_NETWORK__0x691E4DE5309EAEFC(Any p0, uintptr_t p1)
	{
		NETWORK::_0x691E4DE5309EAEFC(p0, reinterpret_cast<void*>(p1));
	}

	static void LUA_NATIVE_NETWORK_NETWORK_START_SOLO_TUTORIAL_SESSION()
	{
		NETWORK::NETWORK_START_SOLO_TUTORIAL_SESSION();
	}

	static void LUA_NATIVE_NETWORK_NETWORK_END_TUTORIAL_SESSION()
	{
		NETWORK::NETWORK_END_TUTORIAL_SESSION();
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_IN_TUTORIAL_SESSION()
	{
		auto retval = NETWORK::NETWORK_IS_IN_TUTORIAL_SESSION();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_TUTORIAL_SESSION_CHANGE_PENDING()
	{
		auto retval = NETWORK::NETWORK_IS_TUTORIAL_SESSION_CHANGE_PENDING();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_ARE_PLAYERS_IN_SAME_TUTORIAL_SESSION(Player player, int index)
	{
		auto retval = NETWORK::NETWORK_ARE_PLAYERS_IN_SAME_TUTORIAL_SESSION(player, index);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_ALLOW_ALL_ENTITY_FADING_FOR_INSTANCES(bool toggle)
	{
		NETWORK::NETWORK_ALLOW_ALL_ENTITY_FADING_FOR_INSTANCES(toggle);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_ALLOW_ENTITY_FADING_FOR_INSTANCES(Entity entity, bool toggle)
	{
		NETWORK::NETWORK_ALLOW_ENTITY_FADING_FOR_INSTANCES(entity, toggle);
	}

	static void LUA_NATIVE_NETWORK__0xDC6AD5C046F33AB4(bool p0, bool p1)
	{
		NETWORK::_0xDC6AD5C046F33AB4(p0, p1);
	}

	static void LUA_NATIVE_NETWORK__0x6C7E04E9DE451789()
	{
		NETWORK::_0x6C7E04E9DE451789();
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_LOCAL_PLAYER_PENDING_FAST_INSTANCE_ID(int instanceId)
	{
		NETWORK::NETWORK_SET_LOCAL_PLAYER_PENDING_FAST_INSTANCE_ID(instanceId);
	}

	static int LUA_NATIVE_NETWORK__NETWORK_GET_PLAYER_FAST_INSTANCE_ID(Player player)
	{
		auto retval = NETWORK::_NETWORK_GET_PLAYER_FAST_INSTANCE_ID(player);
		return retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_CONCEAL_PLAYER(Player player, bool toggle)
	{
		NETWORK::NETWORK_CONCEAL_PLAYER(player, toggle);
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_CONCEALED(Player player)
	{
		auto retval = NETWORK::NETWORK_IS_PLAYER_CONCEALED(player);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0x40FEDB13870042F1()
	{
		NETWORK::_0x40FEDB13870042F1();
	}

	static void LUA_NATIVE_NETWORK__0x422F9D6D6C7BC290(int p0)
	{
		NETWORK::_0x422F9D6D6C7BC290(p0);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_REQUEST_CLOUD_TUNABLES()
	{
		NETWORK::NETWORK_REQUEST_CLOUD_TUNABLES();
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_TUNABLE_CLOUD_REQUEST_PENDING()
	{
		auto retval = NETWORK::NETWORK_IS_TUNABLE_CLOUD_REQUEST_PENDING();
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_TUNABLE_CLOUD_CRC()
	{
		auto retval = NETWORK::NETWORK_GET_TUNABLE_CLOUD_CRC();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_DOES_TUNABLE_EXIST(Hash tunableContext, Hash tunableName)
	{
		auto retval = NETWORK::NETWORK_DOES_TUNABLE_EXIST(tunableContext, tunableName);
		return (bool)retval;
	}

	static std::tuple<bool, int> LUA_NATIVE_NETWORK_NETWORK_ACCESS_TUNABLE_INT(Hash tunableContext, Hash tunableName, int value)
	{
		auto retval = NETWORK::NETWORK_ACCESS_TUNABLE_INT(tunableContext, tunableName, &value);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = value;
		return return_values;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_ACCESS_TUNABLE_BOOL(Hash tunableContext, Hash tunableName)
	{
		auto retval = NETWORK::NETWORK_ACCESS_TUNABLE_BOOL(tunableContext, tunableName);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_TRY_ACCESS_TUNABLE_INT_HASH(Hash tunableContext, Hash tunableName, int defaultValue)
	{
		auto retval = NETWORK::NETWORK_TRY_ACCESS_TUNABLE_INT_HASH(tunableContext, tunableName, defaultValue);
		return retval;
	}

	static float LUA_NATIVE_NETWORK_NETWORK_TRY_ACCESS_TUNABLE_FLOAT_HASH(Hash tunableContext, Hash tunableName, float defaultValue)
	{
		auto retval = NETWORK::NETWORK_TRY_ACCESS_TUNABLE_FLOAT_HASH(tunableContext, tunableName, defaultValue);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_TRY_ACCESS_TUNABLE_BOOL_HASH(Hash tunableContext, Hash tunableName, bool defaultValue)
	{
		auto retval = NETWORK::NETWORK_TRY_ACCESS_TUNABLE_BOOL_HASH(tunableContext, tunableName, defaultValue);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0x894B5ECAB45D2342(int netHandle, Any p1)
	{
		NETWORK::_0x894B5ECAB45D2342(netHandle, p1);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_DISABLE_PROXIMITY_MIGRATION(int netID)
	{
		NETWORK::NETWORK_DISABLE_PROXIMITY_MIGRATION(netID);
	}

	static bool LUA_NATIVE_NETWORK__COMMERCE_STORE_IS_OPEN()
	{
		auto retval = NETWORK::_COMMERCE_STORE_IS_OPEN();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__COMMERCE_STORE_IS_ENABLED()
	{
		auto retval = NETWORK::_COMMERCE_STORE_IS_ENABLED();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_CLOUD_HAS_REQUEST_COMPLETED(int id)
	{
		auto retval = NETWORK::CLOUD_HAS_REQUEST_COMPLETED(id);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_CLOUD_DID_REQUEST_SUCCEED(int id)
	{
		auto retval = NETWORK::CLOUD_DID_REQUEST_SUCCEED(id);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__GET_LAUNCH_PARAM_EXISTS(sol::stack_object paramName)
	{
		auto retval = NETWORK::_GET_LAUNCH_PARAM_EXISTS(paramName.is<const char*>() ? paramName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static const char* LUA_NATIVE_NETWORK_GET_LAUNCH_PARAM_VALUE(sol::stack_object paramName)
	{
		auto retval = NETWORK::GET_LAUNCH_PARAM_VALUE(paramName.is<const char*>() ? paramName.as<const char*>() : nullptr);
		return retval;
	}

	static void LUA_NATIVE_NETWORK__SET_LAUNCH_PARAM_VALUE(sol::stack_object paramName, sol::stack_object value)
	{
		NETWORK::_SET_LAUNCH_PARAM_VALUE(paramName.is<const char*>() ? paramName.as<const char*>() : nullptr, value.is<const char*>() ? value.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_NETWORK__CLEAR_LAUNCH_PARAM(sol::stack_object paramName)
	{
		NETWORK::_CLEAR_LAUNCH_PARAM(paramName.is<const char*>() ? paramName.as<const char*>() : nullptr);
	}

	static const char* LUA_NATIVE_NETWORK__GET_LAUNCH_PARAM_STRING()
	{
		auto retval = NETWORK::_GET_LAUNCH_PARAM_STRING();
		return retval;
	}

	static void LUA_NATIVE_NETWORK__SET_LAUNCH_PARAM_STRING(sol::stack_object params)
	{
		NETWORK::_SET_LAUNCH_PARAM_STRING(params.is<const char*>() ? params.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_NETWORK_CLEAR_SERVICE_EVENT_ARGUMENTS()
	{
		NETWORK::CLEAR_SERVICE_EVENT_ARGUMENTS();
	}

	static bool LUA_NATIVE_NETWORK_UGC_IS_REQUEST_PENDING(int ugcRequestId)
	{
		auto retval = NETWORK::UGC_IS_REQUEST_PENDING(ugcRequestId);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_UGC_HAS_REQUEST_FINISHED(int ugcRequestId)
	{
		auto retval = NETWORK::UGC_HAS_REQUEST_FINISHED(ugcRequestId);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_UGC_DID_REQUEST_SUCCEED(int ugcRequestId)
	{
		auto retval = NETWORK::UGC_DID_REQUEST_SUCCEED(ugcRequestId);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0xCD53E6CBF609C012(int ugcRequestId)
	{
		auto retval = NETWORK::_0xCD53E6CBF609C012(ugcRequestId);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK__UGC_QUERY_BY_CONTENT_TYPE(int p0, int maxGet, sol::stack_object contentTypeName, int p3, int p4, int p5)
	{
		auto retval = NETWORK::_UGC_QUERY_BY_CONTENT_TYPE(p0, maxGet, contentTypeName.is<const char*>() ? contentTypeName.as<const char*>() : nullptr, p3, p4, p5);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__UGC_QUERY_BY_CATEGORY(int categoryType, int p1, int maxGet, sol::stack_object contentTypeName, int p4, bool p5)
	{
		auto retval = NETWORK::_UGC_QUERY_BY_CATEGORY(categoryType, p1, maxGet, contentTypeName.is<const char*>() ? contentTypeName.as<const char*>() : nullptr, p4, p5);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__UGC_QUERY_BY_CONTENT_ID(sol::stack_object contentId, bool latestVersion, sol::stack_object contentTypeName)
	{
		auto retval = NETWORK::_UGC_QUERY_BY_CONTENT_ID(contentId.is<const char*>() ? contentId.as<const char*>() : nullptr, latestVersion, contentTypeName.is<const char*>() ? contentTypeName.as<const char*>() : nullptr);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__UGC_IS_BOOK_MARKED(sol::stack_object contentId)
	{
		auto retval = NETWORK::_UGC_IS_BOOK_MARKED(contentId.is<const char*>() ? contentId.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_UGC_CLEAR_QUERY_RESULTS(int ugcRequestId)
	{
		NETWORK::UGC_CLEAR_QUERY_RESULTS(ugcRequestId);
	}

	static bool LUA_NATIVE_NETWORK_UGC_QUERY_WAS_FORCE_CANCELLED(int ugcRequestId)
	{
		auto retval = NETWORK::UGC_QUERY_WAS_FORCE_CANCELLED(ugcRequestId);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_UGC_QUERY_GET_CONTENT_NUM(int ugcRequestId)
	{
		auto retval = NETWORK::UGC_QUERY_GET_CONTENT_NUM(ugcRequestId);
		return retval;
	}

	static Any LUA_NATIVE_NETWORK__UGC_QUERY_GET_CREATOR_HANDLE(Any p0, int index, uintptr_t gamerHandle)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_CREATOR_HANDLE(p0, index, reinterpret_cast<void*>(gamerHandle));
		return retval;
	}

	static const char* LUA_NATIVE_NETWORK__UGC_QUERY_GET_OWNER_ID(Any p0, int index)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_OWNER_ID(p0, index);
		return retval;
	}

	static const char* LUA_NATIVE_NETWORK__UGC_QUERY_GET_NAME(Any p0, int index)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_NAME(p0, index);
		return retval;
	}

	static const char* LUA_NATIVE_NETWORK__UGC_QUERY_GET_ROOT_CONTENT_ID(Any p0, int index)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_ROOT_CONTENT_ID(p0, index);
		return retval;
	}

	static const char* LUA_NATIVE_NETWORK__UGC_QUERY_GET_PLAYLIST_NAME(Any p0, int index)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_PLAYLIST_NAME(p0, index);
		return retval;
	}

	static Hash LUA_NATIVE_NETWORK__UGC_QUERY_GET_MISSION_DESC_HASH(Any p0, int index)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_MISSION_DESC_HASH(p0, index);
		return retval;
	}

	static const char* LUA_NATIVE_NETWORK__UGC_QUERY_GET_CREATOR_PHOTO(Any p0, int p1, Any p2)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_CREATOR_PHOTO(p0, p1, p2);
		return retval;
	}

	static void LUA_NATIVE_NETWORK__UGC_QUERY_GET_DATE(Any p0, int index, uintptr_t p2)
	{
		NETWORK::_UGC_QUERY_GET_DATE(p0, index, reinterpret_cast<void*>(p2));
	}

	static int LUA_NATIVE_NETWORK__UGC_QUERY_GET_POSIX_UPDATED_DATE(Any p0, Any p1)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_POSIX_UPDATED_DATE(p0, p1);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__UGC_QUERY_GET_POSIX_PUBLISHED_DATE(Any p0, Any p1)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_POSIX_PUBLISHED_DATE(p0, p1);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__UGC_QUERY_GET_VERSION(Any p0, int index, int p2)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_VERSION(p0, index, p2);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__UGC_QUERY_GET_LANGUAGE(Any p0, int index)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_LANGUAGE(p0, index);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__UGC_QUERY_GET_PUBLISHED(Any p0, Any p1)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_PUBLISHED(p0, p1);
		return (bool)retval;
	}

	static float LUA_NATIVE_NETWORK__UGC_QUERY_GET_RATING(Any p0, int index, int p2)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_RATING(p0, index, p2);
		return retval;
	}

	static Any LUA_NATIVE_NETWORK__0x5F0E99071582DECA(Any p0, int index, int p2)
	{
		auto retval = NETWORK::_0x5F0E99071582DECA(p0, index, p2);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_UGC_QUERY_GET_CONTENT_HAS_PLAYER_RECORD(Any p0, int index)
	{
		auto retval = NETWORK::UGC_QUERY_GET_CONTENT_HAS_PLAYER_RECORD(p0, index);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__UGC_QUERY_GET_BOOK_MARKED(Any p0, int index)
	{
		auto retval = NETWORK::_UGC_QUERY_GET_BOOK_MARKED(p0, index);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__UGC_HAS_PRIVILEGE()
	{
		auto retval = NETWORK::_UGC_HAS_PRIVILEGE();
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_UGC_REQUEST_CONTENT_DATA_FROM_PARAMS(sol::stack_object contentTypeName, sol::stack_object contentId, int fileId, int fileVersion, int languageId)
	{
		auto retval = NETWORK::UGC_REQUEST_CONTENT_DATA_FROM_PARAMS(contentTypeName.is<const char*>() ? contentTypeName.as<const char*>() : nullptr, contentId.is<const char*>() ? contentId.as<const char*>() : nullptr, fileId, fileVersion, languageId);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_UGC_REQUEST_CACHED_DESCRIPTION(Hash description)
	{
		auto retval = NETWORK::UGC_REQUEST_CACHED_DESCRIPTION(description);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_UGC_IS_DESCRIPTION_REQUEST_IN_PROGRESS(Hash description)
	{
		auto retval = NETWORK::UGC_IS_DESCRIPTION_REQUEST_IN_PROGRESS(description);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_UGC_HAS_DESCRIPTION_REQUEST_FINISHED(Hash description)
	{
		auto retval = NETWORK::UGC_HAS_DESCRIPTION_REQUEST_FINISHED(description);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_UGC_DID_DESCRIPTION_REQUEST_SUCCEED(Hash description)
	{
		auto retval = NETWORK::UGC_DID_DESCRIPTION_REQUEST_SUCCEED(description);
		return (bool)retval;
	}

	static const char* LUA_NATIVE_NETWORK_UGC_GET_CACHED_DESCRIPTION(Hash description, int length)
	{
		auto retval = NETWORK::UGC_GET_CACHED_DESCRIPTION(description, length);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_UGC_RELEASE_CACHED_DESCRIPTION(Hash description)
	{
		auto retval = NETWORK::UGC_RELEASE_CACHED_DESCRIPTION(description);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_UGC_RELEASE_ALL_CACHED_DESCRIPTIONS()
	{
		NETWORK::UGC_RELEASE_ALL_CACHED_DESCRIPTIONS();
	}

	static void LUA_NATIVE_NETWORK_UGC_SET_QUERY_DATA_FROM_OFFLINE(bool p0)
	{
		NETWORK::UGC_SET_QUERY_DATA_FROM_OFFLINE(p0);
	}

	static bool LUA_NATIVE_NETWORK_UGC_IS_LANGUAGE_SUPPORTED(int languageId)
	{
		auto retval = NETWORK::UGC_IS_LANGUAGE_SUPPORTED(languageId);
		return (bool)retval;
	}

	static Any LUA_NATIVE_NETWORK__0xD4022C7286B0DFA2(sol::stack_object p0, int p1, int p2)
	{
		auto retval = NETWORK::_0xD4022C7286B0DFA2(p0.is<const char*>() ? p0.as<const char*>() : nullptr, p1, p2);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_PERSONA_PHOTO_WRITE_SC_PROFILE(sol::stack_object texture, int personaPhotoType, int formatIndex)
	{
		auto retval = NETWORK::_NETWORK_PERSONA_PHOTO_WRITE_SC_PROFILE(texture.is<const char*>() ? texture.as<const char*>() : nullptr, personaPhotoType, formatIndex);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_PERSONA_PHOTO_WRITE_LOCAL(sol::stack_object texture, int playerSlot, int p2, int personaPhotoLocalCacheType)
	{
		auto retval = NETWORK::_NETWORK_PERSONA_PHOTO_WRITE_LOCAL(texture.is<const char*>() ? texture.as<const char*>() : nullptr, playerSlot, p2, personaPhotoLocalCacheType);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_IS_PREVIOUS_UPLOAD_PENDING()
	{
		auto retval = NETWORK::_NETWORK_IS_PREVIOUS_UPLOAD_PENDING();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0xCC4E72C339461ED1()
	{
		auto retval = NETWORK::_0xCC4E72C339461ED1();
		return (bool)retval;
	}

	static const char* LUA_NATIVE_NETWORK__REQUEST_PEDSHOT_TEXTURE_LOCAL_BACKUP_DOWNLOAD(int player, int personaPhotoLocalCacheType)
	{
		auto retval = NETWORK::_REQUEST_PEDSHOT_TEXTURE_LOCAL_BACKUP_DOWNLOAD(player, personaPhotoLocalCacheType);
		return retval;
	}

	static const char* LUA_NATIVE_NETWORK__REQUEST_PEDSHOT_TEXTURE_LOCAL_DOWNLOAD(uintptr_t gamerHandle, int p1)
	{
		auto retval = NETWORK::_REQUEST_PEDSHOT_TEXTURE_LOCAL_DOWNLOAD(reinterpret_cast<void*>(gamerHandle), p1);
		return retval;
	}

	static const char* LUA_NATIVE_NETWORK__REQUEST_PEDSHOT_TEXTURE_MULTIPLAYER_DOWNLOAD(uintptr_t gamerHandle, int p1)
	{
		auto retval = NETWORK::_REQUEST_PEDSHOT_TEXTURE_MULTIPLAYER_DOWNLOAD(reinterpret_cast<void*>(gamerHandle), p1);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__TEXTURE_DOWNLOAD_TEXTURE_NAME_IS_VALID(sol::stack_object name)
	{
		auto retval = NETWORK::_TEXTURE_DOWNLOAD_TEXTURE_NAME_IS_VALID(name.is<const char*>() ? name.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_TEXTURE_DOWNLOAD_REQUEST(uintptr_t gamerHandle, sol::stack_object filePath, sol::stack_object name, bool p3)
	{
		auto retval = NETWORK::TEXTURE_DOWNLOAD_REQUEST(reinterpret_cast<void*>(gamerHandle), filePath.is<const char*>() ? filePath.as<const char*>() : nullptr, name.is<const char*>() ? name.as<const char*>() : nullptr, p3);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__MUGSHOT_TEXTURE_DOWNLOAD_REQUEST(uintptr_t gamerHandle, int p1, sol::stack_object name, bool p3)
	{
		auto retval = NETWORK::_MUGSHOT_TEXTURE_DOWNLOAD_REQUEST(reinterpret_cast<void*>(gamerHandle), p1, name.is<const char*>() ? name.as<const char*>() : nullptr, p3);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_UGC_TEXTURE_DOWNLOAD_REQUEST(uintptr_t p0, Any p1, Any p2, Any p3, uintptr_t p4, bool p5)
	{
		auto retval = NETWORK::UGC_TEXTURE_DOWNLOAD_REQUEST(reinterpret_cast<void*>(p0), p1, p2, p3, reinterpret_cast<void*>(p4), p5);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__LOCAL_PLAYER_PEDSHOT_TEXTURE_DOWNLOAD_REQUEST(int playerSlot, int personaPhotoLocalCacheType)
	{
		auto retval = NETWORK::_LOCAL_PLAYER_PEDSHOT_TEXTURE_DOWNLOAD_REQUEST(playerSlot, personaPhotoLocalCacheType);
		return retval;
	}

	static void LUA_NATIVE_NETWORK_TEXTURE_DOWNLOAD_RELEASE(int textureDownloadId)
	{
		NETWORK::TEXTURE_DOWNLOAD_RELEASE(textureDownloadId);
	}

	static void LUA_NATIVE_NETWORK__TEXTURE_DOWNLOAD_RELEASE_BY_NAME(sol::stack_object name)
	{
		NETWORK::_TEXTURE_DOWNLOAD_RELEASE_BY_NAME(name.is<const char*>() ? name.as<const char*>() : nullptr);
	}

	static const char* LUA_NATIVE_NETWORK_TEXTURE_DOWNLOAD_GET_NAME(int textureDownloadId)
	{
		auto retval = NETWORK::TEXTURE_DOWNLOAD_GET_NAME(textureDownloadId);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_GET_STATUS_OF_TEXTURE_DOWNLOAD(int textureDownloadId)
	{
		auto retval = NETWORK::GET_STATUS_OF_TEXTURE_DOWNLOAD(textureDownloadId);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__PEDMUGSHOT_GET_STATUS()
	{
		auto retval = NETWORK::_PEDMUGSHOT_GET_STATUS();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__PEDMUGSHOT_TAKE()
	{
		auto retval = NETWORK::_PEDMUGSHOT_TAKE();
		return (bool)retval;
	}

	static Any LUA_NATIVE_NETWORK__PEDMUGSHOT_REQUEST_SEND()
	{
		auto retval = NETWORK::_PEDMUGSHOT_REQUEST_SEND();
		return retval;
	}

	static void LUA_NATIVE_NETWORK__0x814729078AED6D30()
	{
		NETWORK::_0x814729078AED6D30();
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_HAVE_ROS_BANNED_PRIV()
	{
		auto retval = NETWORK::NETWORK_HAVE_ROS_BANNED_PRIV();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_HAS_ROS_PRIVILEGE(int index)
	{
		auto retval = NETWORK::NETWORK_HAS_ROS_PRIVILEGE(index);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_START_USER_CONTENT_PERMISSIONS_CHECK(uintptr_t gamerHandle)
	{
		auto retval = NETWORK::NETWORK_START_USER_CONTENT_PERMISSIONS_CHECK(reinterpret_cast<void*>(gamerHandle));
		return retval;
	}

	static void LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_SET_ALLOWED_TO_SPLIT(bool toggle)
	{
		NETWORK::_NETWORK_AUTO_SESSION_SET_ALLOWED_TO_SPLIT(toggle);
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_AUTO_SESSION_IS_ALLOWED_TO_MERGE()
	{
		auto retval = NETWORK::NETWORK_AUTO_SESSION_IS_ALLOWED_TO_MERGE();
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_SET_ALLOWED_TO_MERGE(bool toggle, uintptr_t p1, int p2)
	{
		NETWORK::_NETWORK_AUTO_SESSION_SET_ALLOWED_TO_MERGE(toggle, reinterpret_cast<void*>(p1), p2);
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_IS_AUTO_WARP_DISABLED()
	{
		auto retval = NETWORK::_NETWORK_AUTO_SESSION_IS_AUTO_WARP_DISABLED();
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_SET_AUTO_WARP_ENABLED(bool toggle)
	{
		NETWORK::_NETWORK_AUTO_SESSION_SET_AUTO_WARP_ENABLED(toggle);
	}

	static std::tuple<bool, int> LUA_NATIVE_NETWORK_NETWORK_AUTO_SESSION_CAN_SPLIT_SESSION(int p0)
	{
		auto retval = NETWORK::NETWORK_AUTO_SESSION_CAN_SPLIT_SESSION(&p0);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = p0;
		return return_values;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_AUTO_SESSION_SPLIT_SESSION(int playersToTake, int maxInstancePlayers, int sessionFlags, int bucketId)
	{
		auto retval = NETWORK::NETWORK_AUTO_SESSION_SPLIT_SESSION(playersToTake, maxInstancePlayers, sessionFlags, bucketId);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_IS_PROCESSING_SESSION_SPLIT()
	{
		auto retval = NETWORK::_NETWORK_AUTO_SESSION_IS_PROCESSING_SESSION_SPLIT();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_SPLIT_SESSION_SUCCESSFUL()
	{
		auto retval = NETWORK::_NETWORK_AUTO_SESSION_SPLIT_SESSION_SUCCESSFUL();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_IS_INSTANCED_SESSION()
	{
		auto retval = NETWORK::_NETWORK_AUTO_SESSION_IS_INSTANCED_SESSION();
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_AUTO_SESSION_FINISH_INSTANCE()
	{
		NETWORK::NETWORK_AUTO_SESSION_FINISH_INSTANCE();
	}

	static void LUA_NATIVE_NETWORK__0xFD8112109A96877C()
	{
		NETWORK::_0xFD8112109A96877C();
	}

	static void LUA_NATIVE_NETWORK__0x5A91BCEF74944E93(Player player, float p1)
	{
		NETWORK::_0x5A91BCEF74944E93(player, p1);
	}

	static int LUA_NATIVE_NETWORK__0xFB3205788F8AFA3F()
	{
		auto retval = NETWORK::_0xFB3205788F8AFA3F();
		return retval;
	}

	static void LUA_NATIVE_NETWORK__0x335AF56613CA0F49(int p0)
	{
		NETWORK::_0x335AF56613CA0F49(p0);
	}

	static bool LUA_NATIVE_NETWORK__0x9E5A47744C0F0376(int p0)
	{
		auto retval = NETWORK::_0x9E5A47744C0F0376(p0);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0xD3B6EBC6C3D77D44(int p0)
	{
		NETWORK::_0xD3B6EBC6C3D77D44(p0);
	}

	static void LUA_NATIVE_NETWORK__0xA7670F7991099680(int p0)
	{
		NETWORK::_0xA7670F7991099680(p0);
	}

	static void LUA_NATIVE_NETWORK__0x7673C0D2C5CDAC55()
	{
		NETWORK::_0x7673C0D2C5CDAC55();
	}

	static void LUA_NATIVE_NETWORK__0x3CBD6565D9C3B133(int p0, int p1, float p2)
	{
		NETWORK::_0x3CBD6565D9C3B133(p0, p1, p2);
	}

	static void LUA_NATIVE_NETWORK__0x0D183D8490EE4366(int p0, int p1)
	{
		NETWORK::_0x0D183D8490EE4366(p0, p1);
	}

	static void LUA_NATIVE_NETWORK__0xC1968045EEB563B7(int p0)
	{
		NETWORK::_0xC1968045EEB563B7(p0);
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_AUTO_SESSION_IS_OBJECT_CREATION_PAUSED()
	{
		auto retval = NETWORK::NETWORK_AUTO_SESSION_IS_OBJECT_CREATION_PAUSED();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__0x0B6B4507AC5EA8B8()
	{
		auto retval = NETWORK::_0x0B6B4507AC5EA8B8();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_RESETTING_POPULATION()
	{
		auto retval = NETWORK::NETWORK_IS_RESETTING_POPULATION();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_RESET_POPULATION(bool p0, int p1)
	{
		auto retval = NETWORK::NETWORK_RESET_POPULATION(p0, p1);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_DISABLE_LEAVE_REMOTE_PED_BEHIND(bool toggle)
	{
		NETWORK::NETWORK_DISABLE_LEAVE_REMOTE_PED_BEHIND(toggle);
	}

	static void LUA_NATIVE_NETWORK__0x3034C77C79A58880(bool p0)
	{
		NETWORK::_0x3034C77C79A58880(p0);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_ALLOW_REMOTE_ATTACHMENT_MODIFICATION(Entity entity, bool toggle)
	{
		NETWORK::NETWORK_ALLOW_REMOTE_ATTACHMENT_MODIFICATION(entity, toggle);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SHOW_CHAT_RESTRICTION_MSC(Player player)
	{
		NETWORK::NETWORK_SHOW_CHAT_RESTRICTION_MSC(player);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SHOW_PSN_UGC_RESTRICTION()
	{
		NETWORK::NETWORK_SHOW_PSN_UGC_RESTRICTION();
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_CONNECTED_VIA_RELAY(Player player)
	{
		auto retval = NETWORK::NETWORK_IS_CONNECTED_VIA_RELAY(player);
		return (bool)retval;
	}

	static float LUA_NATIVE_NETWORK_NETWORK_GET_AVERAGE_LATENCY(Player player)
	{
		auto retval = NETWORK::NETWORK_GET_AVERAGE_LATENCY(player);
		return retval;
	}

	static float LUA_NATIVE_NETWORK_NETWORK_GET_AVERAGE_PING(Player player)
	{
		auto retval = NETWORK::NETWORK_GET_AVERAGE_PING(player);
		return retval;
	}

	static float LUA_NATIVE_NETWORK_NETWORK_GET_AVERAGE_PACKET_LOSS(Player player)
	{
		auto retval = NETWORK::NETWORK_GET_AVERAGE_PACKET_LOSS(player);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_NUM_UNACKED_RELIABLES(Player player)
	{
		auto retval = NETWORK::NETWORK_GET_NUM_UNACKED_RELIABLES(player);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_UNRELIABLE_RESEND_COUNT(Player player)
	{
		auto retval = NETWORK::NETWORK_GET_UNRELIABLE_RESEND_COUNT(player);
		return retval;
	}

	static int LUA_NATIVE_NETWORK_NETWORK_GET_HIGHEST_RELIABLE_RESEND_COUNT(Player player)
	{
		auto retval = NETWORK::NETWORK_GET_HIGHEST_RELIABLE_RESEND_COUNT(player);
		return retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_DUMP_NET_IF_CONFIG()
	{
		NETWORK::NETWORK_DUMP_NET_IF_CONFIG();
	}

	static void LUA_NATIVE_NETWORK_NETWORK_GET_NET_STATISTICS_INFO()
	{
		NETWORK::NETWORK_GET_NET_STATISTICS_INFO();
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_INDEX_VALID(Player player)
	{
		auto retval = NETWORK::NETWORK_IS_PLAYER_INDEX_VALID(player);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__GET_PLAYER_WAYPOINT_IS_ACTIVE(Player player)
	{
		auto retval = NETWORK::_GET_PLAYER_WAYPOINT_IS_ACTIVE(player);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0x455156F47DC6B78C(bool p0)
	{
		NETWORK::_0x455156F47DC6B78C(p0);
	}

	static void LUA_NATIVE_NETWORK__SET_LOCAL_PLAYER_DAMAGE_MULTIPLIER_FOR_PLAYER(Player player, float damageMultiplier)
	{
		NETWORK::_SET_LOCAL_PLAYER_DAMAGE_MULTIPLIER_FOR_PLAYER(player, damageMultiplier);
	}

	static void LUA_NATIVE_NETWORK_NETWORK_TRIGGER_DAMAGE_EVENT_FOR_ZERO_DAMAGE(Entity entity, bool p1)
	{
		NETWORK::NETWORK_TRIGGER_DAMAGE_EVENT_FOR_ZERO_DAMAGE(entity, p1);
	}

	static void LUA_NATIVE_NETWORK__0x5CD3AAD8FF9ED121(Any p0)
	{
		NETWORK::_0x5CD3AAD8FF9ED121(p0);
	}

	static void LUA_NATIVE_NETWORK__0x51951DE06C0D1C40(Player player, int type)
	{
		NETWORK::_0x51951DE06C0D1C40(player, type);
	}

	static void LUA_NATIVE_NETWORK__0xE3AB5EEFCB6671A2(int setting)
	{
		NETWORK::_0xE3AB5EEFCB6671A2(setting);
	}

	static void LUA_NATIVE_NETWORK__0x9B39B0555CC692B5()
	{
		NETWORK::_0x9B39B0555CC692B5();
	}

	static int LUA_NATIVE_NETWORK__0xFE53B1F8D43F19BF(Player player1, Player player2)
	{
		auto retval = NETWORK::_0xFE53B1F8D43F19BF(player1, player2);
		return retval;
	}

	static bool LUA_NATIVE_NETWORK__0x862C5040F4888741(Player player1, Player player2)
	{
		auto retval = NETWORK::_0x862C5040F4888741(player1, player2);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0x2CD41AC000E6F611()
	{
		NETWORK::_0x2CD41AC000E6F611();
	}

	static void LUA_NATIVE_NETWORK__0xACC44768AF229042()
	{
		NETWORK::_0xACC44768AF229042();
	}

	static void LUA_NATIVE_NETWORK__0x7E300B5B86AB1D1A(uintptr_t p0, int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10, int p11, int p12, int p13, int p14)
	{
		NETWORK::_0x7E300B5B86AB1D1A(reinterpret_cast<void*>(p0), p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
	}

	static int LUA_NATIVE_NETWORK_GET_UNIQUE_INT_FOR_PLAYER(Player player)
	{
		auto retval = NETWORK::GET_UNIQUE_INT_FOR_PLAYER(player);
		return retval;
	}

	static void LUA_NATIVE_NETWORK__0x780A13F780A13F1B(bool toggle)
	{
		NETWORK::_0x780A13F780A13F1B(toggle);
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_IS_TRACKED_PLAYER_VISIBLE(Player player, Player trackedPlayer)
	{
		auto retval = NETWORK::_NETWORK_IS_TRACKED_PLAYER_VISIBLE(player, trackedPlayer);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_IS_AIM_CAM_ACTIVE(Player player)
	{
		auto retval = NETWORK::NETWORK_IS_AIM_CAM_ACTIVE(player);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__NETWORK_ALERT(Hash ctx, Hash lh, int ec, int h)
	{
		NETWORK::_NETWORK_ALERT(ctx, lh, ec, h);
	}

	static void LUA_NATIVE_NETWORK__0x19447FCAE97704DC(Hash ctx, int ec, bool ex, bool ro)
	{
		NETWORK::_0x19447FCAE97704DC(ctx, ec, ex, ro);
	}

	static void LUA_NATIVE_NETWORK__0x2C4E98DDA475364F(sol::stack_object p0)
	{
		NETWORK::_0x2C4E98DDA475364F(p0.is<const char*>() ? p0.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_NETWORK__0x3F0ABAE38A0515AD(int p0, int p1)
	{
		NETWORK::_0x3F0ABAE38A0515AD(p0, p1);
	}

	static int LUA_NATIVE_NETWORK__0x3F2EE18A3E294801(int p0)
	{
		auto retval = NETWORK::_0x3F2EE18A3E294801(p0);
		return retval;
	}

	static void LUA_NATIVE_NETWORK__SET_SOCIAL_MATCHMAKING_ALLOWED(bool toggle)
	{
		NETWORK::_SET_SOCIAL_MATCHMAKING_ALLOWED(toggle);
	}

	static bool LUA_NATIVE_NETWORK__GET_SOCIAL_MATCHMAKING_ALLOWED()
	{
		auto retval = NETWORK::_GET_SOCIAL_MATCHMAKING_ALLOWED();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_AWARD_HAS_REACHED_MAXCLAIM(Any p0)
	{
		auto retval = NETWORK::NETWORK_AWARD_HAS_REACHED_MAXCLAIM(p0);
		return (bool)retval;
	}

	static Any LUA_NATIVE_NETWORK__0x271F95E55C663B8B(Any p0, Any p1)
	{
		auto retval = NETWORK::_0x271F95E55C663B8B(p0, p1);
		return retval;
	}

	static Any LUA_NATIVE_NETWORK__0x64A36BA85CE01A81(Any p0, Any p1, Any p2, Any p3)
	{
		auto retval = NETWORK::_0x64A36BA85CE01A81(p0, p1, p2, p3);
		return retval;
	}

	static Any LUA_NATIVE_NETWORK__0xE10F2D7715ABABEC(Any p0)
	{
		auto retval = NETWORK::_0xE10F2D7715ABABEC(p0);
		return retval;
	}

	static Any LUA_NATIVE_NETWORK__0x7A8E8DF782B47EB0(Any p0, Any p1, Any p2)
	{
		auto retval = NETWORK::_0x7A8E8DF782B47EB0(p0, p1, p2);
		return retval;
	}

	static Any LUA_NATIVE_NETWORK__0x77B299E8799B1332(Any p0, Any p1, Any p2)
	{
		auto retval = NETWORK::_0x77B299E8799B1332(p0, p1, p2);
		return retval;
	}

	static Any LUA_NATIVE_NETWORK__0x923346025512DFB7(Any p0)
	{
		auto retval = NETWORK::_0x923346025512DFB7(p0);
		return retval;
	}

	static int LUA_NATIVE_NETWORK__NETWORK_GET_XP()
	{
		auto retval = NETWORK::_NETWORK_GET_XP();
		return retval;
	}

	static int LUA_NATIVE_NETWORK__NETWORK_GET_RANK()
	{
		auto retval = NETWORK::_NETWORK_GET_RANK();
		return retval;
	}

	static void LUA_NATIVE_NETWORK_NETWORK_SET_RECENT_GAMERS_ENABLED(bool toggle)
	{
		NETWORK::NETWORK_SET_RECENT_GAMERS_ENABLED(toggle);
	}

	static bool LUA_NATIVE_NETWORK__0x273E04A3A7AD1F2D()
	{
		auto retval = NETWORK::_0x273E04A3A7AD1F2D();
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__NETWORK_ADD_PLAYER_TO_RECENT_GAMERS_LIST(Player player, int p1)
	{
		NETWORK::_NETWORK_ADD_PLAYER_TO_RECENT_GAMERS_LIST(player, p1);
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_REQUEST_RECENT_GAMER_NAMES(int p0, int playerCount)
	{
		auto retval = NETWORK::NETWORK_REQUEST_RECENT_GAMER_NAMES(p0, playerCount);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_IS_RECENT_GAMER_NAMES_REQUEST_IN_PROGRESS()
	{
		auto retval = NETWORK::_NETWORK_IS_RECENT_GAMER_NAMES_REQUEST_IN_PROGRESS();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETWORK__NETWORK_DID_RECENT_GAMER_NAMES_REQUEST_SUCCEED()
	{
		auto retval = NETWORK::_NETWORK_DID_RECENT_GAMER_NAMES_REQUEST_SUCCEED();
		return (bool)retval;
	}

	static int LUA_NATIVE_NETWORK__NETWORK_GET_NUM_RECENT_GAMERS()
	{
		auto retval = NETWORK::_NETWORK_GET_NUM_RECENT_GAMERS();
		return retval;
	}

	static bool LUA_NATIVE_NETWORK_NETWORK_GET_RECENT_GAMER_NAMES(int p0, int p1, uintptr_t outData, int dataSize)
	{
		auto retval = NETWORK::NETWORK_GET_RECENT_GAMER_NAMES(p0, p1, reinterpret_cast<void*>(outData), dataSize);
		return (bool)retval;
	}

	static void LUA_NATIVE_NETWORK__0x49CF17A564918E8D()
	{
		NETWORK::_0x49CF17A564918E8D();
	}

	static void LUA_NATIVE_NETWORK__0xD637D327080CD86E(int p0)
	{
		NETWORK::_0xD637D327080CD86E(p0);
	}

	static void LUA_NATIVE_NETWORK__0x564552C6AF1EEAB1()
	{
		NETWORK::_0x564552C6AF1EEAB1();
	}

	static void LUA_NATIVE_NETWORK_NETWORK_ACTIVITY_RESET_TO_IDLE()
	{
		NETWORK::NETWORK_ACTIVITY_RESET_TO_IDLE();
	}

	static void LUA_NATIVE_NETWORK_NETWORK_ACTIVITY_SET_CURRENT(int netPlaylistActivity)
	{
		NETWORK::NETWORK_ACTIVITY_SET_CURRENT(netPlaylistActivity);
	}

	static const char* LUA_NATIVE_NETWORK__NETWORK_GET_ROS_TITLE_NAME()
	{
		auto retval = NETWORK::_NETWORK_GET_ROS_TITLE_NAME();
		return retval;
	}

	static void LUA_NATIVE_NETWORK__REPORT_PLAYER(Player player, int reportType, sol::stack_object description, sol::stack_object horseName)
	{
		NETWORK::_REPORT_PLAYER(player, reportType, description.is<const char*>() ? description.as<const char*>() : nullptr, horseName.is<const char*>() ? horseName.as<const char*>() : nullptr);
	}

	void RegisterNatives_NETWORK(sol::state& L)
	{
		auto NETWORK = L["NETWORK"].get_or_create<sol::table>();
		NETWORK.set_function("NETWORK_IS_SIGNED_ONLINE", LUA_NATIVE_NETWORK_NETWORK_IS_SIGNED_ONLINE);
		NETWORK.set_function("NETWORK_GET_NP_UNAVAILABLE_REASON", LUA_NATIVE_NETWORK_NETWORK_GET_NP_UNAVAILABLE_REASON);
		NETWORK.set_function("NETWORK_HAS_VALID_ROS_CREDENTIALS", LUA_NATIVE_NETWORK_NETWORK_HAS_VALID_ROS_CREDENTIALS);
		NETWORK.set_function("NETWORK_IS_CLOUD_AVAILABLE", LUA_NATIVE_NETWORK_NETWORK_IS_CLOUD_AVAILABLE);
		NETWORK.set_function("NETWORK_HAS_SOCIAL_CLUB_ACCOUNT", LUA_NATIVE_NETWORK_NETWORK_HAS_SOCIAL_CLUB_ACCOUNT);
		NETWORK.set_function("NETWORK_IS_HOST", LUA_NATIVE_NETWORK_NETWORK_IS_HOST);
		NETWORK.set_function("NETWORK_HAVE_ONLINE_PRIVILEGES", LUA_NATIVE_NETWORK_NETWORK_HAVE_ONLINE_PRIVILEGES);
		NETWORK.set_function("NETWORK_CHECK_USER_CONTENT_PRIVILEGES", LUA_NATIVE_NETWORK_NETWORK_CHECK_USER_CONTENT_PRIVILEGES);
		NETWORK.set_function("NETWORK_CHECK_COMMUNICATION_PRIVILEGES", LUA_NATIVE_NETWORK_NETWORK_CHECK_COMMUNICATION_PRIVILEGES);
		NETWORK.set_function("NETWORK_CAN_VIEW_GAMER_USER_CONTENT", LUA_NATIVE_NETWORK_NETWORK_CAN_VIEW_GAMER_USER_CONTENT);
		NETWORK.set_function("_0xF23A6D6C11D8EC15", LUA_NATIVE_NETWORK__0xF23A6D6C11D8EC15);
		NETWORK.set_function("_0x3E8CCE6769DB5F34", LUA_NATIVE_NETWORK__0x3E8CCE6769DB5F34);
		NETWORK.set_function("_0xDBDF80673BBA3D65", LUA_NATIVE_NETWORK__0xDBDF80673BBA3D65);
		NETWORK.set_function("NETWORK_SHOW_ACCOUNT_UPGRADE_UI", LUA_NATIVE_NETWORK_NETWORK_SHOW_ACCOUNT_UPGRADE_UI);
		NETWORK.set_function("NETWORK_IS_PROMOTION_ENABLED", LUA_NATIVE_NETWORK_NETWORK_IS_PROMOTION_ENABLED);
		NETWORK.set_function("NETWORK_IS_CUSTOM_UPSELL_ENABLED", LUA_NATIVE_NETWORK_NETWORK_IS_CUSTOM_UPSELL_ENABLED);
		NETWORK.set_function("NETWORK_SHOULD_SHOW_PROMOTION_DLG", LUA_NATIVE_NETWORK_NETWORK_SHOULD_SHOW_PROMOTION_DLG);
		NETWORK.set_function("_0xFC6FCF4C03F1BBF6", LUA_NATIVE_NETWORK__0xFC6FCF4C03F1BBF6);
		NETWORK.set_function("_0x160F0CE6D76A39C9", LUA_NATIVE_NETWORK__0x160F0CE6D76A39C9);
		NETWORK.set_function("NETWORK_GET_PROMOTION_DLG_SEEN_COUNT", LUA_NATIVE_NETWORK_NETWORK_GET_PROMOTION_DLG_SEEN_COUNT);
		NETWORK.set_function("_0xE5FF65CFF5160752", LUA_NATIVE_NETWORK__0xE5FF65CFF5160752);
		NETWORK.set_function("NETWORK_CAN_ACCESS_MULTIPLAYER", LUA_NATIVE_NETWORK_NETWORK_CAN_ACCESS_MULTIPLAYER);
		NETWORK.set_function("NETWORK_CHECK_ACCESS_AND_ALERT_IF_FAIL", LUA_NATIVE_NETWORK_NETWORK_CHECK_ACCESS_AND_ALERT_IF_FAIL);
		NETWORK.set_function("_NETWORK_GET_GLOBAL_ENTITY_FLAGS", LUA_NATIVE_NETWORK__NETWORK_GET_GLOBAL_ENTITY_FLAGS);
		NETWORK.set_function("_0xA95470DA137587F5", LUA_NATIVE_NETWORK__0xA95470DA137587F5);
		NETWORK.set_function("_0xBB697756309D77EE", LUA_NATIVE_NETWORK__0xBB697756309D77EE);
		NETWORK.set_function("_NETWORK_HAS_COMPLETED_MP_INTRO_FLOW_ON_CURRENT_SLOT", LUA_NATIVE_NETWORK__NETWORK_HAS_COMPLETED_MP_INTRO_FLOW_ON_CURRENT_SLOT);
		NETWORK.set_function("NETWORK_SET_COMPLETED_MP_INTRO_FLOW_ON_CURRENT_SLOT", LUA_NATIVE_NETWORK_NETWORK_SET_COMPLETED_MP_INTRO_FLOW_ON_CURRENT_SLOT);
		NETWORK.set_function("_0xD7D0DF27CB1765B5", LUA_NATIVE_NETWORK__0xD7D0DF27CB1765B5);
		NETWORK.set_function("NETWORK_SET_MP_MISSION_FLAG_ON_CURRENT_SLOT", LUA_NATIVE_NETWORK_NETWORK_SET_MP_MISSION_FLAG_ON_CURRENT_SLOT);
		NETWORK.set_function("_0x3E74A687A73979C6", LUA_NATIVE_NETWORK__0x3E74A687A73979C6);
		NETWORK.set_function("NETWORK_SESSION_IS_PRIVATE", LUA_NATIVE_NETWORK_NETWORK_SESSION_IS_PRIVATE);
		NETWORK.set_function("_NETWORK_SESSION_GET_SESSION_ID", LUA_NATIVE_NETWORK__NETWORK_SESSION_GET_SESSION_ID);
		NETWORK.set_function("_NETWORK_SESSION_ARE_SESSION_IDS_EQUAL", LUA_NATIVE_NETWORK__NETWORK_SESSION_ARE_SESSION_IDS_EQUAL);
		NETWORK.set_function("NETWORK_REQUEST_SESSION_SEAMLESS", LUA_NATIVE_NETWORK_NETWORK_REQUEST_SESSION_SEAMLESS);
		NETWORK.set_function("NETWORK_SESSION_REQUEST_SESSION_SEAMLESS", LUA_NATIVE_NETWORK_NETWORK_SESSION_REQUEST_SESSION_SEAMLESS);
		NETWORK.set_function("NETWORK_SESSION_REQUEST_SESSION_COMPETITIVE", LUA_NATIVE_NETWORK_NETWORK_SESSION_REQUEST_SESSION_COMPETITIVE);
		NETWORK.set_function("NETWORK_SESSION_REQUEST_SESSION_PRIVATE", LUA_NATIVE_NETWORK_NETWORK_SESSION_REQUEST_SESSION_PRIVATE);
		NETWORK.set_function("_NETWORK_SESSION_REQUEST_SESSION_ON_CALL", LUA_NATIVE_NETWORK__NETWORK_SESSION_REQUEST_SESSION_ON_CALL);
		NETWORK.set_function("_NETWORK_SESSION_REQUEST_SESSION_NOMINATED", LUA_NATIVE_NETWORK__NETWORK_SESSION_REQUEST_SESSION_NOMINATED);
		NETWORK.set_function("NETWORK_SESSION_IS_SESSION_REQUEST_ID_VALID", LUA_NATIVE_NETWORK_NETWORK_SESSION_IS_SESSION_REQUEST_ID_VALID);
		NETWORK.set_function("NETWORK_SESSION_GET_SESSION_TYPE", LUA_NATIVE_NETWORK_NETWORK_SESSION_GET_SESSION_TYPE);
		NETWORK.set_function("_0x1413B6BF27AB7A95", LUA_NATIVE_NETWORK__0x1413B6BF27AB7A95);
		NETWORK.set_function("NETWORK_SESSION_IS_ANY_REQUEST_IN_PROGRESS", LUA_NATIVE_NETWORK_NETWORK_SESSION_IS_ANY_REQUEST_IN_PROGRESS);
		NETWORK.set_function("_0xAFA14F98327791CE", LUA_NATIVE_NETWORK__0xAFA14F98327791CE);
		NETWORK.set_function("NETWORK_SESSION_IS_REQUEST_IN_PROGRESS", LUA_NATIVE_NETWORK_NETWORK_SESSION_IS_REQUEST_IN_PROGRESS);
		NETWORK.set_function("_NETWORK_SESSION_IS_REQUEST_IN_PROGRESS_BY_QUEUE_GROUP", LUA_NATIVE_NETWORK__NETWORK_SESSION_IS_REQUEST_IN_PROGRESS_BY_QUEUE_GROUP);
		NETWORK.set_function("_NETWORK_SESSION_CANCEL_REQUEST", LUA_NATIVE_NETWORK__NETWORK_SESSION_CANCEL_REQUEST);
		NETWORK.set_function("_0xA6F1BAABFF6AD7B9", LUA_NATIVE_NETWORK__0xA6F1BAABFF6AD7B9);
		NETWORK.set_function("_NETWORK_SESSION_GET_SESSION_REQUEST_RESULT", LUA_NATIVE_NETWORK__NETWORK_SESSION_GET_SESSION_REQUEST_RESULT);
		NETWORK.set_function("NETWORK_SESSION_IS_REQUEST_PENDING_TRANSITION", LUA_NATIVE_NETWORK_NETWORK_SESSION_IS_REQUEST_PENDING_TRANSITION);
		NETWORK.set_function("_NETWORK_SESSION_TRANSITION_TO_SESSION", LUA_NATIVE_NETWORK__NETWORK_SESSION_TRANSITION_TO_SESSION);
		NETWORK.set_function("_NETWORK_SESSION_IS_NSRR_SUCCESS", LUA_NATIVE_NETWORK__NETWORK_SESSION_IS_NSRR_SUCCESS);
		NETWORK.set_function("NETWORK_SESSION_LEFT_QUEUE_OR_REQUESTED_SESSION", LUA_NATIVE_NETWORK_NETWORK_SESSION_LEFT_QUEUE_OR_REQUESTED_SESSION);
		NETWORK.set_function("NETWORK_SESSION_LEAVE_SESSION", LUA_NATIVE_NETWORK_NETWORK_SESSION_LEAVE_SESSION);
		NETWORK.set_function("NETWORK_SESSION_IS_TRANSITIONING", LUA_NATIVE_NETWORK_NETWORK_SESSION_IS_TRANSITIONING);
		NETWORK.set_function("_NETWORK_SESSION_SHUTDOWN", LUA_NATIVE_NETWORK__NETWORK_SESSION_SHUTDOWN);
		NETWORK.set_function("_NETWORK_SESSION_PLAYLIST_GO_TO_NEXT_CONTENT", LUA_NATIVE_NETWORK__NETWORK_SESSION_PLAYLIST_GO_TO_NEXT_CONTENT);
		NETWORK.set_function("_NETWORK_SESSION_PLAYLIST_GET_UPCOMING_CONTENT", LUA_NATIVE_NETWORK__NETWORK_SESSION_PLAYLIST_GET_UPCOMING_CONTENT);
		NETWORK.set_function("NETWORK_DISABLE_REALTIME_MULTIPLAYER", LUA_NATIVE_NETWORK_NETWORK_DISABLE_REALTIME_MULTIPLAYER);
		NETWORK.set_function("_0x71FA2D1880C48032", LUA_NATIVE_NETWORK__0x71FA2D1880C48032);
		NETWORK.set_function("NETWORK_GET_GLOBAL_MULTIPLAYER_CLOCK", LUA_NATIVE_NETWORK_NETWORK_GET_GLOBAL_MULTIPLAYER_CLOCK);
		NETWORK.set_function("NETWORK_CLEAR_CLOCK_TIME_OVERRIDE", LUA_NATIVE_NETWORK_NETWORK_CLEAR_CLOCK_TIME_OVERRIDE);
		NETWORK.set_function("NETWORK_IS_CLOCK_TIME_OVERRIDDEN", LUA_NATIVE_NETWORK_NETWORK_IS_CLOCK_TIME_OVERRIDDEN);
		NETWORK.set_function("NETWORK_GET_GLOBAL_CLOCK", LUA_NATIVE_NETWORK_NETWORK_GET_GLOBAL_CLOCK);
		NETWORK.set_function("_NETWORK_CLOCK_TIME_OVERRIDE", LUA_NATIVE_NETWORK__NETWORK_CLOCK_TIME_OVERRIDE);
		NETWORK.set_function("_NETWORK_CLOCK_TIME_OVERRIDE_2", LUA_NATIVE_NETWORK__NETWORK_CLOCK_TIME_OVERRIDE_2);
		NETWORK.set_function("_NETWORK_CLEAR_CLOCK_OVERRIDE_OVERTIME", LUA_NATIVE_NETWORK__NETWORK_CLEAR_CLOCK_OVERRIDE_OVERTIME);
		NETWORK.set_function("_0x0E54D4DA6018FF8E", LUA_NATIVE_NETWORK__0x0E54D4DA6018FF8E);
		NETWORK.set_function("NETWORK_IS_FINDING_GAMERS", LUA_NATIVE_NETWORK_NETWORK_IS_FINDING_GAMERS);
		NETWORK.set_function("NETWORK_DID_FIND_GAMERS_SUCCEED", LUA_NATIVE_NETWORK_NETWORK_DID_FIND_GAMERS_SUCCEED);
		NETWORK.set_function("_0x7BCA0A3972708436", LUA_NATIVE_NETWORK__0x7BCA0A3972708436);
		NETWORK.set_function("NETWORK_CLEAR_FOUND_GAMERS", LUA_NATIVE_NETWORK_NETWORK_CLEAR_FOUND_GAMERS);
		NETWORK.set_function("_NETWORK_GET_GAMER_SESSION_FROM_HANDLE", LUA_NATIVE_NETWORK__NETWORK_GET_GAMER_SESSION_FROM_HANDLE);
		NETWORK.set_function("_NETWORK_HAS_CURRENT_GET_GAMER_STATUS_STARTED", LUA_NATIVE_NETWORK__NETWORK_HAS_CURRENT_GET_GAMER_STATUS_STARTED);
		NETWORK.set_function("NETWORK_DID_GET_GAMER_STATUS_SUCCEED", LUA_NATIVE_NETWORK_NETWORK_DID_GET_GAMER_STATUS_SUCCEED);
		NETWORK.set_function("_NETWORK_GET_GAMER_STATUS", LUA_NATIVE_NETWORK__NETWORK_GET_GAMER_STATUS);
		NETWORK.set_function("NETWORK_CLEAR_GET_GAMER_STATUS", LUA_NATIVE_NETWORK_NETWORK_CLEAR_GET_GAMER_STATUS);
		NETWORK.set_function("NETWORK_SET_SCRIPT_READY_FOR_EVENTS", LUA_NATIVE_NETWORK_NETWORK_SET_SCRIPT_READY_FOR_EVENTS);
		NETWORK.set_function("_0x316FD416C432C761", LUA_NATIVE_NETWORK__0x316FD416C432C761);
		NETWORK.set_function("_0x062842D61D0D53FD", LUA_NATIVE_NETWORK__0x062842D61D0D53FD);
		NETWORK.set_function("NETWORK_IS_GAME_IN_PROGRESS", LUA_NATIVE_NETWORK_NETWORK_IS_GAME_IN_PROGRESS);
		NETWORK.set_function("NETWORK_IS_SESSION_ACTIVE", LUA_NATIVE_NETWORK_NETWORK_IS_SESSION_ACTIVE);
		NETWORK.set_function("NETWORK_IS_IN_SESSION", LUA_NATIVE_NETWORK_NETWORK_IS_IN_SESSION);
		NETWORK.set_function("_NETWORK_IS_IN_SESSION_LOBBY", LUA_NATIVE_NETWORK__NETWORK_IS_IN_SESSION_LOBBY);
		NETWORK.set_function("NETWORK_IS_SESSION_STARTED", LUA_NATIVE_NETWORK_NETWORK_IS_SESSION_STARTED);
		NETWORK.set_function("NETWORK_CAN_SESSION_END", LUA_NATIVE_NETWORK_NETWORK_CAN_SESSION_END);
		NETWORK.set_function("NETWORK_GET_GAME_MODE", LUA_NATIVE_NETWORK_NETWORK_GET_GAME_MODE);
		NETWORK.set_function("_NETWORK_SESSION_ADD_SESSION_FLAGS", LUA_NATIVE_NETWORK__NETWORK_SESSION_ADD_SESSION_FLAGS);
		NETWORK.set_function("NETWORK_SESSION_REMOVE_SESSION_FLAGS", LUA_NATIVE_NETWORK_NETWORK_SESSION_REMOVE_SESSION_FLAGS);
		NETWORK.set_function("NETWORK_SESSION_GET_SESSION_FLAGS", LUA_NATIVE_NETWORK_NETWORK_SESSION_GET_SESSION_FLAGS);
		NETWORK.set_function("_NETWORK_SESSION_SET_PLAYER_FLAGS", LUA_NATIVE_NETWORK__NETWORK_SESSION_SET_PLAYER_FLAGS);
		NETWORK.set_function("_NETWORK_SESSION_REMOVE_PLAYER_FLAGS", LUA_NATIVE_NETWORK__NETWORK_SESSION_REMOVE_PLAYER_FLAGS);
		NETWORK.set_function("_NETWORK_GET_SESSION_HOST", LUA_NATIVE_NETWORK__NETWORK_GET_SESSION_HOST);
		NETWORK.set_function("_0xD3A3C8B9F3BDEF81", LUA_NATIVE_NETWORK__0xD3A3C8B9F3BDEF81);
		NETWORK.set_function("_0x18B94666CF610AEB", LUA_NATIVE_NETWORK__0x18B94666CF610AEB);
		NETWORK.set_function("_0x981146E5C9CE9250", LUA_NATIVE_NETWORK__0x981146E5C9CE9250);
		NETWORK.set_function("_0xBF8276E51761F9DA", LUA_NATIVE_NETWORK__0xBF8276E51761F9DA);
		NETWORK.set_function("_0xDCA4A74135E1DEA5", LUA_NATIVE_NETWORK__0xDCA4A74135E1DEA5);
		NETWORK.set_function("NETWORK_HAS_PENDING_INVITE_FAILURE", LUA_NATIVE_NETWORK_NETWORK_HAS_PENDING_INVITE_FAILURE);
		NETWORK.set_function("_NETWORK_CAN_RECEIVE_INVITE_FROM_HANDLE", LUA_NATIVE_NETWORK__NETWORK_CAN_RECEIVE_INVITE_FROM_HANDLE);
		NETWORK.set_function("_0x704F92B3AF20D857", LUA_NATIVE_NETWORK__0x704F92B3AF20D857);
		NETWORK.set_function("_0xF342F6BD0A8287D5", LUA_NATIVE_NETWORK__0xF342F6BD0A8287D5);
		NETWORK.set_function("_0xD39A72AE5EBD57E5", LUA_NATIVE_NETWORK__0xD39A72AE5EBD57E5);
		NETWORK.set_function("_NETWORK_SEND_SESSION_INVITE", LUA_NATIVE_NETWORK__NETWORK_SEND_SESSION_INVITE);
		NETWORK.set_function("_0xD1FFB246F4E088AC", LUA_NATIVE_NETWORK__0xD1FFB246F4E088AC);
		NETWORK.set_function("_0x27B1AE4D8C652F08", LUA_NATIVE_NETWORK__0x27B1AE4D8C652F08);
		NETWORK.set_function("_0x6C27442A225A241A", LUA_NATIVE_NETWORK__0x6C27442A225A241A);
		NETWORK.set_function("_0xE59F4924BD3A718D", LUA_NATIVE_NETWORK__0xE59F4924BD3A718D);
		NETWORK.set_function("_0x78271BC02AE9AF83", LUA_NATIVE_NETWORK__0x78271BC02AE9AF83);
		NETWORK.set_function("_0x16EFB123C4451032", LUA_NATIVE_NETWORK__0x16EFB123C4451032);
		NETWORK.set_function("_0xE79BA3BC265895DA", LUA_NATIVE_NETWORK__0xE79BA3BC265895DA);
		NETWORK.set_function("_0xC0CFFDA87C2C163D", LUA_NATIVE_NETWORK__0xC0CFFDA87C2C163D);
		NETWORK.set_function("_0x5ED39DA62BEB1330", LUA_NATIVE_NETWORK__0x5ED39DA62BEB1330);
		NETWORK.set_function("NETWORK_ACCEPT_RS_INVITE", LUA_NATIVE_NETWORK_NETWORK_ACCEPT_RS_INVITE);
		NETWORK.set_function("_0x3AA0CDC63696166D", LUA_NATIVE_NETWORK__0x3AA0CDC63696166D);
		NETWORK.set_function("NETWORK_REQUEST_JOIN", LUA_NATIVE_NETWORK_NETWORK_REQUEST_JOIN);
		NETWORK.set_function("_0xE8E633215471BB5D", LUA_NATIVE_NETWORK__0xE8E633215471BB5D);
		NETWORK.set_function("_0xA2837A5E21FB5A58", LUA_NATIVE_NETWORK__0xA2837A5E21FB5A58);
		NETWORK.set_function("_0xE39600E50D608693", LUA_NATIVE_NETWORK__0xE39600E50D608693);
		NETWORK.set_function("_0xD7BAD4062074B9C1", LUA_NATIVE_NETWORK__0xD7BAD4062074B9C1);
		NETWORK.set_function("_0xCA58D4FD20D70F24", LUA_NATIVE_NETWORK__0xCA58D4FD20D70F24);
		NETWORK.set_function("_0xC028B3F52C707C49", LUA_NATIVE_NETWORK__0xC028B3F52C707C49);
		NETWORK.set_function("NETWORK_IS_PLATFORM_INVITE_PENDING", LUA_NATIVE_NETWORK_NETWORK_IS_PLATFORM_INVITE_PENDING);
		NETWORK.set_function("_0x5B9C6AC118FD4774", LUA_NATIVE_NETWORK__0x5B9C6AC118FD4774);
		NETWORK.set_function("_NETWORK_GET_PLATFORM_INVITE_ID", LUA_NATIVE_NETWORK__NETWORK_GET_PLATFORM_INVITE_ID);
		NETWORK.set_function("NETWORK_ACTION_PLATFORM_INVITE", LUA_NATIVE_NETWORK_NETWORK_ACTION_PLATFORM_INVITE);
		NETWORK.set_function("NETWORK_CLEAR_PLATFORM_INVITE", LUA_NATIVE_NETWORK_NETWORK_CLEAR_PLATFORM_INVITE);
		NETWORK.set_function("_0x603469298A4308AF", LUA_NATIVE_NETWORK__0x603469298A4308AF);
		NETWORK.set_function("_NETWORK_ARE_ONLINE_NOTIFICATIONS_SHOWN_IN_STORY_MODE", LUA_NATIVE_NETWORK__NETWORK_ARE_ONLINE_NOTIFICATIONS_SHOWN_IN_STORY_MODE);
		NETWORK.set_function("NETWORK_IS_IN_PLATFORM_PARTY", LUA_NATIVE_NETWORK_NETWORK_IS_IN_PLATFORM_PARTY);
		NETWORK.set_function("_NETWORK_ARE_PLAYERS_IN_SAME_PLATFORM_PARTY", LUA_NATIVE_NETWORK__NETWORK_ARE_PLAYERS_IN_SAME_PLATFORM_PARTY);
		NETWORK.set_function("NETWORK_IS_IN_PLATFORM_PARTY_CHAT", LUA_NATIVE_NETWORK_NETWORK_IS_IN_PLATFORM_PARTY_CHAT);
		NETWORK.set_function("NETWORK_SEED_RANDOM_NUMBER_GENERATOR", LUA_NATIVE_NETWORK_NETWORK_SEED_RANDOM_NUMBER_GENERATOR);
		NETWORK.set_function("NETWORK_GET_RANDOM_INT_RANGED", LUA_NATIVE_NETWORK_NETWORK_GET_RANDOM_INT_RANGED);
		NETWORK.set_function("NETWORK_SET_THIS_SCRIPT_IS_NETWORK_SCRIPT", LUA_NATIVE_NETWORK_NETWORK_SET_THIS_SCRIPT_IS_NETWORK_SCRIPT);
		NETWORK.set_function("NETWORK_GET_THIS_SCRIPT_IS_NETWORK_SCRIPT", LUA_NATIVE_NETWORK_NETWORK_GET_THIS_SCRIPT_IS_NETWORK_SCRIPT);
		NETWORK.set_function("NETWORK_GET_MAX_NUM_PARTICIPANTS", LUA_NATIVE_NETWORK_NETWORK_GET_MAX_NUM_PARTICIPANTS);
		NETWORK.set_function("NETWORK_GET_NUM_PARTICIPANTS", LUA_NATIVE_NETWORK_NETWORK_GET_NUM_PARTICIPANTS);
		NETWORK.set_function("NETWORK_GET_SCRIPT_STATUS", LUA_NATIVE_NETWORK_NETWORK_GET_SCRIPT_STATUS);
		NETWORK.set_function("NETWORK_REGISTER_HOST_BROADCAST_VARIABLES", LUA_NATIVE_NETWORK_NETWORK_REGISTER_HOST_BROADCAST_VARIABLES);
		NETWORK.set_function("_NETWORK_GET_SIZE_OF_HOST_BROADCAST_DATA_STORAGE", LUA_NATIVE_NETWORK__NETWORK_GET_SIZE_OF_HOST_BROADCAST_DATA_STORAGE);
		NETWORK.set_function("NETWORK_REGISTER_PLAYER_BROADCAST_VARIABLES", LUA_NATIVE_NETWORK_NETWORK_REGISTER_PLAYER_BROADCAST_VARIABLES);
		NETWORK.set_function("_NETWORK_GET_SIZE_OF_PLAYER_BROADCAST_DATA_STORAGE", LUA_NATIVE_NETWORK__NETWORK_GET_SIZE_OF_PLAYER_BROADCAST_DATA_STORAGE);
		NETWORK.set_function("NETWORK_HAS_RECEIVED_HOST_BROADCAST_DATA", LUA_NATIVE_NETWORK_NETWORK_HAS_RECEIVED_HOST_BROADCAST_DATA);
		NETWORK.set_function("NETWORK_GET_PLAYER_INDEX", LUA_NATIVE_NETWORK_NETWORK_GET_PLAYER_INDEX);
		NETWORK.set_function("NETWORK_GET_PARTICIPANT_INDEX", LUA_NATIVE_NETWORK_NETWORK_GET_PARTICIPANT_INDEX);
		NETWORK.set_function("NETWORK_GET_PLAYER_INDEX_FROM_PED", LUA_NATIVE_NETWORK_NETWORK_GET_PLAYER_INDEX_FROM_PED);
		NETWORK.set_function("NETWORK_GET_NUM_CONNECTED_PLAYERS", LUA_NATIVE_NETWORK_NETWORK_GET_NUM_CONNECTED_PLAYERS);
		NETWORK.set_function("NETWORK_IS_PLAYER_CONNECTED", LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_CONNECTED);
		NETWORK.set_function("NETWORK_GET_TOTAL_NUM_PLAYERS", LUA_NATIVE_NETWORK_NETWORK_GET_TOTAL_NUM_PLAYERS);
		NETWORK.set_function("NETWORK_IS_PARTICIPANT_ACTIVE", LUA_NATIVE_NETWORK_NETWORK_IS_PARTICIPANT_ACTIVE);
		NETWORK.set_function("NETWORK_IS_PLAYER_ACTIVE", LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_ACTIVE);
		NETWORK.set_function("NETWORK_IS_PLAYER_A_PARTICIPANT", LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_A_PARTICIPANT);
		NETWORK.set_function("NETWORK_IS_HOST_OF_THIS_SCRIPT", LUA_NATIVE_NETWORK_NETWORK_IS_HOST_OF_THIS_SCRIPT);
		NETWORK.set_function("NETWORK_GET_HOST_OF_THIS_SCRIPT", LUA_NATIVE_NETWORK_NETWORK_GET_HOST_OF_THIS_SCRIPT);
		NETWORK.set_function("NETWORK_GET_HOST_OF_SCRIPT", LUA_NATIVE_NETWORK_NETWORK_GET_HOST_OF_SCRIPT);
		NETWORK.set_function("NETWORK_GET_HOST_OF_THREAD", LUA_NATIVE_NETWORK_NETWORK_GET_HOST_OF_THREAD);
		NETWORK.set_function("NETWORK_SET_MISSION_FINISHED", LUA_NATIVE_NETWORK_NETWORK_SET_MISSION_FINISHED);
		NETWORK.set_function("NETWORK_IS_SCRIPT_ACTIVE", LUA_NATIVE_NETWORK_NETWORK_IS_SCRIPT_ACTIVE);
		NETWORK.set_function("NETWORK_IS_SCRIPT_ACTIVE_BY_HASH", LUA_NATIVE_NETWORK_NETWORK_IS_SCRIPT_ACTIVE_BY_HASH);
		NETWORK.set_function("_NETWORK_IS_THREAD_ACTIVE", LUA_NATIVE_NETWORK__NETWORK_IS_THREAD_ACTIVE);
		NETWORK.set_function("_NETWORK_GET_INSTANCE_ID_OF_THREAD", LUA_NATIVE_NETWORK__NETWORK_GET_INSTANCE_ID_OF_THREAD);
		NETWORK.set_function("NETWORK_GET_NUM_SCRIPT_PARTICIPANTS", LUA_NATIVE_NETWORK_NETWORK_GET_NUM_SCRIPT_PARTICIPANTS);
		NETWORK.set_function("NETWORK_GET_INSTANCE_ID_OF_THIS_SCRIPT", LUA_NATIVE_NETWORK_NETWORK_GET_INSTANCE_ID_OF_THIS_SCRIPT);
		NETWORK.set_function("NETWORK_IS_PLAYER_A_PARTICIPANT_ON_SCRIPT", LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_A_PARTICIPANT_ON_SCRIPT);
		NETWORK.set_function("NETWORK_PREVENT_SCRIPT_HOST_MIGRATION", LUA_NATIVE_NETWORK_NETWORK_PREVENT_SCRIPT_HOST_MIGRATION);
		NETWORK.set_function("NETWORK_IS_FEATURE_SUPPORTED", LUA_NATIVE_NETWORK_NETWORK_IS_FEATURE_SUPPORTED);
		NETWORK.set_function("PARTICIPANT_ID", LUA_NATIVE_NETWORK_PARTICIPANT_ID);
		NETWORK.set_function("PARTICIPANT_ID_TO_INT", LUA_NATIVE_NETWORK_PARTICIPANT_ID_TO_INT);
		NETWORK.set_function("NETWORK_GET_DESTROYER_OF_NETWORK_ID", LUA_NATIVE_NETWORK_NETWORK_GET_DESTROYER_OF_NETWORK_ID);
		NETWORK.set_function("_0x6CF82A7F65A5AD5F", LUA_NATIVE_NETWORK__0x6CF82A7F65A5AD5F);
		NETWORK.set_function("_0x236321F1178A5446", LUA_NATIVE_NETWORK__0x236321F1178A5446);
		NETWORK.set_function("NETWORK_GET_ASSISTED_DAMAGE_OF_ENTITY", LUA_NATIVE_NETWORK_NETWORK_GET_ASSISTED_DAMAGE_OF_ENTITY);
		NETWORK.set_function("NETWORK_GET_ENTITY_KILLER_OF_PLAYER", LUA_NATIVE_NETWORK_NETWORK_GET_ENTITY_KILLER_OF_PLAYER);
		NETWORK.set_function("NETWORK_RESURRECT_LOCAL_PLAYER", LUA_NATIVE_NETWORK_NETWORK_RESURRECT_LOCAL_PLAYER);
		NETWORK.set_function("_NETWORK_RESURRECT_LOCAL_PLAYER_2", LUA_NATIVE_NETWORK__NETWORK_RESURRECT_LOCAL_PLAYER_2);
		NETWORK.set_function("NETWORK_SET_LOCAL_PLAYER_INVINCIBLE_TIME", LUA_NATIVE_NETWORK_NETWORK_SET_LOCAL_PLAYER_INVINCIBLE_TIME);
		NETWORK.set_function("NETWORK_SET_LOCAL_PLAYER_SYNC_LOOK_AT", LUA_NATIVE_NETWORK_NETWORK_SET_LOCAL_PLAYER_SYNC_LOOK_AT);
		NETWORK.set_function("NETWORK_HAS_ENTITY_BEEN_REGISTERED_WITH_THIS_THREAD", LUA_NATIVE_NETWORK_NETWORK_HAS_ENTITY_BEEN_REGISTERED_WITH_THIS_THREAD);
		NETWORK.set_function("NETWORK_GET_NETWORK_ID_FROM_ENTITY", LUA_NATIVE_NETWORK_NETWORK_GET_NETWORK_ID_FROM_ENTITY);
		NETWORK.set_function("NETWORK_GET_ENTITY_FROM_NETWORK_ID", LUA_NATIVE_NETWORK_NETWORK_GET_ENTITY_FROM_NETWORK_ID);
		NETWORK.set_function("NETWORK_GET_ENTITY_IS_NETWORKED", LUA_NATIVE_NETWORK_NETWORK_GET_ENTITY_IS_NETWORKED);
		NETWORK.set_function("NETWORK_REGISTER_ENTITY_AS_NETWORKED", LUA_NATIVE_NETWORK_NETWORK_REGISTER_ENTITY_AS_NETWORKED);
		NETWORK.set_function("NETWORK_DOES_NETWORK_ID_EXIST", LUA_NATIVE_NETWORK_NETWORK_DOES_NETWORK_ID_EXIST);
		NETWORK.set_function("_0x950ACD8F05B7B9DF", LUA_NATIVE_NETWORK__0x950ACD8F05B7B9DF);
		NETWORK.set_function("NETWORK_REQUEST_CONTROL_OF_NETWORK_ID", LUA_NATIVE_NETWORK_NETWORK_REQUEST_CONTROL_OF_NETWORK_ID);
		NETWORK.set_function("NETWORK_HAS_CONTROL_OF_NETWORK_ID", LUA_NATIVE_NETWORK_NETWORK_HAS_CONTROL_OF_NETWORK_ID);
		NETWORK.set_function("NETWORK_REQUEST_CONTROL_OF_ENTITY", LUA_NATIVE_NETWORK_NETWORK_REQUEST_CONTROL_OF_ENTITY);
		NETWORK.set_function("_NETWORK_REQUEST_CONTROL_OF_ANIM_SCENE", LUA_NATIVE_NETWORK__NETWORK_REQUEST_CONTROL_OF_ANIM_SCENE);
		NETWORK.set_function("NETWORK_REQUEST_CONTROL_OF_PICKUP_PLACEMENT", LUA_NATIVE_NETWORK_NETWORK_REQUEST_CONTROL_OF_PICKUP_PLACEMENT);
		NETWORK.set_function("NETWORK_HAS_CONTROL_OF_ENTITY", LUA_NATIVE_NETWORK_NETWORK_HAS_CONTROL_OF_ENTITY);
		NETWORK.set_function("NETWORK_HAS_CONTROL_OF_PICKUP", LUA_NATIVE_NETWORK_NETWORK_HAS_CONTROL_OF_PICKUP);
		NETWORK.set_function("_NETWORK_HAS_CONTROL_OF_ANIM_SCENE", LUA_NATIVE_NETWORK__NETWORK_HAS_CONTROL_OF_ANIM_SCENE);
		NETWORK.set_function("NETWORK_HAS_CONTROL_OF_PICKUP_PLACEMENT", LUA_NATIVE_NETWORK_NETWORK_HAS_CONTROL_OF_PICKUP_PLACEMENT);
		NETWORK.set_function("_0xF260AF6F43953316", LUA_NATIVE_NETWORK__0xF260AF6F43953316);
		NETWORK.set_function("VEH_TO_NET", LUA_NATIVE_NETWORK_VEH_TO_NET);
		NETWORK.set_function("PED_TO_NET", LUA_NATIVE_NETWORK_PED_TO_NET);
		NETWORK.set_function("OBJ_TO_NET", LUA_NATIVE_NETWORK_OBJ_TO_NET);
		NETWORK.set_function("_ANIM_SCENE_TO_NET", LUA_NATIVE_NETWORK__ANIM_SCENE_TO_NET);
		NETWORK.set_function("NET_TO_VEH", LUA_NATIVE_NETWORK_NET_TO_VEH);
		NETWORK.set_function("NET_TO_PED", LUA_NATIVE_NETWORK_NET_TO_PED);
		NETWORK.set_function("NET_TO_OBJ", LUA_NATIVE_NETWORK_NET_TO_OBJ);
		NETWORK.set_function("NET_TO_ENT", LUA_NATIVE_NETWORK_NET_TO_ENT);
		NETWORK.set_function("_NET_TO_ANIM_SCENE", LUA_NATIVE_NETWORK__NET_TO_ANIM_SCENE);
		NETWORK.set_function("_PROPSET_TO_NET", LUA_NATIVE_NETWORK__PROPSET_TO_NET);
		NETWORK.set_function("_NET_TO_PROPSET", LUA_NATIVE_NETWORK__NET_TO_PROPSET);
		NETWORK.set_function("_0x0CC28C08613BA9E5", LUA_NATIVE_NETWORK__0x0CC28C08613BA9E5);
		NETWORK.set_function("NETWORK_GET_LOCAL_HANDLE", LUA_NATIVE_NETWORK_NETWORK_GET_LOCAL_HANDLE);
		NETWORK.set_function("NETWORK_HANDLE_FROM_PLAYER", LUA_NATIVE_NETWORK_NETWORK_HANDLE_FROM_PLAYER);
		NETWORK.set_function("NETWORK_HASH_FROM_PLAYER_HANDLE", LUA_NATIVE_NETWORK_NETWORK_HASH_FROM_PLAYER_HANDLE);
		NETWORK.set_function("NETWORK_HANDLE_FROM_FRIEND", LUA_NATIVE_NETWORK_NETWORK_HANDLE_FROM_FRIEND);
		NETWORK.set_function("NETWORK_GET_GAMERTAG_FROM_HANDLE", LUA_NATIVE_NETWORK_NETWORK_GET_GAMERTAG_FROM_HANDLE);
		NETWORK.set_function("NETWORK_DISPLAYNAMES_FROM_HANDLES_START", LUA_NATIVE_NETWORK_NETWORK_DISPLAYNAMES_FROM_HANDLES_START);
		NETWORK.set_function("NETWORK_GET_DISPLAYNAMES_FROM_HANDLES", LUA_NATIVE_NETWORK_NETWORK_GET_DISPLAYNAMES_FROM_HANDLES);
		NETWORK.set_function("_NETWORK_GET_DISPLAY_NAME_FROM_HANDLE", LUA_NATIVE_NETWORK__NETWORK_GET_DISPLAY_NAME_FROM_HANDLE);
		NETWORK.set_function("NETWORK_ARE_HANDLES_THE_SAME", LUA_NATIVE_NETWORK_NETWORK_ARE_HANDLES_THE_SAME);
		NETWORK.set_function("NETWORK_IS_HANDLE_VALID", LUA_NATIVE_NETWORK_NETWORK_IS_HANDLE_VALID);
		NETWORK.set_function("NETWORK_GET_PLAYER_FROM_GAMER_HANDLE", LUA_NATIVE_NETWORK_NETWORK_GET_PLAYER_FROM_GAMER_HANDLE);
		NETWORK.set_function("NETWORK_IS_GAMER_IN_MY_SESSION", LUA_NATIVE_NETWORK_NETWORK_IS_GAMER_IN_MY_SESSION);
		NETWORK.set_function("NETWORK_SHOW_PROFILE_UI", LUA_NATIVE_NETWORK_NETWORK_SHOW_PROFILE_UI);
		NETWORK.set_function("_0x5759160AC17C13CE", LUA_NATIVE_NETWORK__0x5759160AC17C13CE);
		NETWORK.set_function("_0xF302AB9D978352EE", LUA_NATIVE_NETWORK__0xF302AB9D978352EE);
		NETWORK.set_function("_0x4538EE7C321590BC", LUA_NATIVE_NETWORK__0x4538EE7C321590BC);
		NETWORK.set_function("_0xA47D48D06AA5A188", LUA_NATIVE_NETWORK__0xA47D48D06AA5A188);
		NETWORK.set_function("NETWORK_GET_TOTAL_NUM_FRIENDS", LUA_NATIVE_NETWORK_NETWORK_GET_TOTAL_NUM_FRIENDS);
		NETWORK.set_function("_0xA94ECE191D90637A", LUA_NATIVE_NETWORK__0xA94ECE191D90637A);
		NETWORK.set_function("_0x5CB8B0C846D0F30B", LUA_NATIVE_NETWORK__0x5CB8B0C846D0F30B);
		NETWORK.set_function("_0xFF36F36B07E69059", LUA_NATIVE_NETWORK__0xFF36F36B07E69059);
		NETWORK.set_function("_NETWORK_GET_CURRENT_FRIEND_PAGE_DATA", LUA_NATIVE_NETWORK__NETWORK_GET_CURRENT_FRIEND_PAGE_DATA);
		NETWORK.set_function("_0xB389289F031F059A", LUA_NATIVE_NETWORK__0xB389289F031F059A);
		NETWORK.set_function("NETWORK_CAN_REFRESH_FRIEND_PAGE", LUA_NATIVE_NETWORK_NETWORK_CAN_REFRESH_FRIEND_PAGE);
		NETWORK.set_function("NETWORK_REFRESH_CURRENT_FRIEND_PAGE", LUA_NATIVE_NETWORK_NETWORK_REFRESH_CURRENT_FRIEND_PAGE);
		NETWORK.set_function("_0xDA1BFED8582F61F0", LUA_NATIVE_NETWORK__0xDA1BFED8582F61F0);
		NETWORK.set_function("_0x232E1EB23CDB313C", LUA_NATIVE_NETWORK__0x232E1EB23CDB313C);
		NETWORK.set_function("_0x3E4A16BC669E71B3", LUA_NATIVE_NETWORK__0x3E4A16BC669E71B3);
		NETWORK.set_function("_NETWORK_IS_FRIEND_HANDLE_ONLINE", LUA_NATIVE_NETWORK__NETWORK_IS_FRIEND_HANDLE_ONLINE);
		NETWORK.set_function("_NETWORK_IS_FRIEND_HANDLE_IN_SAME_TITLE", LUA_NATIVE_NETWORK__NETWORK_IS_FRIEND_HANDLE_IN_SAME_TITLE);
		NETWORK.set_function("_NETWORK_GET_GAMERTAG_FROM_FRIEND", LUA_NATIVE_NETWORK__NETWORK_GET_GAMERTAG_FROM_FRIEND);
		NETWORK.set_function("NETWORK_IS_FRIEND", LUA_NATIVE_NETWORK_NETWORK_IS_FRIEND);
		NETWORK.set_function("NETWORK_IS_PENDING_FRIEND", LUA_NATIVE_NETWORK_NETWORK_IS_PENDING_FRIEND);
		NETWORK.set_function("NETWORK_ADD_FRIEND", LUA_NATIVE_NETWORK_NETWORK_ADD_FRIEND);
		NETWORK.set_function("_NETWORK_REMOVE_FRIEND", LUA_NATIVE_NETWORK__NETWORK_REMOVE_FRIEND);
		NETWORK.set_function("_NETWORK_CAN_ADD_FRIEND", LUA_NATIVE_NETWORK__NETWORK_CAN_ADD_FRIEND);
		NETWORK.set_function("NETWORK_SET_PLAYER_IS_PASSIVE", LUA_NATIVE_NETWORK_NETWORK_SET_PLAYER_IS_PASSIVE);
		NETWORK.set_function("NETWORK_SET_FRIENDLY_FIRE_OPTION", LUA_NATIVE_NETWORK_NETWORK_SET_FRIENDLY_FIRE_OPTION);
		NETWORK.set_function("NETWORK_SET_RICH_PRESENCE", LUA_NATIVE_NETWORK_NETWORK_SET_RICH_PRESENCE);
		NETWORK.set_function("NETWORK_GET_TIMEOUT_TIME", LUA_NATIVE_NETWORK_NETWORK_GET_TIMEOUT_TIME);
		NETWORK.set_function("_0xBC7D36946D19E60E", LUA_NATIVE_NETWORK__0xBC7D36946D19E60E);
		NETWORK.set_function("_0x880A7202301E282B", LUA_NATIVE_NETWORK__0x880A7202301E282B);
		NETWORK.set_function("_0xC964FCD3D1720697", LUA_NATIVE_NETWORK__0xC964FCD3D1720697);
		NETWORK.set_function("_0xEC089F84A9C16C62", LUA_NATIVE_NETWORK__0xEC089F84A9C16C62);
		NETWORK.set_function("PREVENT_NETWORK_ID_MIGRATION", LUA_NATIVE_NETWORK_PREVENT_NETWORK_ID_MIGRATION);
		NETWORK.set_function("KEEP_NETWORK_ID_IN_FAST_INSTANCE", LUA_NATIVE_NETWORK_KEEP_NETWORK_ID_IN_FAST_INSTANCE);
		NETWORK.set_function("_0x02C4C6C2900D84DF", LUA_NATIVE_NETWORK__0x02C4C6C2900D84DF);
		NETWORK.set_function("_0xD78A26024BB13E08", LUA_NATIVE_NETWORK__0xD78A26024BB13E08);
		NETWORK.set_function("SET_NETWORK_ID_EXISTS_ON_ALL_MACHINES", LUA_NATIVE_NETWORK_SET_NETWORK_ID_EXISTS_ON_ALL_MACHINES);
		NETWORK.set_function("SET_NETWORK_ID_ALWAYS_EXISTS_FOR_PLAYER", LUA_NATIVE_NETWORK_SET_NETWORK_ID_ALWAYS_EXISTS_FOR_PLAYER);
		NETWORK.set_function("SET_NETWORK_ID_STOP_CLONING", LUA_NATIVE_NETWORK_SET_NETWORK_ID_STOP_CLONING);
		NETWORK.set_function("NETWORK_SET_ENTITY_REMAINS_WHEN_UNNETWORKED", LUA_NATIVE_NETWORK_NETWORK_SET_ENTITY_REMAINS_WHEN_UNNETWORKED);
		NETWORK.set_function("NETWORK_SET_ENTITY_ONLY_EXISTS_FOR_PARTICIPANTS", LUA_NATIVE_NETWORK_NETWORK_SET_ENTITY_ONLY_EXISTS_FOR_PARTICIPANTS);
		NETWORK.set_function("_0xE31A04513237DC89", LUA_NATIVE_NETWORK__0xE31A04513237DC89);
		NETWORK.set_function("SET_NETWORK_ID_VISIBLE_IN_CUTSCENE", LUA_NATIVE_NETWORK_SET_NETWORK_ID_VISIBLE_IN_CUTSCENE);
		NETWORK.set_function("IS_NETWORK_ID_OWNED_BY_PARTICIPANT", LUA_NATIVE_NETWORK_IS_NETWORK_ID_OWNED_BY_PARTICIPANT);
		NETWORK.set_function("_NETWORK_GET_PLAYER_OWNER_OF_NETWORK_ID", LUA_NATIVE_NETWORK__NETWORK_GET_PLAYER_OWNER_OF_NETWORK_ID);
		NETWORK.set_function("SET_LOCAL_PLAYER_VISIBLE_IN_CUTSCENE", LUA_NATIVE_NETWORK_SET_LOCAL_PLAYER_VISIBLE_IN_CUTSCENE);
		NETWORK.set_function("PREVENT_MIGRATION_OF_ENTITIES_IN_FAST_INSTANCE_FOR_LOCAL_PLAYER", LUA_NATIVE_NETWORK_PREVENT_MIGRATION_OF_ENTITIES_IN_FAST_INSTANCE_FOR_LOCAL_PLAYER);
		NETWORK.set_function("SET_LOCAL_PLAYER_INVISIBLE_LOCALLY", LUA_NATIVE_NETWORK_SET_LOCAL_PLAYER_INVISIBLE_LOCALLY);
		NETWORK.set_function("SET_PLAYER_INVISIBLE_LOCALLY", LUA_NATIVE_NETWORK_SET_PLAYER_INVISIBLE_LOCALLY);
		NETWORK.set_function("SET_PLAYER_VISIBLE_LOCALLY", LUA_NATIVE_NETWORK_SET_PLAYER_VISIBLE_LOCALLY);
		NETWORK.set_function("SET_ENTITY_VISIBLE_IN_CUTSCENE", LUA_NATIVE_NETWORK_SET_ENTITY_VISIBLE_IN_CUTSCENE);
		NETWORK.set_function("_SET_DOOR_NETWORKED", LUA_NATIVE_NETWORK__SET_DOOR_NETWORKED);
		NETWORK.set_function("_SET_DOOR_UNNETWORKED", LUA_NATIVE_NETWORK__SET_DOOR_UNNETWORKED);
		NETWORK.set_function("IS_DAMAGE_TRACKER_ACTIVE_ON_NETWORK_ID", LUA_NATIVE_NETWORK_IS_DAMAGE_TRACKER_ACTIVE_ON_NETWORK_ID);
		NETWORK.set_function("ACTIVATE_DAMAGE_TRACKER_ON_NETWORK_ID", LUA_NATIVE_NETWORK_ACTIVATE_DAMAGE_TRACKER_ON_NETWORK_ID);
		NETWORK.set_function("IS_SPHERE_VISIBLE_TO_ANOTHER_MACHINE", LUA_NATIVE_NETWORK_IS_SPHERE_VISIBLE_TO_ANOTHER_MACHINE);
		NETWORK.set_function("IS_SPHERE_VISIBLE_TO_PLAYER", LUA_NATIVE_NETWORK_IS_SPHERE_VISIBLE_TO_PLAYER);
		NETWORK.set_function("_0xD42C543F73233041", LUA_NATIVE_NETWORK__0xD42C543F73233041);
		NETWORK.set_function("RESERVE_NETWORK_MISSION_OBJECTS", LUA_NATIVE_NETWORK_RESERVE_NETWORK_MISSION_OBJECTS);
		NETWORK.set_function("RESERVE_NETWORK_CLIENT_MISSION_OBJECTS", LUA_NATIVE_NETWORK_RESERVE_NETWORK_CLIENT_MISSION_OBJECTS);
		NETWORK.set_function("RESERVE_NETWORK_MISSION_PEDS", LUA_NATIVE_NETWORK_RESERVE_NETWORK_MISSION_PEDS);
		NETWORK.set_function("RESERVE_NETWORK_CLIENT_MISSION_PEDS", LUA_NATIVE_NETWORK_RESERVE_NETWORK_CLIENT_MISSION_PEDS);
		NETWORK.set_function("RESERVE_NETWORK_MISSION_VEHICLES", LUA_NATIVE_NETWORK_RESERVE_NETWORK_MISSION_VEHICLES);
		NETWORK.set_function("RESERVE_NETWORK_MISSION_PICKUPS", LUA_NATIVE_NETWORK_RESERVE_NETWORK_MISSION_PICKUPS);
		NETWORK.set_function("CAN_REGISTER_MISSION_OBJECTS", LUA_NATIVE_NETWORK_CAN_REGISTER_MISSION_OBJECTS);
		NETWORK.set_function("CAN_REGISTER_MISSION_PEDS", LUA_NATIVE_NETWORK_CAN_REGISTER_MISSION_PEDS);
		NETWORK.set_function("CAN_REGISTER_MISSION_VEHICLES", LUA_NATIVE_NETWORK_CAN_REGISTER_MISSION_VEHICLES);
		NETWORK.set_function("CAN_REGISTER_MISSION_PICKUPS", LUA_NATIVE_NETWORK_CAN_REGISTER_MISSION_PICKUPS);
		NETWORK.set_function("CAN_REGISTER_MISSION_ENTITIES", LUA_NATIVE_NETWORK_CAN_REGISTER_MISSION_ENTITIES);
		NETWORK.set_function("GET_NUM_RESERVED_MISSION_OBJECTS", LUA_NATIVE_NETWORK_GET_NUM_RESERVED_MISSION_OBJECTS);
		NETWORK.set_function("GET_NUM_RESERVED_MISSION_PEDS", LUA_NATIVE_NETWORK_GET_NUM_RESERVED_MISSION_PEDS);
		NETWORK.set_function("GET_NUM_RESERVED_MISSION_VEHICLES", LUA_NATIVE_NETWORK_GET_NUM_RESERVED_MISSION_VEHICLES);
		NETWORK.set_function("_GET_NUM_RESERVED_MISSION_PICKUPS", LUA_NATIVE_NETWORK__GET_NUM_RESERVED_MISSION_PICKUPS);
		NETWORK.set_function("GET_NUM_CREATED_MISSION_OBJECTS", LUA_NATIVE_NETWORK_GET_NUM_CREATED_MISSION_OBJECTS);
		NETWORK.set_function("GET_NUM_CREATED_MISSION_PEDS", LUA_NATIVE_NETWORK_GET_NUM_CREATED_MISSION_PEDS);
		NETWORK.set_function("GET_NUM_CREATED_MISSION_VEHICLES", LUA_NATIVE_NETWORK_GET_NUM_CREATED_MISSION_VEHICLES);
		NETWORK.set_function("_GET_NUM_CREATED_MISSION_PICKUPS", LUA_NATIVE_NETWORK__GET_NUM_CREATED_MISSION_PICKUPS);
		NETWORK.set_function("_GET_RESERVED_MISSION_ENTITIES_FOR_THREAD", LUA_NATIVE_NETWORK__GET_RESERVED_MISSION_ENTITIES_FOR_THREAD);
		NETWORK.set_function("GET_RESERVED_MISSION_ENTITIES_IN_AREA", LUA_NATIVE_NETWORK_GET_RESERVED_MISSION_ENTITIES_IN_AREA);
		NETWORK.set_function("_0x5F328FC909F0E0FF", LUA_NATIVE_NETWORK__0x5F328FC909F0E0FF);
		NETWORK.set_function("GET_MAX_NUM_NETWORK_OBJECTS", LUA_NATIVE_NETWORK_GET_MAX_NUM_NETWORK_OBJECTS);
		NETWORK.set_function("GET_MAX_NUM_NETWORK_PEDS", LUA_NATIVE_NETWORK_GET_MAX_NUM_NETWORK_PEDS);
		NETWORK.set_function("GET_MAX_NUM_NETWORK_VEHICLES", LUA_NATIVE_NETWORK_GET_MAX_NUM_NETWORK_VEHICLES);
		NETWORK.set_function("GET_MAX_NUM_NETWORK_PICKUPS", LUA_NATIVE_NETWORK_GET_MAX_NUM_NETWORK_PICKUPS);
		NETWORK.set_function("_0x75FC34A2BA345BD1", LUA_NATIVE_NETWORK__0x75FC34A2BA345BD1);
		NETWORK.set_function("_0x979765465A6F25FC", LUA_NATIVE_NETWORK__0x979765465A6F25FC);
		NETWORK.set_function("_0x5133CF81924F1129", LUA_NATIVE_NETWORK__0x5133CF81924F1129);
		NETWORK.set_function("_0x1E4E097D71D449FB", LUA_NATIVE_NETWORK__0x1E4E097D71D449FB);
		NETWORK.set_function("_0x982D7AD755B8F62C", LUA_NATIVE_NETWORK__0x982D7AD755B8F62C);
		NETWORK.set_function("_0x917AD74BDCF8B6E9", LUA_NATIVE_NETWORK__0x917AD74BDCF8B6E9);
		NETWORK.set_function("_0xF8DC69DC1AD19072", LUA_NATIVE_NETWORK__0xF8DC69DC1AD19072);
		NETWORK.set_function("_0x744BFBB0CA908161", LUA_NATIVE_NETWORK__0x744BFBB0CA908161);
		NETWORK.set_function("_0x106CBDD5077DEDE1", LUA_NATIVE_NETWORK__0x106CBDD5077DEDE1);
		NETWORK.set_function("_0xBAF7E2979442B29F", LUA_NATIVE_NETWORK__0xBAF7E2979442B29F);
		NETWORK.set_function("_0x039B692B3318FAB6", LUA_NATIVE_NETWORK__0x039B692B3318FAB6);
		NETWORK.set_function("_0x4835413EA6F9C9CD", LUA_NATIVE_NETWORK__0x4835413EA6F9C9CD);
		NETWORK.set_function("GET_NETWORK_TIME", LUA_NATIVE_NETWORK_GET_NETWORK_TIME);
		NETWORK.set_function("GET_NETWORK_TIME_ACCURATE", LUA_NATIVE_NETWORK_GET_NETWORK_TIME_ACCURATE);
		NETWORK.set_function("HAS_NETWORK_TIME_STARTED", LUA_NATIVE_NETWORK_HAS_NETWORK_TIME_STARTED);
		NETWORK.set_function("GET_TIME_OFFSET", LUA_NATIVE_NETWORK_GET_TIME_OFFSET);
		NETWORK.set_function("IS_TIME_LESS_THAN", LUA_NATIVE_NETWORK_IS_TIME_LESS_THAN);
		NETWORK.set_function("IS_TIME_MORE_THAN", LUA_NATIVE_NETWORK_IS_TIME_MORE_THAN);
		NETWORK.set_function("GET_TIME_DIFFERENCE", LUA_NATIVE_NETWORK_GET_TIME_DIFFERENCE);
		NETWORK.set_function("GET_CLOUD_TIME_AS_INT", LUA_NATIVE_NETWORK_GET_CLOUD_TIME_AS_INT);
		NETWORK.set_function("CONVERT_POSIX_TIME", LUA_NATIVE_NETWORK_CONVERT_POSIX_TIME);
		NETWORK.set_function("NETWORK_SET_IN_SPECTATOR_MODE", LUA_NATIVE_NETWORK_NETWORK_SET_IN_SPECTATOR_MODE);
		NETWORK.set_function("_NETWORK_SET_IN_STATIC_SPECTATOR_MODE", LUA_NATIVE_NETWORK__NETWORK_SET_IN_STATIC_SPECTATOR_MODE);
		NETWORK.set_function("NETWORK_IS_IN_SPECTATOR_MODE", LUA_NATIVE_NETWORK_NETWORK_IS_IN_SPECTATOR_MODE);
		NETWORK.set_function("_NETWORK_IS_PLAYER_IN_SPECTATOR_MODE", LUA_NATIVE_NETWORK__NETWORK_IS_PLAYER_IN_SPECTATOR_MODE);
		NETWORK.set_function("NETWORK_SET_IN_MP_CUTSCENE", LUA_NATIVE_NETWORK_NETWORK_SET_IN_MP_CUTSCENE);
		NETWORK.set_function("NETWORK_IS_IN_MP_CUTSCENE", LUA_NATIVE_NETWORK_NETWORK_IS_IN_MP_CUTSCENE);
		NETWORK.set_function("NETWORK_IS_PLAYER_IN_MP_CUTSCENE", LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_IN_MP_CUTSCENE);
		NETWORK.set_function("_0x34BC1E79546BA543", LUA_NATIVE_NETWORK__0x34BC1E79546BA543);
		NETWORK.set_function("_SET_NETWORK_RESPOT_TIMER", LUA_NATIVE_NETWORK__SET_NETWORK_RESPOT_TIMER);
		NETWORK.set_function("_0x26A867C0B7A456D1", LUA_NATIVE_NETWORK__0x26A867C0B7A456D1);
		NETWORK.set_function("SET_LOCAL_PLAYER_AS_GHOST", LUA_NATIVE_NETWORK_SET_LOCAL_PLAYER_AS_GHOST);
		NETWORK.set_function("IS_ENTITY_A_GHOST", LUA_NATIVE_NETWORK_IS_ENTITY_A_GHOST);
		NETWORK.set_function("_SET_PLAYER_VISIBILITY_TO_LOCAL_PLAYER_DISABLED", LUA_NATIVE_NETWORK__SET_PLAYER_VISIBILITY_TO_LOCAL_PLAYER_DISABLED);
		NETWORK.set_function("_SET_ENTITY_GHOSTED_TO_LOCAL_PLAYER", LUA_NATIVE_NETWORK__SET_ENTITY_GHOSTED_TO_LOCAL_PLAYER);
		NETWORK.set_function("IS_OBJECT_REASSIGNMENT_IN_PROGRESS", LUA_NATIVE_NETWORK_IS_OBJECT_REASSIGNMENT_IN_PROGRESS);
		NETWORK.set_function("_0x039AD6B57D5179FF", LUA_NATIVE_NETWORK__0x039AD6B57D5179FF);
		NETWORK.set_function("_0x02B3CDD652B3CDD6", LUA_NATIVE_NETWORK__0x02B3CDD652B3CDD6);
		NETWORK.set_function("_GET_NUM_PEER_NEGOTIATION_RESPONSES", LUA_NATIVE_NETWORK__GET_NUM_PEER_NEGOTIATION_RESPONSES);
		NETWORK.set_function("_NETWORK_DEBUG_REQUEST_ENTITY_POSITION", LUA_NATIVE_NETWORK__NETWORK_DEBUG_REQUEST_ENTITY_POSITION);
		NETWORK.set_function("NETWORK_GET_NETWORK_ID_FROM_ROPE_ID", LUA_NATIVE_NETWORK_NETWORK_GET_NETWORK_ID_FROM_ROPE_ID);
		NETWORK.set_function("NETWORK_GET_ROPE_ID_FROM_NETWORK_ID", LUA_NATIVE_NETWORK_NETWORK_GET_ROPE_ID_FROM_NETWORK_ID);
		NETWORK.set_function("_NETWORK_SPAWN_CONFIG_ADD_SPAWN_POINT", LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_ADD_SPAWN_POINT);
		NETWORK.set_function("_0xA63E4F050F20021F", LUA_NATIVE_NETWORK__0xA63E4F050F20021F);
		NETWORK.set_function("_NETWORK_SPAWN_CONFIG_ADD_EXCLUSION_VOLUME", LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_ADD_EXCLUSION_VOLUME);
		NETWORK.set_function("_NETWORK_SPAWN_CONFIG_REMOVE_EXCLUSION_VOLUME", LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_REMOVE_EXCLUSION_VOLUME);
		NETWORK.set_function("_0x0BF90CBB6B72977B", LUA_NATIVE_NETWORK__0x0BF90CBB6B72977B);
		NETWORK.set_function("_0x7B3FF2D193628126", LUA_NATIVE_NETWORK__0x7B3FF2D193628126);
		NETWORK.set_function("_0x19B52C20B5C4757C", LUA_NATIVE_NETWORK__0x19B52C20B5C4757C);
		NETWORK.set_function("NETWORK_SPAWN_CONFIG_SET_FLAGS", LUA_NATIVE_NETWORK_NETWORK_SPAWN_CONFIG_SET_FLAGS);
		NETWORK.set_function("_0x6CEE2E30021DAEC6", LUA_NATIVE_NETWORK__0x6CEE2E30021DAEC6);
		NETWORK.set_function("_NETWORK_SPAWN_CONFIG_ADD_PROPERTY_SCRIPTED", LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_ADD_PROPERTY_SCRIPTED);
		NETWORK.set_function("_0xB131E686BD97B3F8", LUA_NATIVE_NETWORK__0xB131E686BD97B3F8);
		NETWORK.set_function("_NETWORK_SPAWN_CONFIG_ADD_PROPERTY_PREFERENCE", LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_ADD_PROPERTY_PREFERENCE);
		NETWORK.set_function("_0x405DDEFB1F531B18", LUA_NATIVE_NETWORK__0x405DDEFB1F531B18);
		NETWORK.set_function("_0x43CF999205084B4B", LUA_NATIVE_NETWORK__0x43CF999205084B4B);
		NETWORK.set_function("_0x13F592FC3BF0EA84", LUA_NATIVE_NETWORK__0x13F592FC3BF0EA84);
		NETWORK.set_function("_0xCF23AB5BD47B384D", LUA_NATIVE_NETWORK__0xCF23AB5BD47B384D);
		NETWORK.set_function("_0xE5634491A58C2703", LUA_NATIVE_NETWORK__0xE5634491A58C2703);
		NETWORK.set_function("NETWORK_SPAWN_CONFIG_SET_GROUND_TO_ROOT_OFFSET", LUA_NATIVE_NETWORK_NETWORK_SPAWN_CONFIG_SET_GROUND_TO_ROOT_OFFSET);
		NETWORK.set_function("_NETWORK_SPAWN_CONFIG_SET_LEVEL_WATER_DEPTH", LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_SET_LEVEL_WATER_DEPTH);
		NETWORK.set_function("NETWORK_SPAWN_CONFIG_SET_TUNING_FLOAT", LUA_NATIVE_NETWORK_NETWORK_SPAWN_CONFIG_SET_TUNING_FLOAT);
		NETWORK.set_function("_0x5D3C528B7A7DF836", LUA_NATIVE_NETWORK__0x5D3C528B7A7DF836);
		NETWORK.set_function("_0x2686BD9566B65EDA", LUA_NATIVE_NETWORK__0x2686BD9566B65EDA);
		NETWORK.set_function("_0xBB1EC8C2EEF33BAA", LUA_NATIVE_NETWORK__0xBB1EC8C2EEF33BAA);
		NETWORK.set_function("_0x67CCDF74C4DF7169", LUA_NATIVE_NETWORK__0x67CCDF74C4DF7169);
		NETWORK.set_function("_0xC8B6D18E22484643", LUA_NATIVE_NETWORK__0xC8B6D18E22484643);
		NETWORK.set_function("_0x97BCE4C4B3191228", LUA_NATIVE_NETWORK__0x97BCE4C4B3191228);
		NETWORK.set_function("_0x41452E8A3B9C0C4B", LUA_NATIVE_NETWORK__0x41452E8A3B9C0C4B);
		NETWORK.set_function("_NETWORK_SPAWN_CONFIG_SEARCH_IN_PROGRESS", LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_SEARCH_IN_PROGRESS);
		NETWORK.set_function("_0x61BFBAA795E712AD", LUA_NATIVE_NETWORK__0x61BFBAA795E712AD);
		NETWORK.set_function("_NETWORK_SPAWN_CONFIG_SET_CANCEL_SEARCH", LUA_NATIVE_NETWORK__NETWORK_SPAWN_CONFIG_SET_CANCEL_SEARCH);
		NETWORK.set_function("_0x691E4DE5309EAEFC", LUA_NATIVE_NETWORK__0x691E4DE5309EAEFC);
		NETWORK.set_function("NETWORK_START_SOLO_TUTORIAL_SESSION", LUA_NATIVE_NETWORK_NETWORK_START_SOLO_TUTORIAL_SESSION);
		NETWORK.set_function("NETWORK_END_TUTORIAL_SESSION", LUA_NATIVE_NETWORK_NETWORK_END_TUTORIAL_SESSION);
		NETWORK.set_function("NETWORK_IS_IN_TUTORIAL_SESSION", LUA_NATIVE_NETWORK_NETWORK_IS_IN_TUTORIAL_SESSION);
		NETWORK.set_function("NETWORK_IS_TUTORIAL_SESSION_CHANGE_PENDING", LUA_NATIVE_NETWORK_NETWORK_IS_TUTORIAL_SESSION_CHANGE_PENDING);
		NETWORK.set_function("NETWORK_ARE_PLAYERS_IN_SAME_TUTORIAL_SESSION", LUA_NATIVE_NETWORK_NETWORK_ARE_PLAYERS_IN_SAME_TUTORIAL_SESSION);
		NETWORK.set_function("NETWORK_ALLOW_ALL_ENTITY_FADING_FOR_INSTANCES", LUA_NATIVE_NETWORK_NETWORK_ALLOW_ALL_ENTITY_FADING_FOR_INSTANCES);
		NETWORK.set_function("NETWORK_ALLOW_ENTITY_FADING_FOR_INSTANCES", LUA_NATIVE_NETWORK_NETWORK_ALLOW_ENTITY_FADING_FOR_INSTANCES);
		NETWORK.set_function("_0xDC6AD5C046F33AB4", LUA_NATIVE_NETWORK__0xDC6AD5C046F33AB4);
		NETWORK.set_function("_0x6C7E04E9DE451789", LUA_NATIVE_NETWORK__0x6C7E04E9DE451789);
		NETWORK.set_function("NETWORK_SET_LOCAL_PLAYER_PENDING_FAST_INSTANCE_ID", LUA_NATIVE_NETWORK_NETWORK_SET_LOCAL_PLAYER_PENDING_FAST_INSTANCE_ID);
		NETWORK.set_function("_NETWORK_GET_PLAYER_FAST_INSTANCE_ID", LUA_NATIVE_NETWORK__NETWORK_GET_PLAYER_FAST_INSTANCE_ID);
		NETWORK.set_function("NETWORK_CONCEAL_PLAYER", LUA_NATIVE_NETWORK_NETWORK_CONCEAL_PLAYER);
		NETWORK.set_function("NETWORK_IS_PLAYER_CONCEALED", LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_CONCEALED);
		NETWORK.set_function("_0x40FEDB13870042F1", LUA_NATIVE_NETWORK__0x40FEDB13870042F1);
		NETWORK.set_function("_0x422F9D6D6C7BC290", LUA_NATIVE_NETWORK__0x422F9D6D6C7BC290);
		NETWORK.set_function("NETWORK_REQUEST_CLOUD_TUNABLES", LUA_NATIVE_NETWORK_NETWORK_REQUEST_CLOUD_TUNABLES);
		NETWORK.set_function("NETWORK_IS_TUNABLE_CLOUD_REQUEST_PENDING", LUA_NATIVE_NETWORK_NETWORK_IS_TUNABLE_CLOUD_REQUEST_PENDING);
		NETWORK.set_function("NETWORK_GET_TUNABLE_CLOUD_CRC", LUA_NATIVE_NETWORK_NETWORK_GET_TUNABLE_CLOUD_CRC);
		NETWORK.set_function("NETWORK_DOES_TUNABLE_EXIST", LUA_NATIVE_NETWORK_NETWORK_DOES_TUNABLE_EXIST);
		NETWORK.set_function("NETWORK_ACCESS_TUNABLE_INT", LUA_NATIVE_NETWORK_NETWORK_ACCESS_TUNABLE_INT);
		NETWORK.set_function("NETWORK_ACCESS_TUNABLE_BOOL", LUA_NATIVE_NETWORK_NETWORK_ACCESS_TUNABLE_BOOL);
		NETWORK.set_function("NETWORK_TRY_ACCESS_TUNABLE_INT_HASH", LUA_NATIVE_NETWORK_NETWORK_TRY_ACCESS_TUNABLE_INT_HASH);
		NETWORK.set_function("NETWORK_TRY_ACCESS_TUNABLE_FLOAT_HASH", LUA_NATIVE_NETWORK_NETWORK_TRY_ACCESS_TUNABLE_FLOAT_HASH);
		NETWORK.set_function("NETWORK_TRY_ACCESS_TUNABLE_BOOL_HASH", LUA_NATIVE_NETWORK_NETWORK_TRY_ACCESS_TUNABLE_BOOL_HASH);
		NETWORK.set_function("_0x894B5ECAB45D2342", LUA_NATIVE_NETWORK__0x894B5ECAB45D2342);
		NETWORK.set_function("NETWORK_DISABLE_PROXIMITY_MIGRATION", LUA_NATIVE_NETWORK_NETWORK_DISABLE_PROXIMITY_MIGRATION);
		NETWORK.set_function("_COMMERCE_STORE_IS_OPEN", LUA_NATIVE_NETWORK__COMMERCE_STORE_IS_OPEN);
		NETWORK.set_function("_COMMERCE_STORE_IS_ENABLED", LUA_NATIVE_NETWORK__COMMERCE_STORE_IS_ENABLED);
		NETWORK.set_function("CLOUD_HAS_REQUEST_COMPLETED", LUA_NATIVE_NETWORK_CLOUD_HAS_REQUEST_COMPLETED);
		NETWORK.set_function("CLOUD_DID_REQUEST_SUCCEED", LUA_NATIVE_NETWORK_CLOUD_DID_REQUEST_SUCCEED);
		NETWORK.set_function("_GET_LAUNCH_PARAM_EXISTS", LUA_NATIVE_NETWORK__GET_LAUNCH_PARAM_EXISTS);
		NETWORK.set_function("GET_LAUNCH_PARAM_VALUE", LUA_NATIVE_NETWORK_GET_LAUNCH_PARAM_VALUE);
		NETWORK.set_function("_SET_LAUNCH_PARAM_VALUE", LUA_NATIVE_NETWORK__SET_LAUNCH_PARAM_VALUE);
		NETWORK.set_function("_CLEAR_LAUNCH_PARAM", LUA_NATIVE_NETWORK__CLEAR_LAUNCH_PARAM);
		NETWORK.set_function("_GET_LAUNCH_PARAM_STRING", LUA_NATIVE_NETWORK__GET_LAUNCH_PARAM_STRING);
		NETWORK.set_function("_SET_LAUNCH_PARAM_STRING", LUA_NATIVE_NETWORK__SET_LAUNCH_PARAM_STRING);
		NETWORK.set_function("CLEAR_SERVICE_EVENT_ARGUMENTS", LUA_NATIVE_NETWORK_CLEAR_SERVICE_EVENT_ARGUMENTS);
		NETWORK.set_function("UGC_IS_REQUEST_PENDING", LUA_NATIVE_NETWORK_UGC_IS_REQUEST_PENDING);
		NETWORK.set_function("UGC_HAS_REQUEST_FINISHED", LUA_NATIVE_NETWORK_UGC_HAS_REQUEST_FINISHED);
		NETWORK.set_function("UGC_DID_REQUEST_SUCCEED", LUA_NATIVE_NETWORK_UGC_DID_REQUEST_SUCCEED);
		NETWORK.set_function("_0xCD53E6CBF609C012", LUA_NATIVE_NETWORK__0xCD53E6CBF609C012);
		NETWORK.set_function("_UGC_QUERY_BY_CONTENT_TYPE", LUA_NATIVE_NETWORK__UGC_QUERY_BY_CONTENT_TYPE);
		NETWORK.set_function("_UGC_QUERY_BY_CATEGORY", LUA_NATIVE_NETWORK__UGC_QUERY_BY_CATEGORY);
		NETWORK.set_function("_UGC_QUERY_BY_CONTENT_ID", LUA_NATIVE_NETWORK__UGC_QUERY_BY_CONTENT_ID);
		NETWORK.set_function("_UGC_IS_BOOK_MARKED", LUA_NATIVE_NETWORK__UGC_IS_BOOK_MARKED);
		NETWORK.set_function("UGC_CLEAR_QUERY_RESULTS", LUA_NATIVE_NETWORK_UGC_CLEAR_QUERY_RESULTS);
		NETWORK.set_function("UGC_QUERY_WAS_FORCE_CANCELLED", LUA_NATIVE_NETWORK_UGC_QUERY_WAS_FORCE_CANCELLED);
		NETWORK.set_function("UGC_QUERY_GET_CONTENT_NUM", LUA_NATIVE_NETWORK_UGC_QUERY_GET_CONTENT_NUM);
		NETWORK.set_function("_UGC_QUERY_GET_CREATOR_HANDLE", LUA_NATIVE_NETWORK__UGC_QUERY_GET_CREATOR_HANDLE);
		NETWORK.set_function("_UGC_QUERY_GET_OWNER_ID", LUA_NATIVE_NETWORK__UGC_QUERY_GET_OWNER_ID);
		NETWORK.set_function("_UGC_QUERY_GET_NAME", LUA_NATIVE_NETWORK__UGC_QUERY_GET_NAME);
		NETWORK.set_function("_UGC_QUERY_GET_ROOT_CONTENT_ID", LUA_NATIVE_NETWORK__UGC_QUERY_GET_ROOT_CONTENT_ID);
		NETWORK.set_function("_UGC_QUERY_GET_PLAYLIST_NAME", LUA_NATIVE_NETWORK__UGC_QUERY_GET_PLAYLIST_NAME);
		NETWORK.set_function("_UGC_QUERY_GET_MISSION_DESC_HASH", LUA_NATIVE_NETWORK__UGC_QUERY_GET_MISSION_DESC_HASH);
		NETWORK.set_function("_UGC_QUERY_GET_CREATOR_PHOTO", LUA_NATIVE_NETWORK__UGC_QUERY_GET_CREATOR_PHOTO);
		NETWORK.set_function("_UGC_QUERY_GET_DATE", LUA_NATIVE_NETWORK__UGC_QUERY_GET_DATE);
		NETWORK.set_function("_UGC_QUERY_GET_POSIX_UPDATED_DATE", LUA_NATIVE_NETWORK__UGC_QUERY_GET_POSIX_UPDATED_DATE);
		NETWORK.set_function("_UGC_QUERY_GET_POSIX_PUBLISHED_DATE", LUA_NATIVE_NETWORK__UGC_QUERY_GET_POSIX_PUBLISHED_DATE);
		NETWORK.set_function("_UGC_QUERY_GET_VERSION", LUA_NATIVE_NETWORK__UGC_QUERY_GET_VERSION);
		NETWORK.set_function("_UGC_QUERY_GET_LANGUAGE", LUA_NATIVE_NETWORK__UGC_QUERY_GET_LANGUAGE);
		NETWORK.set_function("_UGC_QUERY_GET_PUBLISHED", LUA_NATIVE_NETWORK__UGC_QUERY_GET_PUBLISHED);
		NETWORK.set_function("_UGC_QUERY_GET_RATING", LUA_NATIVE_NETWORK__UGC_QUERY_GET_RATING);
		NETWORK.set_function("_0x5F0E99071582DECA", LUA_NATIVE_NETWORK__0x5F0E99071582DECA);
		NETWORK.set_function("UGC_QUERY_GET_CONTENT_HAS_PLAYER_RECORD", LUA_NATIVE_NETWORK_UGC_QUERY_GET_CONTENT_HAS_PLAYER_RECORD);
		NETWORK.set_function("_UGC_QUERY_GET_BOOK_MARKED", LUA_NATIVE_NETWORK__UGC_QUERY_GET_BOOK_MARKED);
		NETWORK.set_function("_UGC_HAS_PRIVILEGE", LUA_NATIVE_NETWORK__UGC_HAS_PRIVILEGE);
		NETWORK.set_function("UGC_REQUEST_CONTENT_DATA_FROM_PARAMS", LUA_NATIVE_NETWORK_UGC_REQUEST_CONTENT_DATA_FROM_PARAMS);
		NETWORK.set_function("UGC_REQUEST_CACHED_DESCRIPTION", LUA_NATIVE_NETWORK_UGC_REQUEST_CACHED_DESCRIPTION);
		NETWORK.set_function("UGC_IS_DESCRIPTION_REQUEST_IN_PROGRESS", LUA_NATIVE_NETWORK_UGC_IS_DESCRIPTION_REQUEST_IN_PROGRESS);
		NETWORK.set_function("UGC_HAS_DESCRIPTION_REQUEST_FINISHED", LUA_NATIVE_NETWORK_UGC_HAS_DESCRIPTION_REQUEST_FINISHED);
		NETWORK.set_function("UGC_DID_DESCRIPTION_REQUEST_SUCCEED", LUA_NATIVE_NETWORK_UGC_DID_DESCRIPTION_REQUEST_SUCCEED);
		NETWORK.set_function("UGC_GET_CACHED_DESCRIPTION", LUA_NATIVE_NETWORK_UGC_GET_CACHED_DESCRIPTION);
		NETWORK.set_function("UGC_RELEASE_CACHED_DESCRIPTION", LUA_NATIVE_NETWORK_UGC_RELEASE_CACHED_DESCRIPTION);
		NETWORK.set_function("UGC_RELEASE_ALL_CACHED_DESCRIPTIONS", LUA_NATIVE_NETWORK_UGC_RELEASE_ALL_CACHED_DESCRIPTIONS);
		NETWORK.set_function("UGC_SET_QUERY_DATA_FROM_OFFLINE", LUA_NATIVE_NETWORK_UGC_SET_QUERY_DATA_FROM_OFFLINE);
		NETWORK.set_function("UGC_IS_LANGUAGE_SUPPORTED", LUA_NATIVE_NETWORK_UGC_IS_LANGUAGE_SUPPORTED);
		NETWORK.set_function("_0xD4022C7286B0DFA2", LUA_NATIVE_NETWORK__0xD4022C7286B0DFA2);
		NETWORK.set_function("_NETWORK_PERSONA_PHOTO_WRITE_SC_PROFILE", LUA_NATIVE_NETWORK__NETWORK_PERSONA_PHOTO_WRITE_SC_PROFILE);
		NETWORK.set_function("_NETWORK_PERSONA_PHOTO_WRITE_LOCAL", LUA_NATIVE_NETWORK__NETWORK_PERSONA_PHOTO_WRITE_LOCAL);
		NETWORK.set_function("_NETWORK_IS_PREVIOUS_UPLOAD_PENDING", LUA_NATIVE_NETWORK__NETWORK_IS_PREVIOUS_UPLOAD_PENDING);
		NETWORK.set_function("_0xCC4E72C339461ED1", LUA_NATIVE_NETWORK__0xCC4E72C339461ED1);
		NETWORK.set_function("_REQUEST_PEDSHOT_TEXTURE_LOCAL_BACKUP_DOWNLOAD", LUA_NATIVE_NETWORK__REQUEST_PEDSHOT_TEXTURE_LOCAL_BACKUP_DOWNLOAD);
		NETWORK.set_function("_REQUEST_PEDSHOT_TEXTURE_LOCAL_DOWNLOAD", LUA_NATIVE_NETWORK__REQUEST_PEDSHOT_TEXTURE_LOCAL_DOWNLOAD);
		NETWORK.set_function("_REQUEST_PEDSHOT_TEXTURE_MULTIPLAYER_DOWNLOAD", LUA_NATIVE_NETWORK__REQUEST_PEDSHOT_TEXTURE_MULTIPLAYER_DOWNLOAD);
		NETWORK.set_function("_TEXTURE_DOWNLOAD_TEXTURE_NAME_IS_VALID", LUA_NATIVE_NETWORK__TEXTURE_DOWNLOAD_TEXTURE_NAME_IS_VALID);
		NETWORK.set_function("TEXTURE_DOWNLOAD_REQUEST", LUA_NATIVE_NETWORK_TEXTURE_DOWNLOAD_REQUEST);
		NETWORK.set_function("_MUGSHOT_TEXTURE_DOWNLOAD_REQUEST", LUA_NATIVE_NETWORK__MUGSHOT_TEXTURE_DOWNLOAD_REQUEST);
		NETWORK.set_function("UGC_TEXTURE_DOWNLOAD_REQUEST", LUA_NATIVE_NETWORK_UGC_TEXTURE_DOWNLOAD_REQUEST);
		NETWORK.set_function("_LOCAL_PLAYER_PEDSHOT_TEXTURE_DOWNLOAD_REQUEST", LUA_NATIVE_NETWORK__LOCAL_PLAYER_PEDSHOT_TEXTURE_DOWNLOAD_REQUEST);
		NETWORK.set_function("TEXTURE_DOWNLOAD_RELEASE", LUA_NATIVE_NETWORK_TEXTURE_DOWNLOAD_RELEASE);
		NETWORK.set_function("_TEXTURE_DOWNLOAD_RELEASE_BY_NAME", LUA_NATIVE_NETWORK__TEXTURE_DOWNLOAD_RELEASE_BY_NAME);
		NETWORK.set_function("TEXTURE_DOWNLOAD_GET_NAME", LUA_NATIVE_NETWORK_TEXTURE_DOWNLOAD_GET_NAME);
		NETWORK.set_function("GET_STATUS_OF_TEXTURE_DOWNLOAD", LUA_NATIVE_NETWORK_GET_STATUS_OF_TEXTURE_DOWNLOAD);
		NETWORK.set_function("_PEDMUGSHOT_GET_STATUS", LUA_NATIVE_NETWORK__PEDMUGSHOT_GET_STATUS);
		NETWORK.set_function("_PEDMUGSHOT_TAKE", LUA_NATIVE_NETWORK__PEDMUGSHOT_TAKE);
		NETWORK.set_function("_PEDMUGSHOT_REQUEST_SEND", LUA_NATIVE_NETWORK__PEDMUGSHOT_REQUEST_SEND);
		NETWORK.set_function("_0x814729078AED6D30", LUA_NATIVE_NETWORK__0x814729078AED6D30);
		NETWORK.set_function("NETWORK_HAVE_ROS_BANNED_PRIV", LUA_NATIVE_NETWORK_NETWORK_HAVE_ROS_BANNED_PRIV);
		NETWORK.set_function("NETWORK_HAS_ROS_PRIVILEGE", LUA_NATIVE_NETWORK_NETWORK_HAS_ROS_PRIVILEGE);
		NETWORK.set_function("NETWORK_START_USER_CONTENT_PERMISSIONS_CHECK", LUA_NATIVE_NETWORK_NETWORK_START_USER_CONTENT_PERMISSIONS_CHECK);
		NETWORK.set_function("_NETWORK_AUTO_SESSION_SET_ALLOWED_TO_SPLIT", LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_SET_ALLOWED_TO_SPLIT);
		NETWORK.set_function("NETWORK_AUTO_SESSION_IS_ALLOWED_TO_MERGE", LUA_NATIVE_NETWORK_NETWORK_AUTO_SESSION_IS_ALLOWED_TO_MERGE);
		NETWORK.set_function("_NETWORK_AUTO_SESSION_SET_ALLOWED_TO_MERGE", LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_SET_ALLOWED_TO_MERGE);
		NETWORK.set_function("_NETWORK_AUTO_SESSION_IS_AUTO_WARP_DISABLED", LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_IS_AUTO_WARP_DISABLED);
		NETWORK.set_function("_NETWORK_AUTO_SESSION_SET_AUTO_WARP_ENABLED", LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_SET_AUTO_WARP_ENABLED);
		NETWORK.set_function("NETWORK_AUTO_SESSION_CAN_SPLIT_SESSION", LUA_NATIVE_NETWORK_NETWORK_AUTO_SESSION_CAN_SPLIT_SESSION);
		NETWORK.set_function("NETWORK_AUTO_SESSION_SPLIT_SESSION", LUA_NATIVE_NETWORK_NETWORK_AUTO_SESSION_SPLIT_SESSION);
		NETWORK.set_function("_NETWORK_AUTO_SESSION_IS_PROCESSING_SESSION_SPLIT", LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_IS_PROCESSING_SESSION_SPLIT);
		NETWORK.set_function("_NETWORK_AUTO_SESSION_SPLIT_SESSION_SUCCESSFUL", LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_SPLIT_SESSION_SUCCESSFUL);
		NETWORK.set_function("_NETWORK_AUTO_SESSION_IS_INSTANCED_SESSION", LUA_NATIVE_NETWORK__NETWORK_AUTO_SESSION_IS_INSTANCED_SESSION);
		NETWORK.set_function("NETWORK_AUTO_SESSION_FINISH_INSTANCE", LUA_NATIVE_NETWORK_NETWORK_AUTO_SESSION_FINISH_INSTANCE);
		NETWORK.set_function("_0xFD8112109A96877C", LUA_NATIVE_NETWORK__0xFD8112109A96877C);
		NETWORK.set_function("_0x5A91BCEF74944E93", LUA_NATIVE_NETWORK__0x5A91BCEF74944E93);
		NETWORK.set_function("_0xFB3205788F8AFA3F", LUA_NATIVE_NETWORK__0xFB3205788F8AFA3F);
		NETWORK.set_function("_0x335AF56613CA0F49", LUA_NATIVE_NETWORK__0x335AF56613CA0F49);
		NETWORK.set_function("_0x9E5A47744C0F0376", LUA_NATIVE_NETWORK__0x9E5A47744C0F0376);
		NETWORK.set_function("_0xD3B6EBC6C3D77D44", LUA_NATIVE_NETWORK__0xD3B6EBC6C3D77D44);
		NETWORK.set_function("_0xA7670F7991099680", LUA_NATIVE_NETWORK__0xA7670F7991099680);
		NETWORK.set_function("_0x7673C0D2C5CDAC55", LUA_NATIVE_NETWORK__0x7673C0D2C5CDAC55);
		NETWORK.set_function("_0x3CBD6565D9C3B133", LUA_NATIVE_NETWORK__0x3CBD6565D9C3B133);
		NETWORK.set_function("_0x0D183D8490EE4366", LUA_NATIVE_NETWORK__0x0D183D8490EE4366);
		NETWORK.set_function("_0xC1968045EEB563B7", LUA_NATIVE_NETWORK__0xC1968045EEB563B7);
		NETWORK.set_function("NETWORK_AUTO_SESSION_IS_OBJECT_CREATION_PAUSED", LUA_NATIVE_NETWORK_NETWORK_AUTO_SESSION_IS_OBJECT_CREATION_PAUSED);
		NETWORK.set_function("_0x0B6B4507AC5EA8B8", LUA_NATIVE_NETWORK__0x0B6B4507AC5EA8B8);
		NETWORK.set_function("NETWORK_IS_RESETTING_POPULATION", LUA_NATIVE_NETWORK_NETWORK_IS_RESETTING_POPULATION);
		NETWORK.set_function("NETWORK_RESET_POPULATION", LUA_NATIVE_NETWORK_NETWORK_RESET_POPULATION);
		NETWORK.set_function("NETWORK_DISABLE_LEAVE_REMOTE_PED_BEHIND", LUA_NATIVE_NETWORK_NETWORK_DISABLE_LEAVE_REMOTE_PED_BEHIND);
		NETWORK.set_function("_0x3034C77C79A58880", LUA_NATIVE_NETWORK__0x3034C77C79A58880);
		NETWORK.set_function("NETWORK_ALLOW_REMOTE_ATTACHMENT_MODIFICATION", LUA_NATIVE_NETWORK_NETWORK_ALLOW_REMOTE_ATTACHMENT_MODIFICATION);
		NETWORK.set_function("NETWORK_SHOW_CHAT_RESTRICTION_MSC", LUA_NATIVE_NETWORK_NETWORK_SHOW_CHAT_RESTRICTION_MSC);
		NETWORK.set_function("NETWORK_SHOW_PSN_UGC_RESTRICTION", LUA_NATIVE_NETWORK_NETWORK_SHOW_PSN_UGC_RESTRICTION);
		NETWORK.set_function("NETWORK_IS_CONNECTED_VIA_RELAY", LUA_NATIVE_NETWORK_NETWORK_IS_CONNECTED_VIA_RELAY);
		NETWORK.set_function("NETWORK_GET_AVERAGE_LATENCY", LUA_NATIVE_NETWORK_NETWORK_GET_AVERAGE_LATENCY);
		NETWORK.set_function("NETWORK_GET_AVERAGE_PING", LUA_NATIVE_NETWORK_NETWORK_GET_AVERAGE_PING);
		NETWORK.set_function("NETWORK_GET_AVERAGE_PACKET_LOSS", LUA_NATIVE_NETWORK_NETWORK_GET_AVERAGE_PACKET_LOSS);
		NETWORK.set_function("NETWORK_GET_NUM_UNACKED_RELIABLES", LUA_NATIVE_NETWORK_NETWORK_GET_NUM_UNACKED_RELIABLES);
		NETWORK.set_function("NETWORK_GET_UNRELIABLE_RESEND_COUNT", LUA_NATIVE_NETWORK_NETWORK_GET_UNRELIABLE_RESEND_COUNT);
		NETWORK.set_function("NETWORK_GET_HIGHEST_RELIABLE_RESEND_COUNT", LUA_NATIVE_NETWORK_NETWORK_GET_HIGHEST_RELIABLE_RESEND_COUNT);
		NETWORK.set_function("NETWORK_DUMP_NET_IF_CONFIG", LUA_NATIVE_NETWORK_NETWORK_DUMP_NET_IF_CONFIG);
		NETWORK.set_function("NETWORK_GET_NET_STATISTICS_INFO", LUA_NATIVE_NETWORK_NETWORK_GET_NET_STATISTICS_INFO);
		NETWORK.set_function("NETWORK_IS_PLAYER_INDEX_VALID", LUA_NATIVE_NETWORK_NETWORK_IS_PLAYER_INDEX_VALID);
		NETWORK.set_function("_GET_PLAYER_WAYPOINT_IS_ACTIVE", LUA_NATIVE_NETWORK__GET_PLAYER_WAYPOINT_IS_ACTIVE);
		NETWORK.set_function("_0x455156F47DC6B78C", LUA_NATIVE_NETWORK__0x455156F47DC6B78C);
		NETWORK.set_function("_SET_LOCAL_PLAYER_DAMAGE_MULTIPLIER_FOR_PLAYER", LUA_NATIVE_NETWORK__SET_LOCAL_PLAYER_DAMAGE_MULTIPLIER_FOR_PLAYER);
		NETWORK.set_function("NETWORK_TRIGGER_DAMAGE_EVENT_FOR_ZERO_DAMAGE", LUA_NATIVE_NETWORK_NETWORK_TRIGGER_DAMAGE_EVENT_FOR_ZERO_DAMAGE);
		NETWORK.set_function("_0x5CD3AAD8FF9ED121", LUA_NATIVE_NETWORK__0x5CD3AAD8FF9ED121);
		NETWORK.set_function("_0x51951DE06C0D1C40", LUA_NATIVE_NETWORK__0x51951DE06C0D1C40);
		NETWORK.set_function("_0xE3AB5EEFCB6671A2", LUA_NATIVE_NETWORK__0xE3AB5EEFCB6671A2);
		NETWORK.set_function("_0x9B39B0555CC692B5", LUA_NATIVE_NETWORK__0x9B39B0555CC692B5);
		NETWORK.set_function("_0xFE53B1F8D43F19BF", LUA_NATIVE_NETWORK__0xFE53B1F8D43F19BF);
		NETWORK.set_function("_0x862C5040F4888741", LUA_NATIVE_NETWORK__0x862C5040F4888741);
		NETWORK.set_function("_0x2CD41AC000E6F611", LUA_NATIVE_NETWORK__0x2CD41AC000E6F611);
		NETWORK.set_function("_0xACC44768AF229042", LUA_NATIVE_NETWORK__0xACC44768AF229042);
		NETWORK.set_function("_0x7E300B5B86AB1D1A", LUA_NATIVE_NETWORK__0x7E300B5B86AB1D1A);
		NETWORK.set_function("GET_UNIQUE_INT_FOR_PLAYER", LUA_NATIVE_NETWORK_GET_UNIQUE_INT_FOR_PLAYER);
		NETWORK.set_function("_0x780A13F780A13F1B", LUA_NATIVE_NETWORK__0x780A13F780A13F1B);
		NETWORK.set_function("_NETWORK_IS_TRACKED_PLAYER_VISIBLE", LUA_NATIVE_NETWORK__NETWORK_IS_TRACKED_PLAYER_VISIBLE);
		NETWORK.set_function("NETWORK_IS_AIM_CAM_ACTIVE", LUA_NATIVE_NETWORK_NETWORK_IS_AIM_CAM_ACTIVE);
		NETWORK.set_function("_NETWORK_ALERT", LUA_NATIVE_NETWORK__NETWORK_ALERT);
		NETWORK.set_function("_0x19447FCAE97704DC", LUA_NATIVE_NETWORK__0x19447FCAE97704DC);
		NETWORK.set_function("_0x2C4E98DDA475364F", LUA_NATIVE_NETWORK__0x2C4E98DDA475364F);
		NETWORK.set_function("_0x3F0ABAE38A0515AD", LUA_NATIVE_NETWORK__0x3F0ABAE38A0515AD);
		NETWORK.set_function("_0x3F2EE18A3E294801", LUA_NATIVE_NETWORK__0x3F2EE18A3E294801);
		NETWORK.set_function("_SET_SOCIAL_MATCHMAKING_ALLOWED", LUA_NATIVE_NETWORK__SET_SOCIAL_MATCHMAKING_ALLOWED);
		NETWORK.set_function("_GET_SOCIAL_MATCHMAKING_ALLOWED", LUA_NATIVE_NETWORK__GET_SOCIAL_MATCHMAKING_ALLOWED);
		NETWORK.set_function("NETWORK_AWARD_HAS_REACHED_MAXCLAIM", LUA_NATIVE_NETWORK_NETWORK_AWARD_HAS_REACHED_MAXCLAIM);
		NETWORK.set_function("_0x271F95E55C663B8B", LUA_NATIVE_NETWORK__0x271F95E55C663B8B);
		NETWORK.set_function("_0x64A36BA85CE01A81", LUA_NATIVE_NETWORK__0x64A36BA85CE01A81);
		NETWORK.set_function("_0xE10F2D7715ABABEC", LUA_NATIVE_NETWORK__0xE10F2D7715ABABEC);
		NETWORK.set_function("_0x7A8E8DF782B47EB0", LUA_NATIVE_NETWORK__0x7A8E8DF782B47EB0);
		NETWORK.set_function("_0x77B299E8799B1332", LUA_NATIVE_NETWORK__0x77B299E8799B1332);
		NETWORK.set_function("_0x923346025512DFB7", LUA_NATIVE_NETWORK__0x923346025512DFB7);
		NETWORK.set_function("_NETWORK_GET_XP", LUA_NATIVE_NETWORK__NETWORK_GET_XP);
		NETWORK.set_function("_NETWORK_GET_RANK", LUA_NATIVE_NETWORK__NETWORK_GET_RANK);
		NETWORK.set_function("NETWORK_SET_RECENT_GAMERS_ENABLED", LUA_NATIVE_NETWORK_NETWORK_SET_RECENT_GAMERS_ENABLED);
		NETWORK.set_function("_0x273E04A3A7AD1F2D", LUA_NATIVE_NETWORK__0x273E04A3A7AD1F2D);
		NETWORK.set_function("_NETWORK_ADD_PLAYER_TO_RECENT_GAMERS_LIST", LUA_NATIVE_NETWORK__NETWORK_ADD_PLAYER_TO_RECENT_GAMERS_LIST);
		NETWORK.set_function("NETWORK_REQUEST_RECENT_GAMER_NAMES", LUA_NATIVE_NETWORK_NETWORK_REQUEST_RECENT_GAMER_NAMES);
		NETWORK.set_function("_NETWORK_IS_RECENT_GAMER_NAMES_REQUEST_IN_PROGRESS", LUA_NATIVE_NETWORK__NETWORK_IS_RECENT_GAMER_NAMES_REQUEST_IN_PROGRESS);
		NETWORK.set_function("_NETWORK_DID_RECENT_GAMER_NAMES_REQUEST_SUCCEED", LUA_NATIVE_NETWORK__NETWORK_DID_RECENT_GAMER_NAMES_REQUEST_SUCCEED);
		NETWORK.set_function("_NETWORK_GET_NUM_RECENT_GAMERS", LUA_NATIVE_NETWORK__NETWORK_GET_NUM_RECENT_GAMERS);
		NETWORK.set_function("NETWORK_GET_RECENT_GAMER_NAMES", LUA_NATIVE_NETWORK_NETWORK_GET_RECENT_GAMER_NAMES);
		NETWORK.set_function("_0x49CF17A564918E8D", LUA_NATIVE_NETWORK__0x49CF17A564918E8D);
		NETWORK.set_function("_0xD637D327080CD86E", LUA_NATIVE_NETWORK__0xD637D327080CD86E);
		NETWORK.set_function("_0x564552C6AF1EEAB1", LUA_NATIVE_NETWORK__0x564552C6AF1EEAB1);
		NETWORK.set_function("NETWORK_ACTIVITY_RESET_TO_IDLE", LUA_NATIVE_NETWORK_NETWORK_ACTIVITY_RESET_TO_IDLE);
		NETWORK.set_function("NETWORK_ACTIVITY_SET_CURRENT", LUA_NATIVE_NETWORK_NETWORK_ACTIVITY_SET_CURRENT);
		NETWORK.set_function("_NETWORK_GET_ROS_TITLE_NAME", LUA_NATIVE_NETWORK__NETWORK_GET_ROS_TITLE_NAME);
		NETWORK.set_function("_REPORT_PLAYER", LUA_NATIVE_NETWORK__REPORT_PLAYER);
	}
}
