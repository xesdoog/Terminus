#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static void LUA_NATIVE_SCRIPT__SET_PLAYER_BIT_AT_INDEX(uintptr_t value, int bitIndex)
	{
		SCRIPT::_SET_PLAYER_BIT_AT_INDEX(reinterpret_cast<void*>(value), bitIndex);
	}

	static void LUA_NATIVE_SCRIPT__CLEAR_PLAYER_BIT_AT_INDEX(uintptr_t value, int bitIndex)
	{
		SCRIPT::_CLEAR_PLAYER_BIT_AT_INDEX(reinterpret_cast<void*>(value), bitIndex);
	}

	static void LUA_NATIVE_SCRIPT__0xE4ABE20DCE7C7CFE(Any p0, Any p1, Any p2)
	{
		SCRIPT::_0xE4ABE20DCE7C7CFE(p0, p1, p2);
	}

	static void LUA_NATIVE_SCRIPT__0xFFDDF802279BE128(Any p0, Any p1, Any p2)
	{
		SCRIPT::_0xFFDDF802279BE128(p0, p1, p2);
	}

	static void LUA_NATIVE_SCRIPT__0x64F765D9A1F8F02C(uintptr_t p0, uintptr_t p1, uintptr_t p2)
	{
		SCRIPT::_0x64F765D9A1F8F02C(reinterpret_cast<void*>(p0), reinterpret_cast<void*>(p1), reinterpret_cast<void*>(p2));
	}

	static void LUA_NATIVE_SCRIPT__SET_ALL_PLAYER_BITS(uintptr_t value)
	{
		SCRIPT::_SET_ALL_PLAYER_BITS(reinterpret_cast<void*>(value));
	}

	static void LUA_NATIVE_SCRIPT__CLEAR_ALL_PLAYER_BITS(uintptr_t value)
	{
		SCRIPT::_CLEAR_ALL_PLAYER_BITS(reinterpret_cast<void*>(value));
	}

	static bool LUA_NATIVE_SCRIPT__IS_PLAYER_BIT_SET_AT_INDEX(uintptr_t value, int bitIndex)
	{
		auto retval = SCRIPT::_IS_PLAYER_BIT_SET_AT_INDEX(reinterpret_cast<void*>(value), bitIndex);
		return (bool)retval;
	}

	static std::tuple<bool, int> LUA_NATIVE_SCRIPT__IS_ANY_PLAYER_BIT_SET(int playerBits)
	{
		auto retval = SCRIPT::_IS_ANY_PLAYER_BIT_SET(&playerBits);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = playerBits;
		return return_values;
	}

	static int LUA_NATIVE_SCRIPT_GET_BLOCK_OF_PLAYER_BITS(uintptr_t value, int p1)
	{
		auto retval = SCRIPT::GET_BLOCK_OF_PLAYER_BITS(reinterpret_cast<void*>(value), p1);
		return retval;
	}

	static void LUA_NATIVE_SCRIPT_SET_BLOCK_OF_PLAYER_BITS(uintptr_t value, int p1, int p2)
	{
		SCRIPT::SET_BLOCK_OF_PLAYER_BITS(reinterpret_cast<void*>(value), p1, p2);
	}

	static int LUA_NATIVE_SCRIPT_COUNT_PLAYER_BITS(uintptr_t value)
	{
		auto retval = SCRIPT::COUNT_PLAYER_BITS(reinterpret_cast<void*>(value));
		return retval;
	}

	static void LUA_NATIVE_SCRIPT__0x1BDB5A07307F6929(Any p0, Any p1)
	{
		SCRIPT::_0x1BDB5A07307F6929(p0, p1);
	}

	static void LUA_NATIVE_SCRIPT__0x1C5EB3C27F7508CB(Any p0, Any p1)
	{
		SCRIPT::_0x1C5EB3C27F7508CB(p0, p1);
	}

	static void LUA_NATIVE_SCRIPT__0x42A429CDFED6D99D(Any p0, Any p1, Any p2)
	{
		SCRIPT::_0x42A429CDFED6D99D(p0, p1, p2);
	}

	static void LUA_NATIVE_SCRIPT__0x5827BE85A87B073D(Any p0)
	{
		SCRIPT::_0x5827BE85A87B073D(p0);
	}

	static Any LUA_NATIVE_SCRIPT__0x0A79C81C418F5D38(Any p0, Any p1)
	{
		auto retval = SCRIPT::_0x0A79C81C418F5D38(p0, p1);
		return retval;
	}

	static Any LUA_NATIVE_SCRIPT__0xA88E1D7FA1E20080(Any p0)
	{
		auto retval = SCRIPT::_0xA88E1D7FA1E20080(p0);
		return retval;
	}

	static int LUA_NATIVE_SCRIPT_COUNT_PARTICIPANT_BITS(uintptr_t value)
	{
		auto retval = SCRIPT::COUNT_PARTICIPANT_BITS(reinterpret_cast<void*>(value));
		return retval;
	}

	static void LUA_NATIVE_SCRIPT_REQUEST_SCRIPT(sol::stack_object scriptName)
	{
		SCRIPT::REQUEST_SCRIPT(scriptName.is<const char*>() ? scriptName.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_SCRIPT_SET_SCRIPT_AS_NO_LONGER_NEEDED(sol::stack_object scriptName)
	{
		SCRIPT::SET_SCRIPT_AS_NO_LONGER_NEEDED(scriptName.is<const char*>() ? scriptName.as<const char*>() : nullptr);
	}

	static bool LUA_NATIVE_SCRIPT_HAS_SCRIPT_LOADED(sol::stack_object scriptName)
	{
		auto retval = SCRIPT::HAS_SCRIPT_LOADED(scriptName.is<const char*>() ? scriptName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_SCRIPT_DOES_SCRIPT_EXIST(sol::stack_object scriptName)
	{
		auto retval = SCRIPT::DOES_SCRIPT_EXIST(scriptName.is<const char*>() ? scriptName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static void LUA_NATIVE_SCRIPT_REQUEST_SCRIPT_WITH_NAME_HASH(Hash scriptHash)
	{
		SCRIPT::REQUEST_SCRIPT_WITH_NAME_HASH(scriptHash);
	}

	static void LUA_NATIVE_SCRIPT_SET_SCRIPT_WITH_NAME_HASH_AS_NO_LONGER_NEEDED(Hash scriptHash)
	{
		SCRIPT::SET_SCRIPT_WITH_NAME_HASH_AS_NO_LONGER_NEEDED(scriptHash);
	}

	static bool LUA_NATIVE_SCRIPT_HAS_SCRIPT_WITH_NAME_HASH_LOADED(Hash scriptHash)
	{
		auto retval = SCRIPT::HAS_SCRIPT_WITH_NAME_HASH_LOADED(scriptHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_SCRIPT_DOES_SCRIPT_WITH_NAME_HASH_EXIST(Hash scriptHash)
	{
		auto retval = SCRIPT::DOES_SCRIPT_WITH_NAME_HASH_EXIST(scriptHash);
		return (bool)retval;
	}

	static void LUA_NATIVE_SCRIPT_TERMINATE_THREAD(int threadId)
	{
		SCRIPT::TERMINATE_THREAD(threadId);
	}

	static bool LUA_NATIVE_SCRIPT_IS_THREAD_ACTIVE(int threadId, bool ignoreKilledState)
	{
		auto retval = SCRIPT::IS_THREAD_ACTIVE(threadId, ignoreKilledState);
		return (bool)retval;
	}

	static bool LUA_NATIVE_SCRIPT_DOES_THREAD_EXIST(int threadId)
	{
		auto retval = SCRIPT::DOES_THREAD_EXIST(threadId);
		return (bool)retval;
	}

	static std::tuple<bool, bool> LUA_NATIVE_SCRIPT_GET_THREAD_EXISTENCE_DETAILS(int threadId, bool threadExists, bool hasScriptHandler)
	{
		SCRIPT::GET_THREAD_EXISTENCE_DETAILS(threadId, (BOOL*)&threadExists, (BOOL*)&hasScriptHandler);
		std::tuple<bool, bool> return_values{};
		std::get<0>(return_values) = threadExists;
		std::get<1>(return_values) = hasScriptHandler;
		return return_values;
	}

	static Hash LUA_NATIVE_SCRIPT__GET_HASH_OF_THREAD(int threadId)
	{
		auto retval = SCRIPT::_GET_HASH_OF_THREAD(threadId);
		return retval;
	}

	static void LUA_NATIVE_SCRIPT_SCRIPT_THREAD_ITERATOR_RESET()
	{
		SCRIPT::SCRIPT_THREAD_ITERATOR_RESET();
	}

	static int LUA_NATIVE_SCRIPT_SCRIPT_THREAD_ITERATOR_GET_NEXT_THREAD_ID()
	{
		auto retval = SCRIPT::SCRIPT_THREAD_ITERATOR_GET_NEXT_THREAD_ID();
		return retval;
	}

	static bool LUA_NATIVE_SCRIPT__IS_BACKGROUND_SCRIPT(int threadId)
	{
		auto retval = SCRIPT::_IS_BACKGROUND_SCRIPT(threadId);
		return (bool)retval;
	}

	static int LUA_NATIVE_SCRIPT_GET_ID_OF_THIS_THREAD()
	{
		auto retval = SCRIPT::GET_ID_OF_THIS_THREAD();
		return retval;
	}

	static void LUA_NATIVE_SCRIPT_TERMINATE_THIS_THREAD()
	{
		SCRIPT::TERMINATE_THIS_THREAD();
	}

	static int LUA_NATIVE_SCRIPT_GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH(Hash scriptHash)
	{
		auto retval = SCRIPT::GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH(scriptHash);
		return retval;
	}

	static void LUA_NATIVE_SCRIPT__REQUEST_THREAD_EXIT(int threadId)
	{
		SCRIPT::_REQUEST_THREAD_EXIT(threadId);
	}

	static void LUA_NATIVE_SCRIPT__REQUEST_THREAD_EXIT_FOR_ALL_THREADS_WITH_THIS_NAME(Hash nameHash)
	{
		SCRIPT::_REQUEST_THREAD_EXIT_FOR_ALL_THREADS_WITH_THIS_NAME(nameHash);
	}

	static bool LUA_NATIVE_SCRIPT_IS_THREAD_EXIT_REQUESTED()
	{
		auto retval = SCRIPT::IS_THREAD_EXIT_REQUESTED();
		return (bool)retval;
	}

	static bool LUA_NATIVE_SCRIPT__IS_THREAD_EXIT_REQUESTED_FOR_THREAD_WITH_THIS_ID(int threadId)
	{
		auto retval = SCRIPT::_IS_THREAD_EXIT_REQUESTED_FOR_THREAD_WITH_THIS_ID(threadId);
		return (bool)retval;
	}

	static int LUA_NATIVE_SCRIPT__GET_THREAD_EXIT_REASON()
	{
		auto retval = SCRIPT::_GET_THREAD_EXIT_REASON();
		return retval;
	}

	static Hash LUA_NATIVE_SCRIPT_GET_HASH_OF_THIS_SCRIPT_NAME()
	{
		auto retval = SCRIPT::GET_HASH_OF_THIS_SCRIPT_NAME();
		return retval;
	}

	static int LUA_NATIVE_SCRIPT_GET_NUMBER_OF_EVENTS(int eventGroup)
	{
		auto retval = SCRIPT::GET_NUMBER_OF_EVENTS(eventGroup);
		return retval;
	}

	static bool LUA_NATIVE_SCRIPT_GET_EVENT_EXISTS(int eventGroup, Hash eventType)
	{
		auto retval = SCRIPT::GET_EVENT_EXISTS(eventGroup, eventType);
		return (bool)retval;
	}

	static Hash LUA_NATIVE_SCRIPT_GET_EVENT_AT_INDEX(int eventGroup, int eventIndex)
	{
		auto retval = SCRIPT::GET_EVENT_AT_INDEX(eventGroup, eventIndex);
		return retval;
	}

	static bool LUA_NATIVE_SCRIPT_GET_EVENT_DATA(int eventGroup, int eventIndex, uintptr_t eventData, int eventDataSize)
	{
		auto retval = SCRIPT::GET_EVENT_DATA(eventGroup, eventIndex, reinterpret_cast<void*>(eventData), eventDataSize);
		return (bool)retval;
	}

	static void LUA_NATIVE_SCRIPT_SET_EVENT_FLAG_FOR_DELETION(int eventGroup, int eventIndex, bool p2)
	{
		SCRIPT::SET_EVENT_FLAG_FOR_DELETION(eventGroup, eventIndex, p2);
	}

	static int LUA_NATIVE_SCRIPT_TRIGGER_SCRIPT_EVENT(int eventGroup, uintptr_t eventData, int eventDataSize, int scriptMetadataIndex, int playerBits)
	{
		SCRIPT::TRIGGER_SCRIPT_EVENT(eventGroup, reinterpret_cast<void*>(eventData), eventDataSize, scriptMetadataIndex, &playerBits);
		return playerBits;
	}

	static void LUA_NATIVE_SCRIPT__TRIGGER_SCRIPT_EVENT_2(uintptr_t eventData, int eventDataSize, int scriptMetadataIndex, int threadId)
	{
		SCRIPT::_TRIGGER_SCRIPT_EVENT_2(reinterpret_cast<void*>(eventData), eventDataSize, scriptMetadataIndex, threadId);
	}

	static Any LUA_NATIVE_SCRIPT__0xE7282390542F570D(Any p0)
	{
		auto retval = SCRIPT::_0xE7282390542F570D(p0);
		return retval;
	}

	static void LUA_NATIVE_SCRIPT__0x11B0A0B282FA9B10(bool p0)
	{
		SCRIPT::_0x11B0A0B282FA9B10(p0);
	}

	static void LUA_NATIVE_SCRIPT__0x6F700A4BF7C3331B(bool p0)
	{
		SCRIPT::_0x6F700A4BF7C3331B(p0);
	}

	static void LUA_NATIVE_SCRIPT__0xF9E951A1E5517C06()
	{
		SCRIPT::_0xF9E951A1E5517C06();
	}

	static void LUA_NATIVE_SCRIPT__0x76CBCD9EADC00955()
	{
		SCRIPT::_0x76CBCD9EADC00955();
	}

	static void LUA_NATIVE_SCRIPT_SHUTDOWN_LOADING_SCREEN()
	{
		SCRIPT::SHUTDOWN_LOADING_SCREEN();
	}

	static void LUA_NATIVE_SCRIPT_SET_NO_LOADING_SCREEN(bool toggle)
	{
		SCRIPT::SET_NO_LOADING_SCREEN(toggle);
	}

	static bool LUA_NATIVE_SCRIPT_GET_NO_LOADING_SCREEN()
	{
		auto retval = SCRIPT::GET_NO_LOADING_SCREEN();
		return (bool)retval;
	}

	static void LUA_NATIVE_SCRIPT__DISPLAY_LOADING_SCREENS(Hash p0, Hash p1, Hash p2, sol::stack_object gamemodeName, sol::stack_object title, sol::stack_object subtitle)
	{
		SCRIPT::_DISPLAY_LOADING_SCREENS(p0, p1, p2, gamemodeName.is<const char*>() ? gamemodeName.as<const char*>() : nullptr, title.is<const char*>() ? title.as<const char*>() : nullptr, subtitle.is<const char*>() ? subtitle.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_SCRIPT__0x29FB4CE89472C3CB(Any p0, Any p1, float p2, float p3, sol::stack_object p4, sol::stack_object p5, sol::stack_object p6, int p7)
	{
		SCRIPT::_0x29FB4CE89472C3CB(p0, p1, p2, p3, p4.is<const char*>() ? p4.as<const char*>() : nullptr, p5.is<const char*>() ? p5.as<const char*>() : nullptr, p6.is<const char*>() ? p6.as<const char*>() : nullptr, p7);
	}

	static void LUA_NATIVE_SCRIPT_STOP_DISPLAYING_MP_TRANSITION_LOADING_SCREENS(Any p0)
	{
		SCRIPT::STOP_DISPLAYING_MP_TRANSITION_LOADING_SCREENS(p0);
	}

	static bool LUA_NATIVE_SCRIPT_IS_LOADING_SCREEN_VISIBLE()
	{
		auto retval = SCRIPT::IS_LOADING_SCREEN_VISIBLE();
		return (bool)retval;
	}

	static void LUA_NATIVE_SCRIPT_BAIL_TO_LANDING_PAGE(int bailCode)
	{
		SCRIPT::BAIL_TO_LANDING_PAGE(bailCode);
	}

	static void LUA_NATIVE_SCRIPT_BAIL_WITH_PASS_THROUGH_PARAMS(sol::stack_object params)
	{
		SCRIPT::BAIL_WITH_PASS_THROUGH_PARAMS(params.is<const char*>() ? params.as<const char*>() : nullptr);
	}

	static bool LUA_NATIVE_SCRIPT_BG_IS_EXITFLAG_SET()
	{
		auto retval = SCRIPT::BG_IS_EXITFLAG_SET();
		return (bool)retval;
	}

	static void LUA_NATIVE_SCRIPT_BG_SET_EXITFLAG_RESPONSE()
	{
		SCRIPT::BG_SET_EXITFLAG_RESPONSE();
	}

	static void LUA_NATIVE_SCRIPT_BG_START_CONTEXT_HASH(Hash contextHash)
	{
		SCRIPT::BG_START_CONTEXT_HASH(contextHash);
	}

	static void LUA_NATIVE_SCRIPT_BG_END_CONTEXT_HASH(Hash contextHash)
	{
		SCRIPT::BG_END_CONTEXT_HASH(contextHash);
	}

	static void LUA_NATIVE_SCRIPT_BG_START_CONTEXT(sol::stack_object contextName)
	{
		SCRIPT::BG_START_CONTEXT(contextName.is<const char*>() ? contextName.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_SCRIPT_BG_END_CONTEXT(sol::stack_object contextName)
	{
		SCRIPT::BG_END_CONTEXT(contextName.is<const char*>() ? contextName.as<const char*>() : nullptr);
	}

	static bool LUA_NATIVE_SCRIPT_BG_DOES_LAUNCH_PARAM_EXIST(int scriptIndex, sol::stack_object p1)
	{
		auto retval = SCRIPT::BG_DOES_LAUNCH_PARAM_EXIST(scriptIndex, p1.is<const char*>() ? p1.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static int LUA_NATIVE_SCRIPT_BG_GET_LAUNCH_PARAM_VALUE(int scriptIndex, sol::stack_object p1)
	{
		auto retval = SCRIPT::BG_GET_LAUNCH_PARAM_VALUE(scriptIndex, p1.is<const char*>() ? p1.as<const char*>() : nullptr);
		return retval;
	}

	static int LUA_NATIVE_SCRIPT_BG_GET_SCRIPT_ID_FROM_NAME_HASH(Hash p0)
	{
		auto retval = SCRIPT::BG_GET_SCRIPT_ID_FROM_NAME_HASH(p0);
		return retval;
	}

	static void LUA_NATIVE_SCRIPT__BG_RELOAD_ALL_BACKGROUND_SCRIPTS()
	{
		SCRIPT::_BG_RELOAD_ALL_BACKGROUND_SCRIPTS();
	}

	static void LUA_NATIVE_SCRIPT__ACTIVATE_GOAL_CONTEXT(Hash goalContext)
	{
		SCRIPT::_ACTIVATE_GOAL_CONTEXT(goalContext);
	}

	static void LUA_NATIVE_SCRIPT__DEACTIVATE_GOAL_CONTEXT(Hash goalContext)
	{
		SCRIPT::_DEACTIVATE_GOAL_CONTEXT(goalContext);
	}

	static bool LUA_NATIVE_SCRIPT__IS_GOAL_CONTEXT_ACTIVE(Hash goalContext)
	{
		auto retval = SCRIPT::_IS_GOAL_CONTEXT_ACTIVE(goalContext);
		return (bool)retval;
	}

	static const char* LUA_NATIVE_SCRIPT__NET_RPC_GUID_TO_STRING(uintptr_t netRpcGuid)
	{
		auto retval = SCRIPT::_NET_RPC_GUID_TO_STRING(reinterpret_cast<void*>(netRpcGuid));
		return retval;
	}

	static bool LUA_NATIVE_SCRIPT_AWARDS_GET_RESULT_ITEM(uintptr_t rpcGuid, Hash awardHash, int itemIndex, uintptr_t outResultItem)
	{
		auto retval = SCRIPT::AWARDS_GET_RESULT_ITEM(reinterpret_cast<void*>(rpcGuid), awardHash, itemIndex, reinterpret_cast<void*>(outResultItem));
		return (bool)retval;
	}

	static bool LUA_NATIVE_SCRIPT__AWARDS_GET_UNLOCK_CLAIM_DATA(uintptr_t rpcGuid, Hash awardHash, int dataIndex, uintptr_t outUnlockData)
	{
		auto retval = SCRIPT::_AWARDS_GET_UNLOCK_CLAIM_DATA(reinterpret_cast<void*>(rpcGuid), awardHash, dataIndex, reinterpret_cast<void*>(outUnlockData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_SCRIPT__LOOT_GET_RESULT_ITEM(uintptr_t rpcGuid, int itemIndex, uintptr_t outResultItem)
	{
		auto retval = SCRIPT::_LOOT_GET_RESULT_ITEM(reinterpret_cast<void*>(rpcGuid), itemIndex, reinterpret_cast<void*>(outResultItem));
		return (bool)retval;
	}

	static bool LUA_NATIVE_SCRIPT__LOOT_GET_LOOT_CLAIM_DATA(uintptr_t rpcGuid, int dataIndex, uintptr_t outLootData)
	{
		auto retval = SCRIPT::_LOOT_GET_LOOT_CLAIM_DATA(reinterpret_cast<void*>(rpcGuid), dataIndex, reinterpret_cast<void*>(outLootData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_SCRIPT__STORE_GLOBAL_BLOCK(int index)
	{
		auto retval = SCRIPT::_STORE_GLOBAL_BLOCK(index);
		return (bool)retval;
	}

	static bool LUA_NATIVE_SCRIPT__RESTORE_GLOBAL_BLOCK(int index)
	{
		auto retval = SCRIPT::_RESTORE_GLOBAL_BLOCK(index);
		return (bool)retval;
	}

	static bool LUA_NATIVE_SCRIPT__DOES_COMPRESSED_GLOBAL_BLOCK_BUFFER_EXIST(int index)
	{
		auto retval = SCRIPT::_DOES_COMPRESSED_GLOBAL_BLOCK_BUFFER_EXIST(index);
		return (bool)retval;
	}

	static void LUA_NATIVE_SCRIPT__SET_GLOBAL_BLOCK_CAN_BE_ACCESSED(int index, bool toggle)
	{
		SCRIPT::_SET_GLOBAL_BLOCK_CAN_BE_ACCESSED(index, toggle);
	}

	static bool LUA_NATIVE_SCRIPT__GET_GLOBAL_BLOCK_CAN_BE_ACCESSED(int index)
	{
		auto retval = SCRIPT::_GET_GLOBAL_BLOCK_CAN_BE_ACCESSED(index);
		return (bool)retval;
	}

	static void LUA_NATIVE_SCRIPT__SET_ALL_GLOBAL_BLOCKS_HAVE_BEEN_LOADED(bool toggle)
	{
		SCRIPT::_SET_ALL_GLOBAL_BLOCKS_HAVE_BEEN_LOADED(toggle);
	}

	static bool LUA_NATIVE_SCRIPT_HAVE_ALL_CHILD_SCRIPTS_TERMINATED(int p0)
	{
		auto retval = SCRIPT::HAVE_ALL_CHILD_SCRIPTS_TERMINATED(p0);
		return (bool)retval;
	}

	static int LUA_NATIVE_SCRIPT_START_NEW_SCRIPT(sol::stack_object scriptName, int stackSize)
	{
		auto retval = SCRIPT::START_NEW_SCRIPT(scriptName.is<const char*>() ? scriptName.as<const char*>() : nullptr, stackSize);
		return retval;
	}

	static int LUA_NATIVE_SCRIPT_START_NEW_SCRIPT_WITH_ARGS(sol::stack_object scriptName, uintptr_t args, int argCount, int stackSize)
	{
		auto retval = SCRIPT::START_NEW_SCRIPT_WITH_ARGS(scriptName.is<const char*>() ? scriptName.as<const char*>() : nullptr, reinterpret_cast<void*>(args), argCount, stackSize);
		return retval;
	}

	static int LUA_NATIVE_SCRIPT_START_NEW_SCRIPT_WITH_NAME_HASH(Hash scriptHash, int stackSize)
	{
		auto retval = SCRIPT::START_NEW_SCRIPT_WITH_NAME_HASH(scriptHash, stackSize);
		return retval;
	}

	static int LUA_NATIVE_SCRIPT_START_NEW_SCRIPT_WITH_NAME_HASH_AND_ARGS(Hash scriptHash, uintptr_t args, int argCount, int stackSize)
	{
		auto retval = SCRIPT::START_NEW_SCRIPT_WITH_NAME_HASH_AND_ARGS(scriptHash, reinterpret_cast<void*>(args), argCount, stackSize);
		return retval;
	}

	void RegisterNatives_SCRIPT(sol::state& L)
	{
		auto SCRIPT = L["SCRIPT"].get_or_create<sol::table>();
		SCRIPT.set_function("_SET_PLAYER_BIT_AT_INDEX", LUA_NATIVE_SCRIPT__SET_PLAYER_BIT_AT_INDEX);
		SCRIPT.set_function("_CLEAR_PLAYER_BIT_AT_INDEX", LUA_NATIVE_SCRIPT__CLEAR_PLAYER_BIT_AT_INDEX);
		SCRIPT.set_function("_0xE4ABE20DCE7C7CFE", LUA_NATIVE_SCRIPT__0xE4ABE20DCE7C7CFE);
		SCRIPT.set_function("_0xFFDDF802279BE128", LUA_NATIVE_SCRIPT__0xFFDDF802279BE128);
		SCRIPT.set_function("_0x64F765D9A1F8F02C", LUA_NATIVE_SCRIPT__0x64F765D9A1F8F02C);
		SCRIPT.set_function("_SET_ALL_PLAYER_BITS", LUA_NATIVE_SCRIPT__SET_ALL_PLAYER_BITS);
		SCRIPT.set_function("_CLEAR_ALL_PLAYER_BITS", LUA_NATIVE_SCRIPT__CLEAR_ALL_PLAYER_BITS);
		SCRIPT.set_function("_IS_PLAYER_BIT_SET_AT_INDEX", LUA_NATIVE_SCRIPT__IS_PLAYER_BIT_SET_AT_INDEX);
		SCRIPT.set_function("_IS_ANY_PLAYER_BIT_SET", LUA_NATIVE_SCRIPT__IS_ANY_PLAYER_BIT_SET);
		SCRIPT.set_function("GET_BLOCK_OF_PLAYER_BITS", LUA_NATIVE_SCRIPT_GET_BLOCK_OF_PLAYER_BITS);
		SCRIPT.set_function("SET_BLOCK_OF_PLAYER_BITS", LUA_NATIVE_SCRIPT_SET_BLOCK_OF_PLAYER_BITS);
		SCRIPT.set_function("COUNT_PLAYER_BITS", LUA_NATIVE_SCRIPT_COUNT_PLAYER_BITS);
		SCRIPT.set_function("_0x1BDB5A07307F6929", LUA_NATIVE_SCRIPT__0x1BDB5A07307F6929);
		SCRIPT.set_function("_0x1C5EB3C27F7508CB", LUA_NATIVE_SCRIPT__0x1C5EB3C27F7508CB);
		SCRIPT.set_function("_0x42A429CDFED6D99D", LUA_NATIVE_SCRIPT__0x42A429CDFED6D99D);
		SCRIPT.set_function("_0x5827BE85A87B073D", LUA_NATIVE_SCRIPT__0x5827BE85A87B073D);
		SCRIPT.set_function("_0x0A79C81C418F5D38", LUA_NATIVE_SCRIPT__0x0A79C81C418F5D38);
		SCRIPT.set_function("_0xA88E1D7FA1E20080", LUA_NATIVE_SCRIPT__0xA88E1D7FA1E20080);
		SCRIPT.set_function("COUNT_PARTICIPANT_BITS", LUA_NATIVE_SCRIPT_COUNT_PARTICIPANT_BITS);
		SCRIPT.set_function("REQUEST_SCRIPT", LUA_NATIVE_SCRIPT_REQUEST_SCRIPT);
		SCRIPT.set_function("SET_SCRIPT_AS_NO_LONGER_NEEDED", LUA_NATIVE_SCRIPT_SET_SCRIPT_AS_NO_LONGER_NEEDED);
		SCRIPT.set_function("HAS_SCRIPT_LOADED", LUA_NATIVE_SCRIPT_HAS_SCRIPT_LOADED);
		SCRIPT.set_function("DOES_SCRIPT_EXIST", LUA_NATIVE_SCRIPT_DOES_SCRIPT_EXIST);
		SCRIPT.set_function("REQUEST_SCRIPT_WITH_NAME_HASH", LUA_NATIVE_SCRIPT_REQUEST_SCRIPT_WITH_NAME_HASH);
		SCRIPT.set_function("SET_SCRIPT_WITH_NAME_HASH_AS_NO_LONGER_NEEDED", LUA_NATIVE_SCRIPT_SET_SCRIPT_WITH_NAME_HASH_AS_NO_LONGER_NEEDED);
		SCRIPT.set_function("HAS_SCRIPT_WITH_NAME_HASH_LOADED", LUA_NATIVE_SCRIPT_HAS_SCRIPT_WITH_NAME_HASH_LOADED);
		SCRIPT.set_function("DOES_SCRIPT_WITH_NAME_HASH_EXIST", LUA_NATIVE_SCRIPT_DOES_SCRIPT_WITH_NAME_HASH_EXIST);
		SCRIPT.set_function("TERMINATE_THREAD", LUA_NATIVE_SCRIPT_TERMINATE_THREAD);
		SCRIPT.set_function("IS_THREAD_ACTIVE", LUA_NATIVE_SCRIPT_IS_THREAD_ACTIVE);
		SCRIPT.set_function("DOES_THREAD_EXIST", LUA_NATIVE_SCRIPT_DOES_THREAD_EXIST);
		SCRIPT.set_function("GET_THREAD_EXISTENCE_DETAILS", LUA_NATIVE_SCRIPT_GET_THREAD_EXISTENCE_DETAILS);
		SCRIPT.set_function("_GET_HASH_OF_THREAD", LUA_NATIVE_SCRIPT__GET_HASH_OF_THREAD);
		SCRIPT.set_function("SCRIPT_THREAD_ITERATOR_RESET", LUA_NATIVE_SCRIPT_SCRIPT_THREAD_ITERATOR_RESET);
		SCRIPT.set_function("SCRIPT_THREAD_ITERATOR_GET_NEXT_THREAD_ID", LUA_NATIVE_SCRIPT_SCRIPT_THREAD_ITERATOR_GET_NEXT_THREAD_ID);
		SCRIPT.set_function("_IS_BACKGROUND_SCRIPT", LUA_NATIVE_SCRIPT__IS_BACKGROUND_SCRIPT);
		SCRIPT.set_function("GET_ID_OF_THIS_THREAD", LUA_NATIVE_SCRIPT_GET_ID_OF_THIS_THREAD);
		SCRIPT.set_function("TERMINATE_THIS_THREAD", LUA_NATIVE_SCRIPT_TERMINATE_THIS_THREAD);
		SCRIPT.set_function("GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH", LUA_NATIVE_SCRIPT_GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH);
		SCRIPT.set_function("_REQUEST_THREAD_EXIT", LUA_NATIVE_SCRIPT__REQUEST_THREAD_EXIT);
		SCRIPT.set_function("_REQUEST_THREAD_EXIT_FOR_ALL_THREADS_WITH_THIS_NAME", LUA_NATIVE_SCRIPT__REQUEST_THREAD_EXIT_FOR_ALL_THREADS_WITH_THIS_NAME);
		SCRIPT.set_function("IS_THREAD_EXIT_REQUESTED", LUA_NATIVE_SCRIPT_IS_THREAD_EXIT_REQUESTED);
		SCRIPT.set_function("_IS_THREAD_EXIT_REQUESTED_FOR_THREAD_WITH_THIS_ID", LUA_NATIVE_SCRIPT__IS_THREAD_EXIT_REQUESTED_FOR_THREAD_WITH_THIS_ID);
		SCRIPT.set_function("_GET_THREAD_EXIT_REASON", LUA_NATIVE_SCRIPT__GET_THREAD_EXIT_REASON);
		SCRIPT.set_function("GET_HASH_OF_THIS_SCRIPT_NAME", LUA_NATIVE_SCRIPT_GET_HASH_OF_THIS_SCRIPT_NAME);
		SCRIPT.set_function("GET_NUMBER_OF_EVENTS", LUA_NATIVE_SCRIPT_GET_NUMBER_OF_EVENTS);
		SCRIPT.set_function("GET_EVENT_EXISTS", LUA_NATIVE_SCRIPT_GET_EVENT_EXISTS);
		SCRIPT.set_function("GET_EVENT_AT_INDEX", LUA_NATIVE_SCRIPT_GET_EVENT_AT_INDEX);
		SCRIPT.set_function("GET_EVENT_DATA", LUA_NATIVE_SCRIPT_GET_EVENT_DATA);
		SCRIPT.set_function("SET_EVENT_FLAG_FOR_DELETION", LUA_NATIVE_SCRIPT_SET_EVENT_FLAG_FOR_DELETION);
		SCRIPT.set_function("TRIGGER_SCRIPT_EVENT", LUA_NATIVE_SCRIPT_TRIGGER_SCRIPT_EVENT);
		SCRIPT.set_function("_TRIGGER_SCRIPT_EVENT_2", LUA_NATIVE_SCRIPT__TRIGGER_SCRIPT_EVENT_2);
		SCRIPT.set_function("_0xE7282390542F570D", LUA_NATIVE_SCRIPT__0xE7282390542F570D);
		SCRIPT.set_function("_0x11B0A0B282FA9B10", LUA_NATIVE_SCRIPT__0x11B0A0B282FA9B10);
		SCRIPT.set_function("_0x6F700A4BF7C3331B", LUA_NATIVE_SCRIPT__0x6F700A4BF7C3331B);
		SCRIPT.set_function("_0xF9E951A1E5517C06", LUA_NATIVE_SCRIPT__0xF9E951A1E5517C06);
		SCRIPT.set_function("_0x76CBCD9EADC00955", LUA_NATIVE_SCRIPT__0x76CBCD9EADC00955);
		SCRIPT.set_function("SHUTDOWN_LOADING_SCREEN", LUA_NATIVE_SCRIPT_SHUTDOWN_LOADING_SCREEN);
		SCRIPT.set_function("SET_NO_LOADING_SCREEN", LUA_NATIVE_SCRIPT_SET_NO_LOADING_SCREEN);
		SCRIPT.set_function("GET_NO_LOADING_SCREEN", LUA_NATIVE_SCRIPT_GET_NO_LOADING_SCREEN);
		SCRIPT.set_function("_DISPLAY_LOADING_SCREENS", LUA_NATIVE_SCRIPT__DISPLAY_LOADING_SCREENS);
		SCRIPT.set_function("_0x29FB4CE89472C3CB", LUA_NATIVE_SCRIPT__0x29FB4CE89472C3CB);
		SCRIPT.set_function("STOP_DISPLAYING_MP_TRANSITION_LOADING_SCREENS", LUA_NATIVE_SCRIPT_STOP_DISPLAYING_MP_TRANSITION_LOADING_SCREENS);
		SCRIPT.set_function("IS_LOADING_SCREEN_VISIBLE", LUA_NATIVE_SCRIPT_IS_LOADING_SCREEN_VISIBLE);
		SCRIPT.set_function("BAIL_TO_LANDING_PAGE", LUA_NATIVE_SCRIPT_BAIL_TO_LANDING_PAGE);
		SCRIPT.set_function("BAIL_WITH_PASS_THROUGH_PARAMS", LUA_NATIVE_SCRIPT_BAIL_WITH_PASS_THROUGH_PARAMS);
		SCRIPT.set_function("BG_IS_EXITFLAG_SET", LUA_NATIVE_SCRIPT_BG_IS_EXITFLAG_SET);
		SCRIPT.set_function("BG_SET_EXITFLAG_RESPONSE", LUA_NATIVE_SCRIPT_BG_SET_EXITFLAG_RESPONSE);
		SCRIPT.set_function("BG_START_CONTEXT_HASH", LUA_NATIVE_SCRIPT_BG_START_CONTEXT_HASH);
		SCRIPT.set_function("BG_END_CONTEXT_HASH", LUA_NATIVE_SCRIPT_BG_END_CONTEXT_HASH);
		SCRIPT.set_function("BG_START_CONTEXT", LUA_NATIVE_SCRIPT_BG_START_CONTEXT);
		SCRIPT.set_function("BG_END_CONTEXT", LUA_NATIVE_SCRIPT_BG_END_CONTEXT);
		SCRIPT.set_function("BG_DOES_LAUNCH_PARAM_EXIST", LUA_NATIVE_SCRIPT_BG_DOES_LAUNCH_PARAM_EXIST);
		SCRIPT.set_function("BG_GET_LAUNCH_PARAM_VALUE", LUA_NATIVE_SCRIPT_BG_GET_LAUNCH_PARAM_VALUE);
		SCRIPT.set_function("BG_GET_SCRIPT_ID_FROM_NAME_HASH", LUA_NATIVE_SCRIPT_BG_GET_SCRIPT_ID_FROM_NAME_HASH);
		SCRIPT.set_function("_BG_RELOAD_ALL_BACKGROUND_SCRIPTS", LUA_NATIVE_SCRIPT__BG_RELOAD_ALL_BACKGROUND_SCRIPTS);
		SCRIPT.set_function("_ACTIVATE_GOAL_CONTEXT", LUA_NATIVE_SCRIPT__ACTIVATE_GOAL_CONTEXT);
		SCRIPT.set_function("_DEACTIVATE_GOAL_CONTEXT", LUA_NATIVE_SCRIPT__DEACTIVATE_GOAL_CONTEXT);
		SCRIPT.set_function("_IS_GOAL_CONTEXT_ACTIVE", LUA_NATIVE_SCRIPT__IS_GOAL_CONTEXT_ACTIVE);
		SCRIPT.set_function("_NET_RPC_GUID_TO_STRING", LUA_NATIVE_SCRIPT__NET_RPC_GUID_TO_STRING);
		SCRIPT.set_function("AWARDS_GET_RESULT_ITEM", LUA_NATIVE_SCRIPT_AWARDS_GET_RESULT_ITEM);
		SCRIPT.set_function("_AWARDS_GET_UNLOCK_CLAIM_DATA", LUA_NATIVE_SCRIPT__AWARDS_GET_UNLOCK_CLAIM_DATA);
		SCRIPT.set_function("_LOOT_GET_RESULT_ITEM", LUA_NATIVE_SCRIPT__LOOT_GET_RESULT_ITEM);
		SCRIPT.set_function("_LOOT_GET_LOOT_CLAIM_DATA", LUA_NATIVE_SCRIPT__LOOT_GET_LOOT_CLAIM_DATA);
		SCRIPT.set_function("_STORE_GLOBAL_BLOCK", LUA_NATIVE_SCRIPT__STORE_GLOBAL_BLOCK);
		SCRIPT.set_function("_RESTORE_GLOBAL_BLOCK", LUA_NATIVE_SCRIPT__RESTORE_GLOBAL_BLOCK);
		SCRIPT.set_function("_DOES_COMPRESSED_GLOBAL_BLOCK_BUFFER_EXIST", LUA_NATIVE_SCRIPT__DOES_COMPRESSED_GLOBAL_BLOCK_BUFFER_EXIST);
		SCRIPT.set_function("_SET_GLOBAL_BLOCK_CAN_BE_ACCESSED", LUA_NATIVE_SCRIPT__SET_GLOBAL_BLOCK_CAN_BE_ACCESSED);
		SCRIPT.set_function("_GET_GLOBAL_BLOCK_CAN_BE_ACCESSED", LUA_NATIVE_SCRIPT__GET_GLOBAL_BLOCK_CAN_BE_ACCESSED);
		SCRIPT.set_function("_SET_ALL_GLOBAL_BLOCKS_HAVE_BEEN_LOADED", LUA_NATIVE_SCRIPT__SET_ALL_GLOBAL_BLOCKS_HAVE_BEEN_LOADED);
		SCRIPT.set_function("HAVE_ALL_CHILD_SCRIPTS_TERMINATED", LUA_NATIVE_SCRIPT_HAVE_ALL_CHILD_SCRIPTS_TERMINATED);
		SCRIPT.set_function("START_NEW_SCRIPT", LUA_NATIVE_SCRIPT_START_NEW_SCRIPT);
		SCRIPT.set_function("START_NEW_SCRIPT_WITH_ARGS", LUA_NATIVE_SCRIPT_START_NEW_SCRIPT_WITH_ARGS);
		SCRIPT.set_function("START_NEW_SCRIPT_WITH_NAME_HASH", LUA_NATIVE_SCRIPT_START_NEW_SCRIPT_WITH_NAME_HASH);
		SCRIPT.set_function("START_NEW_SCRIPT_WITH_NAME_HASH_AND_ARGS", LUA_NATIVE_SCRIPT_START_NEW_SCRIPT_WITH_NAME_HASH_AND_ARGS);
	}
}
