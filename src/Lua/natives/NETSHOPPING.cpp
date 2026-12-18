#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static std::tuple<bool, int, int> LUA_NATIVE_NETSHOPPING_CASHINVENTORY_INIT_SESSION_STATUS(int p0, int p1)
	{
		auto retval = NETSHOPPING::CASHINVENTORY_INIT_SESSION_STATUS(&p0, &p1);
		std::tuple<bool, int, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = p0;
		std::get<2>(return_values) = p1;
		return return_values;
	}

	static bool LUA_NATIVE_NETSHOPPING__CASHINVENTORY_IS_SESSION_READY()
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_IS_SESSION_READY();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETSHOPPING_CASHINVENTORY_IS_CONNECTION_FAULTED()
	{
		auto retval = NETSHOPPING::CASHINVENTORY_IS_CONNECTION_FAULTED();
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETSHOPPING__CASHINVENTORY_INIT_SESSION_IS_FAULTED()
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_INIT_SESSION_IS_FAULTED();
		return (bool)retval;
	}

	static std::tuple<bool, int> LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_FIRE_AND_FORGET_ITEM(Hash actionHash, int id, uintptr_t item, int p3)
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_TRANSACTION_FIRE_AND_FORGET_ITEM(actionHash, &id, reinterpret_cast<void*>(item), p3);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = id;
		return return_values;
	}

	static std::tuple<bool, int> LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_START(int id, Hash type, Hash actionHash)
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_TRANSACTION_START(&id, type, actionHash);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = id;
		return return_values;
	}

	static bool LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_GET_BASKET_IS_VALID(int id)
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_TRANSACTION_GET_BASKET_IS_VALID(id);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_DELETE(int id)
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_TRANSACTION_DELETE(id);
		return (bool)retval;
	}

	static int LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_VALIDATE_ITEM(Hash p0, uintptr_t p1)
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_TRANSACTION_VALIDATE_ITEM(p0, reinterpret_cast<void*>(p1));
		return retval;
	}

	static int LUA_NATIVE_NETSHOPPING__0x38640A8C2DEF011B(int p0)
	{
		auto retval = NETSHOPPING::_0x38640A8C2DEF011B(p0);
		return retval;
	}

	static bool LUA_NATIVE_NETSHOPPING__0xA3B8D31C13CB4239(int p0, Hash p1, uintptr_t p2, int p3, uintptr_t p4, int p5)
	{
		auto retval = NETSHOPPING::_0xA3B8D31C13CB4239(p0, p1, reinterpret_cast<void*>(p2), p3, reinterpret_cast<void*>(p4), p5);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_ADD_AWARD(int id, Hash hash, uintptr_t p2, uintptr_t p3)
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_TRANSACTION_ADD_AWARD(id, hash, reinterpret_cast<void*>(p2), reinterpret_cast<void*>(p3));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_GET_ITEM_INFO(int id, int index, uintptr_t itemInfo)
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_TRANSACTION_GET_ITEM_INFO(id, index, reinterpret_cast<void*>(itemInfo));
		return (bool)retval;
	}

	static int LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_GET_NUM_OF_ITEMS(int id)
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_TRANSACTION_GET_NUM_OF_ITEMS(id);
		return retval;
	}

	static Hash LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_GET_ACTION(int id)
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_TRANSACTION_GET_ACTION(id);
		return retval;
	}

	static bool LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_CHECKOUT(int id)
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_TRANSACTION_CHECKOUT(id);
		return (bool)retval;
	}

	static std::tuple<bool, int> LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_CHECKOUT_STATUS(int id, int status)
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_TRANSACTION_CHECKOUT_STATUS(id, &status);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = status;
		return return_values;
	}

	static int LUA_NATIVE_NETSHOPPING__0xB6F4557060EF0FB4(int p0, int p1)
	{
		auto retval = NETSHOPPING::_0xB6F4557060EF0FB4(p0, p1);
		return retval;
	}

	static bool LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_RESPONSE_GET_ITEM_INFO(int id, int index, uintptr_t itemInfo)
	{
		auto retval = NETSHOPPING::_CASHINVENTORY_TRANSACTION_RESPONSE_GET_ITEM_INFO(id, index, reinterpret_cast<void*>(itemInfo));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETSHOPPING__0xCE54C9ABE6FBC6DB(Hash p0)
	{
		auto retval = NETSHOPPING::_0xCE54C9ABE6FBC6DB(p0);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETSHOPPING__0xA0B7094629724974(Hash p0, Any p1)
	{
		auto retval = NETSHOPPING::_0xA0B7094629724974(p0, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETSHOPPING__0x92A32BA29622763F(int id, int index, uintptr_t p2)
	{
		auto retval = NETSHOPPING::_0x92A32BA29622763F(id, index, reinterpret_cast<void*>(p2));
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETSHOPPING__0x3FA09DD57B93C0DE(Hash p0, int p1, int p2, Any p3, int p4)
	{
		auto retval = NETSHOPPING::_0x3FA09DD57B93C0DE(p0, p1, p2, p3, p4);
		return (bool)retval;
	}

	static bool LUA_NATIVE_NETSHOPPING__0xD1555FBC96C88444(Hash p0, int p1, int p2, Any p3, int p4)
	{
		auto retval = NETSHOPPING::_0xD1555FBC96C88444(p0, p1, p2, p3, p4);
		return (bool)retval;
	}

	void RegisterNatives_NETSHOPPING(sol::state& L)
	{
		auto NETSHOPPING = L["NETSHOPPING"].get_or_create<sol::table>();
		NETSHOPPING.set_function("CASHINVENTORY_INIT_SESSION_STATUS", LUA_NATIVE_NETSHOPPING_CASHINVENTORY_INIT_SESSION_STATUS);
		NETSHOPPING.set_function("_CASHINVENTORY_IS_SESSION_READY", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_IS_SESSION_READY);
		NETSHOPPING.set_function("CASHINVENTORY_IS_CONNECTION_FAULTED", LUA_NATIVE_NETSHOPPING_CASHINVENTORY_IS_CONNECTION_FAULTED);
		NETSHOPPING.set_function("_CASHINVENTORY_INIT_SESSION_IS_FAULTED", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_INIT_SESSION_IS_FAULTED);
		NETSHOPPING.set_function("_CASHINVENTORY_TRANSACTION_FIRE_AND_FORGET_ITEM", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_FIRE_AND_FORGET_ITEM);
		NETSHOPPING.set_function("_CASHINVENTORY_TRANSACTION_START", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_START);
		NETSHOPPING.set_function("_CASHINVENTORY_TRANSACTION_GET_BASKET_IS_VALID", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_GET_BASKET_IS_VALID);
		NETSHOPPING.set_function("_CASHINVENTORY_TRANSACTION_DELETE", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_DELETE);
		NETSHOPPING.set_function("_CASHINVENTORY_TRANSACTION_VALIDATE_ITEM", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_VALIDATE_ITEM);
		NETSHOPPING.set_function("_0x38640A8C2DEF011B", LUA_NATIVE_NETSHOPPING__0x38640A8C2DEF011B);
		NETSHOPPING.set_function("_0xA3B8D31C13CB4239", LUA_NATIVE_NETSHOPPING__0xA3B8D31C13CB4239);
		NETSHOPPING.set_function("_CASHINVENTORY_TRANSACTION_ADD_AWARD", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_ADD_AWARD);
		NETSHOPPING.set_function("_CASHINVENTORY_TRANSACTION_GET_ITEM_INFO", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_GET_ITEM_INFO);
		NETSHOPPING.set_function("_CASHINVENTORY_TRANSACTION_GET_NUM_OF_ITEMS", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_GET_NUM_OF_ITEMS);
		NETSHOPPING.set_function("_CASHINVENTORY_TRANSACTION_GET_ACTION", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_GET_ACTION);
		NETSHOPPING.set_function("_CASHINVENTORY_TRANSACTION_CHECKOUT", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_CHECKOUT);
		NETSHOPPING.set_function("_CASHINVENTORY_TRANSACTION_CHECKOUT_STATUS", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_CHECKOUT_STATUS);
		NETSHOPPING.set_function("_0xB6F4557060EF0FB4", LUA_NATIVE_NETSHOPPING__0xB6F4557060EF0FB4);
		NETSHOPPING.set_function("_CASHINVENTORY_TRANSACTION_RESPONSE_GET_ITEM_INFO", LUA_NATIVE_NETSHOPPING__CASHINVENTORY_TRANSACTION_RESPONSE_GET_ITEM_INFO);
		NETSHOPPING.set_function("_0xCE54C9ABE6FBC6DB", LUA_NATIVE_NETSHOPPING__0xCE54C9ABE6FBC6DB);
		NETSHOPPING.set_function("_0xA0B7094629724974", LUA_NATIVE_NETSHOPPING__0xA0B7094629724974);
		NETSHOPPING.set_function("_0x92A32BA29622763F", LUA_NATIVE_NETSHOPPING__0x92A32BA29622763F);
		NETSHOPPING.set_function("_0x3FA09DD57B93C0DE", LUA_NATIVE_NETSHOPPING__0x3FA09DD57B93C0DE);
		NETSHOPPING.set_function("_0xD1555FBC96C88444", LUA_NATIVE_NETSHOPPING__0xD1555FBC96C88444);
	}
}
