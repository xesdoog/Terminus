#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static ItemSet LUA_NATIVE_ITEMSETS_CREATE_ITEMSET(bool p0)
	{
		auto retval = ITEMSETS::CREATE_ITEMSET(p0);
		return retval;
	}

	static void LUA_NATIVE_ITEMSETS_DESTROY_ITEMSET(ItemSet itemset)
	{
		ITEMSETS::DESTROY_ITEMSET(itemset);
	}

	static bool LUA_NATIVE_ITEMSETS_IS_ITEMSET_VALID(ItemSet itemset)
	{
		auto retval = ITEMSETS::IS_ITEMSET_VALID(itemset);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMSETS_ADD_TO_ITEMSET(Entity entity, ItemSet itemset)
	{
		auto retval = ITEMSETS::ADD_TO_ITEMSET(entity, itemset);
		return (bool)retval;
	}

	static void LUA_NATIVE_ITEMSETS_REMOVE_FROM_ITEMSET(Entity entity, ItemSet itemset)
	{
		ITEMSETS::REMOVE_FROM_ITEMSET(entity, itemset);
	}

	static int LUA_NATIVE_ITEMSETS_GET_ITEMSET_SIZE(ItemSet itemset)
	{
		auto retval = ITEMSETS::GET_ITEMSET_SIZE(itemset);
		return retval;
	}

	static ScrHandle LUA_NATIVE_ITEMSETS_GET_INDEXED_ITEM_IN_ITEMSET(int index, ItemSet itemset)
	{
		auto retval = ITEMSETS::GET_INDEXED_ITEM_IN_ITEMSET(index, itemset);
		return retval;
	}

	static Any LUA_NATIVE_ITEMSETS_GET_INDEXED_SCENARIO_POINT_INDEX_IN_ITEMSET(int index, ItemSet itemset)
	{
		auto retval = ITEMSETS::GET_INDEXED_SCENARIO_POINT_INDEX_IN_ITEMSET(index, itemset);
		return retval;
	}

	static bool LUA_NATIVE_ITEMSETS_IS_IN_ITEMSET(Entity entity, ItemSet itemset)
	{
		auto retval = ITEMSETS::IS_IN_ITEMSET(entity, itemset);
		return (bool)retval;
	}

	static void LUA_NATIVE_ITEMSETS_CLEAN_ITEMSET(ItemSet itemset)
	{
		ITEMSETS::CLEAN_ITEMSET(itemset);
	}

	static void LUA_NATIVE_ITEMSETS__CLEAR_ITEMSET(ItemSet itemset)
	{
		ITEMSETS::_CLEAR_ITEMSET(itemset);
	}

	void RegisterNatives_ITEMSETS(sol::state& L)
	{
		auto ITEMSETS = L["ITEMSETS"].get_or_create<sol::table>();
		ITEMSETS.set_function("CREATE_ITEMSET", LUA_NATIVE_ITEMSETS_CREATE_ITEMSET);
		ITEMSETS.set_function("DESTROY_ITEMSET", LUA_NATIVE_ITEMSETS_DESTROY_ITEMSET);
		ITEMSETS.set_function("IS_ITEMSET_VALID", LUA_NATIVE_ITEMSETS_IS_ITEMSET_VALID);
		ITEMSETS.set_function("ADD_TO_ITEMSET", LUA_NATIVE_ITEMSETS_ADD_TO_ITEMSET);
		ITEMSETS.set_function("REMOVE_FROM_ITEMSET", LUA_NATIVE_ITEMSETS_REMOVE_FROM_ITEMSET);
		ITEMSETS.set_function("GET_ITEMSET_SIZE", LUA_NATIVE_ITEMSETS_GET_ITEMSET_SIZE);
		ITEMSETS.set_function("GET_INDEXED_ITEM_IN_ITEMSET", LUA_NATIVE_ITEMSETS_GET_INDEXED_ITEM_IN_ITEMSET);
		ITEMSETS.set_function("GET_INDEXED_SCENARIO_POINT_INDEX_IN_ITEMSET", LUA_NATIVE_ITEMSETS_GET_INDEXED_SCENARIO_POINT_INDEX_IN_ITEMSET);
		ITEMSETS.set_function("IS_IN_ITEMSET", LUA_NATIVE_ITEMSETS_IS_IN_ITEMSET);
		ITEMSETS.set_function("CLEAN_ITEMSET", LUA_NATIVE_ITEMSETS_CLEAN_ITEMSET);
		ITEMSETS.set_function("_CLEAR_ITEMSET", LUA_NATIVE_ITEMSETS__CLEAR_ITEMSET);
	}
}
