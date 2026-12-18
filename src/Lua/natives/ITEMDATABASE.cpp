#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_CAN_EQUIP_ITEM_ON_CATEGORY(Hash key, Hash category, Hash slotId)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_CAN_EQUIP_ITEM_ON_CATEGORY(key, category, slotId);
		return (bool)retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_FITS_SLOT_COUNT(Hash category)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_FITS_SLOT_COUNT(category);
		return retval;
	}

	static std::tuple<bool, Hash> LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_FITS_SLOT_INFO(Hash category, int index, Hash outSlotId)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_FITS_SLOT_INFO(category, index, &outSlotId);
		std::tuple<bool, Hash> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outSlotId;
		return return_values;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_HAS_SLOT_COUNT(Hash category)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_HAS_SLOT_COUNT(category);
		return retval;
	}

	static std::tuple<bool, Hash> LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_HAS_SLOT_INFO(Hash category, int index, Hash outSlotId)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_HAS_SLOT_INFO(category, index, &outSlotId);
		std::tuple<bool, Hash> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outSlotId;
		return return_values;
	}

	static bool LUA_NATIVE_ITEMDATABASE_ITEMDATABASE_FILLOUT_ITEM_BY_NAME(Hash key, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::ITEMDATABASE_FILLOUT_ITEM_BY_NAME(key, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE_ITEMDATABASE_FILLOUT_ITEM_INFO(Hash key, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::ITEMDATABASE_FILLOUT_ITEM_INFO(key, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_ACQUIRE_COST(Hash key, Hash costtype, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_ACQUIRE_COST(key, costtype, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_SELL_PRICE(Hash key, Hash sellType, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_SELL_PRICE(key, sellType, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static std::tuple<bool, int> LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_SATCHEL_DATA(Hash key, int outSatchelItemSize)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_SATCHEL_DATA(key, &outSatchelItemSize);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outSatchelItemSize;
		return return_values;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_UI_DATA(Hash key, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_UI_DATA(key, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_BUNDLE_UI_DATA(Hash bundle, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_BUNDLE_UI_DATA(bundle, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_ITEM_EFFECT_IDS(Hash key, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_ITEM_EFFECT_IDS(key, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE_ITEMDATABASE_FILLOUT_ITEM_EFFECT_ID_INFO(Hash key, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::ITEMDATABASE_FILLOUT_ITEM_EFFECT_ID_INFO(key, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static std::tuple<bool, int> LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_TAG_DATA(Hash key, uintptr_t outData, int outIndex, int p3)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_TAG_DATA(key, reinterpret_cast<void*>(outData), &outIndex, p3);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outIndex;
		return return_values;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_ACQUIRE_COSTS_COUNT(Hash key)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_ACQUIRE_COSTS_COUNT(key);
		return retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_ACQUIRE_COST(Hash key, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_ACQUIRE_COST(key, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_ACQUIRE_COSTS_COUNT_FROM_COST_TYPE(Hash key, Hash costtype)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_ACQUIRE_COSTS_COUNT_FROM_COST_TYPE(key, costtype);
		return retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_ITEM(Hash key, Hash costtype, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_ITEM(key, costtype, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_ACQUIRE_COST_COUNT(Hash key)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_AWARD_ACQUIRE_COST_COUNT(key);
		return retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_ACQUIRE_COST(Hash award, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_AWARD_ACQUIRE_COST(award, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_ACQUIRE_COST_COUNT_FROM_COST_TYPE(Hash award, Hash costtype)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_AWARD_ACQUIRE_COST_COUNT_FROM_COST_TYPE(award, costtype);
		return retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_AWARD_ACQUIRE_COST(Hash award, Hash costtype, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_AWARD_ACQUIRE_COST(award, costtype, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static std::tuple<int, int> LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_CREATE_ITEM_COLLECTION(uintptr_t data, int size, int comparisonType)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_CREATE_ITEM_COLLECTION(reinterpret_cast<void*>(data), &size, comparisonType);
		std::tuple<int, int> return_values{};
		std::get<0>(return_values) = retval;
		std::get<1>(return_values) = size;
		return return_values;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_COLLECTION_SIZE(int collectionId)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_COLLECTION_SIZE(collectionId);
		return retval;
	}

	static std::tuple<bool, Hash> LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_COMPONENT_ITEM(int collectionId, int index, Hash outKey)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_COMPONENT_ITEM(collectionId, index, &outKey);
		std::tuple<bool, Hash> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outKey;
		return return_values;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_RELEASE_ITEM_COLLECTION(int collectionId)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_RELEASE_ITEM_COLLECTION(collectionId);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_IS_INTRINSIC_ITEM(Hash key)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_IS_INTRINSIC_ITEM(key);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_IS_OVERPOWERED_ITEM(Hash key)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_IS_OVERPOWERED_ITEM(key);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_IS_KEY_VALID(Hash key, int mode)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_IS_KEY_VALID(key, mode);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__0x537A0555F62CA01A(Hash key, int p1)
	{
		auto retval = ITEMDATABASE::_0x537A0555F62CA01A(key, p1);
		return (bool)retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ID(Hash bundle)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_BUNDLE_ID(bundle);
		return retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ITEM_COUNT(int bundleId, uintptr_t data)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_BUNDLE_ITEM_COUNT(bundleId, reinterpret_cast<void*>(data));
		return retval;
	}

	static std::tuple<bool, Hash> LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ITEM_INFO(int bundleId, uintptr_t data, int index, Hash outBundle)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_BUNDLE_ITEM_INFO(bundleId, reinterpret_cast<void*>(data), index, &outBundle);
		std::tuple<bool, Hash> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outBundle;
		return return_values;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_IS_BUNDLE_VALID(Hash bundle, int mode)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_IS_BUNDLE_VALID(bundle, mode);
		return (bool)retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__0x799FCD53358ED5FA(Any bundle, Any p1)
	{
		auto retval = ITEMDATABASE::_0x799FCD53358ED5FA(bundle, p1);
		return retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__0xC4146375D8A0B374(Any bundle, Any p1, int index, Any p3)
	{
		auto retval = ITEMDATABASE::_0xC4146375D8A0B374(bundle, p1, index, p3);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ACQUIRE_COST_MODIFIERS(Hash bundle, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_BUNDLE_ACQUIRE_COST_MODIFIERS(bundle, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ACQUIRE_COSTS_COUNT(Hash bundle)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_BUNDLE_ACQUIRE_COSTS_COUNT(bundle);
		return retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ACQUIRE_COST(Hash bundle, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_BUNDLE_ACQUIRE_COST(bundle, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ACQUIRE_COSTS_COUNT_FROM_COST(Hash bundle, Hash cost)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_BUNDLE_ACQUIRE_COSTS_COUNT_FROM_COST(bundle, cost);
		return retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_BUNDLE(Hash bundle, Hash costtype, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_BUNDLE(bundle, costtype, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_IS_SHOP_KEY_VALID(Hash shopType)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_IS_SHOP_KEY_VALID(shopType);
		return (bool)retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_INVENTORIES_ITEMS_COUNT(Hash shopType)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_SHOP_INVENTORIES_ITEMS_COUNT(shopType);
		return retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_INVENTORIES_ITEM_INFO(Hash shopType, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_SHOP_INVENTORIES_ITEM_INFO(shopType, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_INVENTORIES_ITEM_INFO_BY_KEY(Hash shopType, Hash key, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_SHOP_INVENTORIES_ITEM_INFO_BY_KEY(shopType, key, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_INVENTORIES_REQUIREMENT_GROUP_INFO(Hash shopType, Hash key, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_SHOP_INVENTORIES_REQUIREMENT_GROUP_INFO(shopType, key, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_INVENTORIES_REQUIREMENT_INFO(Hash shopType, Hash key, int groupIndex, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_SHOP_INVENTORIES_REQUIREMENT_INFO(shopType, key, groupIndex, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__0x17721003A66C72BF(Hash shopType, Hash key, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_0x17721003A66C72BF(shopType, key, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_IS_SHOP_LAYOUT_KEY_VALID(Hash layout)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_IS_SHOP_LAYOUT_KEY_VALID(layout);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_INFO(Hash layout, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_SHOP_LAYOUT_INFO(layout, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_ROOT_MENU_INFO(Hash layout, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_SHOP_LAYOUT_ROOT_MENU_INFO(layout, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_MENU_INFO_BY_ID(Hash layout, Hash menu, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_SHOP_LAYOUT_MENU_INFO_BY_ID(layout, menu, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_MENU_INFO_BY_INDEX(Hash layout, Hash menu, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_SHOP_LAYOUT_MENU_INFO_BY_INDEX(layout, menu, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static std::tuple<bool, Hash> LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_MENU_PAGE_KEY(Hash layout, Hash menu, int index, Hash outPageKey)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_SHOP_LAYOUT_MENU_PAGE_KEY(layout, menu, index, &outPageKey);
		std::tuple<bool, Hash> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outPageKey;
		return return_values;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_INFO_BY_INDEX(Hash layout, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_INFO_BY_INDEX(layout, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_INFO_BY_KEY(Hash layout, Hash pageKey, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_INFO_BY_KEY(layout, pageKey, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static std::tuple<bool, Hash, int, Hash> LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_ITEM_KEY(Hash layout, Hash pageKey, int index, Hash outItemKey, int outMenuId, Hash outLayout)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_ITEM_KEY(layout, pageKey, index, &outItemKey, &outMenuId, &outLayout);
		std::tuple<bool, Hash, int, Hash> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outItemKey;
		std::get<2>(return_values) = outMenuId;
		std::get<3>(return_values) = outLayout;
		return return_values;
	}

	static bool LUA_NATIVE_ITEMDATABASE_ITEMDATABASE_IS_BUYABLE_AWARD_VALID(Hash award)
	{
		auto retval = ITEMDATABASE::ITEMDATABASE_IS_BUYABLE_AWARD_VALID(award);
		return (bool)retval;
	}

	static std::tuple<bool, int> LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_BUY_AWARD_ACQUIRE_COSTS(Hash award, uintptr_t outData, int outUnk, int p3)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_BUY_AWARD_ACQUIRE_COSTS(award, reinterpret_cast<void*>(outData), &outUnk, p3);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outUnk;
		return return_values;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_BUY_AWARD_UI_DATA(Hash award, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_BUY_AWARD_UI_DATA(award, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_ITEM_PRICE_MODIFIERS(Hash key, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_ITEM_PRICE_MODIFIERS(key, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_PRICE_MODIFIER_BY_KEY(Hash key, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_PRICE_MODIFIER_BY_KEY(key, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_NUMBER_OF_MODIFIED_PRICES(Hash key)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_NUMBER_OF_MODIFIED_PRICES(key);
		return retval;
	}

	static Hash LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_MODIFIED_PRICE(Hash key, int index)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_MODIFIED_PRICE(key, index);
		return retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_NUMBER_OF_MODIFIERS(Hash key)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_NUMBER_OF_MODIFIERS(key);
		return retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_MODIFIER(Hash key, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_MODIFIER(key, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_PRIORITY_ACCESS_AWARD(Hash award)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_PRIORITY_ACCESS_AWARD(award);
		return (bool)retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_ITEM_COUNT(Hash award)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_AWARD_ITEM_COUNT(award);
		return retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_UNLOCK_FLAG_COUNT(Hash award)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_AWARD_UNLOCK_FLAG_COUNT(award);
		return retval;
	}

	static std::tuple<bool, Hash> LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_AWARD_ITEM_INFO(Hash award, int index, Hash outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_AWARD_ITEM_INFO(award, index, &outData);
		std::tuple<bool, Hash> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outData;
		return return_values;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_AWARD_UNLOCK_FLAG(Hash award, int index, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_FILLOUT_AWARD_UNLOCK_FLAG(award, index, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_COST_MODIFIERS(Hash award, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_AWARD_COST_MODIFIERS(award, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_INFO(Hash award, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_AWARD_INFO(award, reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_DOES_ITEM_HAVE_TAG(Hash item, Hash tag, Hash tagType)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_DOES_ITEM_HAVE_TAG(item, tag, tagType);
		return (bool)retval;
	}

	static bool LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_DOES_BUNDLE_HAVE_TAG(Hash bundle, Hash tag, Hash tagType)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_DOES_BUNDLE_HAVE_TAG(bundle, tag, tagType);
		return (bool)retval;
	}

	static Hash LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_ITEM_TAG_TYPE(Hash item, Hash tag)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_ITEM_TAG_TYPE(item, tag);
		return retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__0x8870895BA5ED9385(Hash key, Hash tagType, uintptr_t outData)
	{
		auto retval = ITEMDATABASE::_0x8870895BA5ED9385(key, tagType, reinterpret_cast<void*>(outData));
		return retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_LOCALIZATION_GET_NUM_LABEL_TYPES(Any p0)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_LOCALIZATION_GET_NUM_LABEL_TYPES(p0);
		return retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_LOCALIZATION_GET_NUM_VALUES(Any p0, Any p1)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_LOCALIZATION_GET_NUM_VALUES(p0, p1);
		return retval;
	}

	static Any LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_LOCALIZATION_GET_TYPE(Any p0, Any p1)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_LOCALIZATION_GET_TYPE(p0, p1);
		return retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_LOCALIZATION_GET_VALUE(Any p0, Hash label, Any p2)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_LOCALIZATION_GET_VALUE(p0, label, p2);
		return retval;
	}

	static int LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_ITEM_PATHSET(Hash key, Hash defaultPathset)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_ITEM_PATHSET(key, defaultPathset);
		return retval;
	}

	static Hash LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_CATALOG_ITEM_CATEGORY_PATHSET(Hash catalogItemCategory, Hash p1)
	{
		auto retval = ITEMDATABASE::_ITEMDATABASE_GET_CATALOG_ITEM_CATEGORY_PATHSET(catalogItemCategory, p1);
		return retval;
	}

	void RegisterNatives_ITEMDATABASE(sol::state& L)
	{
		auto ITEMDATABASE = L["ITEMDATABASE"].get_or_create<sol::table>();
		ITEMDATABASE.set_function("_ITEMDATABASE_CAN_EQUIP_ITEM_ON_CATEGORY", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_CAN_EQUIP_ITEM_ON_CATEGORY);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_FITS_SLOT_COUNT", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_FITS_SLOT_COUNT);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_FITS_SLOT_INFO", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_FITS_SLOT_INFO);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_HAS_SLOT_COUNT", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_HAS_SLOT_COUNT);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_HAS_SLOT_INFO", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_HAS_SLOT_INFO);
		ITEMDATABASE.set_function("ITEMDATABASE_FILLOUT_ITEM_BY_NAME", LUA_NATIVE_ITEMDATABASE_ITEMDATABASE_FILLOUT_ITEM_BY_NAME);
		ITEMDATABASE.set_function("ITEMDATABASE_FILLOUT_ITEM_INFO", LUA_NATIVE_ITEMDATABASE_ITEMDATABASE_FILLOUT_ITEM_INFO);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_ACQUIRE_COST", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_ACQUIRE_COST);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_SELL_PRICE", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_SELL_PRICE);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_SATCHEL_DATA", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_SATCHEL_DATA);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_UI_DATA", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_UI_DATA);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_BUNDLE_UI_DATA", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_BUNDLE_UI_DATA);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_ITEM_EFFECT_IDS", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_ITEM_EFFECT_IDS);
		ITEMDATABASE.set_function("ITEMDATABASE_FILLOUT_ITEM_EFFECT_ID_INFO", LUA_NATIVE_ITEMDATABASE_ITEMDATABASE_FILLOUT_ITEM_EFFECT_ID_INFO);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_TAG_DATA", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_TAG_DATA);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_ACQUIRE_COSTS_COUNT", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_ACQUIRE_COSTS_COUNT);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_ACQUIRE_COST", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_ACQUIRE_COST);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_ACQUIRE_COSTS_COUNT_FROM_COST_TYPE", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_ACQUIRE_COSTS_COUNT_FROM_COST_TYPE);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_ITEM", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_ITEM);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_AWARD_ACQUIRE_COST_COUNT", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_ACQUIRE_COST_COUNT);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_AWARD_ACQUIRE_COST", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_ACQUIRE_COST);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_AWARD_ACQUIRE_COST_COUNT_FROM_COST_TYPE", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_ACQUIRE_COST_COUNT_FROM_COST_TYPE);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_AWARD_ACQUIRE_COST", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_AWARD_ACQUIRE_COST);
		ITEMDATABASE.set_function("_ITEMDATABASE_CREATE_ITEM_COLLECTION", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_CREATE_ITEM_COLLECTION);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_COLLECTION_SIZE", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_COLLECTION_SIZE);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_COMPONENT_ITEM", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_COMPONENT_ITEM);
		ITEMDATABASE.set_function("_ITEMDATABASE_RELEASE_ITEM_COLLECTION", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_RELEASE_ITEM_COLLECTION);
		ITEMDATABASE.set_function("_ITEMDATABASE_IS_INTRINSIC_ITEM", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_IS_INTRINSIC_ITEM);
		ITEMDATABASE.set_function("_ITEMDATABASE_IS_OVERPOWERED_ITEM", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_IS_OVERPOWERED_ITEM);
		ITEMDATABASE.set_function("_ITEMDATABASE_IS_KEY_VALID", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_IS_KEY_VALID);
		ITEMDATABASE.set_function("_0x537A0555F62CA01A", LUA_NATIVE_ITEMDATABASE__0x537A0555F62CA01A);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_BUNDLE_ID", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ID);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_BUNDLE_ITEM_COUNT", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ITEM_COUNT);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_BUNDLE_ITEM_INFO", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ITEM_INFO);
		ITEMDATABASE.set_function("_ITEMDATABASE_IS_BUNDLE_VALID", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_IS_BUNDLE_VALID);
		ITEMDATABASE.set_function("_0x799FCD53358ED5FA", LUA_NATIVE_ITEMDATABASE__0x799FCD53358ED5FA);
		ITEMDATABASE.set_function("_0xC4146375D8A0B374", LUA_NATIVE_ITEMDATABASE__0xC4146375D8A0B374);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_BUNDLE_ACQUIRE_COST_MODIFIERS", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ACQUIRE_COST_MODIFIERS);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_BUNDLE_ACQUIRE_COSTS_COUNT", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ACQUIRE_COSTS_COUNT);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_BUNDLE_ACQUIRE_COST", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ACQUIRE_COST);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_BUNDLE_ACQUIRE_COSTS_COUNT_FROM_COST", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_BUNDLE_ACQUIRE_COSTS_COUNT_FROM_COST);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_BUNDLE", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_BUNDLE);
		ITEMDATABASE.set_function("_ITEMDATABASE_IS_SHOP_KEY_VALID", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_IS_SHOP_KEY_VALID);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_SHOP_INVENTORIES_ITEMS_COUNT", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_INVENTORIES_ITEMS_COUNT);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_SHOP_INVENTORIES_ITEM_INFO", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_INVENTORIES_ITEM_INFO);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_SHOP_INVENTORIES_ITEM_INFO_BY_KEY", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_INVENTORIES_ITEM_INFO_BY_KEY);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_SHOP_INVENTORIES_REQUIREMENT_GROUP_INFO", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_INVENTORIES_REQUIREMENT_GROUP_INFO);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_SHOP_INVENTORIES_REQUIREMENT_INFO", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_INVENTORIES_REQUIREMENT_INFO);
		ITEMDATABASE.set_function("_0x17721003A66C72BF", LUA_NATIVE_ITEMDATABASE__0x17721003A66C72BF);
		ITEMDATABASE.set_function("_ITEMDATABASE_IS_SHOP_LAYOUT_KEY_VALID", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_IS_SHOP_LAYOUT_KEY_VALID);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_SHOP_LAYOUT_INFO", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_INFO);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_SHOP_LAYOUT_ROOT_MENU_INFO", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_ROOT_MENU_INFO);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_SHOP_LAYOUT_MENU_INFO_BY_ID", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_MENU_INFO_BY_ID);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_SHOP_LAYOUT_MENU_INFO_BY_INDEX", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_MENU_INFO_BY_INDEX);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_SHOP_LAYOUT_MENU_PAGE_KEY", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_MENU_PAGE_KEY);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_INFO_BY_INDEX", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_INFO_BY_INDEX);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_INFO_BY_KEY", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_INFO_BY_KEY);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_ITEM_KEY", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_ITEM_KEY);
		ITEMDATABASE.set_function("ITEMDATABASE_IS_BUYABLE_AWARD_VALID", LUA_NATIVE_ITEMDATABASE_ITEMDATABASE_IS_BUYABLE_AWARD_VALID);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_BUY_AWARD_ACQUIRE_COSTS", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_BUY_AWARD_ACQUIRE_COSTS);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_BUY_AWARD_UI_DATA", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_BUY_AWARD_UI_DATA);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_ITEM_PRICE_MODIFIERS", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_ITEM_PRICE_MODIFIERS);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_PRICE_MODIFIER_BY_KEY", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_PRICE_MODIFIER_BY_KEY);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_NUMBER_OF_MODIFIED_PRICES", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_NUMBER_OF_MODIFIED_PRICES);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_MODIFIED_PRICE", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_MODIFIED_PRICE);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_NUMBER_OF_MODIFIERS", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_NUMBER_OF_MODIFIERS);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_MODIFIER", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_MODIFIER);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_PRIORITY_ACCESS_AWARD", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_PRIORITY_ACCESS_AWARD);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_AWARD_ITEM_COUNT", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_ITEM_COUNT);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_AWARD_UNLOCK_FLAG_COUNT", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_UNLOCK_FLAG_COUNT);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_AWARD_ITEM_INFO", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_AWARD_ITEM_INFO);
		ITEMDATABASE.set_function("_ITEMDATABASE_FILLOUT_AWARD_UNLOCK_FLAG", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_FILLOUT_AWARD_UNLOCK_FLAG);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_AWARD_COST_MODIFIERS", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_COST_MODIFIERS);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_AWARD_INFO", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_AWARD_INFO);
		ITEMDATABASE.set_function("_ITEMDATABASE_DOES_ITEM_HAVE_TAG", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_DOES_ITEM_HAVE_TAG);
		ITEMDATABASE.set_function("_ITEMDATABASE_DOES_BUNDLE_HAVE_TAG", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_DOES_BUNDLE_HAVE_TAG);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_ITEM_TAG_TYPE", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_ITEM_TAG_TYPE);
		ITEMDATABASE.set_function("_0x8870895BA5ED9385", LUA_NATIVE_ITEMDATABASE__0x8870895BA5ED9385);
		ITEMDATABASE.set_function("_ITEMDATABASE_LOCALIZATION_GET_NUM_LABEL_TYPES", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_LOCALIZATION_GET_NUM_LABEL_TYPES);
		ITEMDATABASE.set_function("_ITEMDATABASE_LOCALIZATION_GET_NUM_VALUES", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_LOCALIZATION_GET_NUM_VALUES);
		ITEMDATABASE.set_function("_ITEMDATABASE_LOCALIZATION_GET_TYPE", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_LOCALIZATION_GET_TYPE);
		ITEMDATABASE.set_function("_ITEMDATABASE_LOCALIZATION_GET_VALUE", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_LOCALIZATION_GET_VALUE);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_ITEM_PATHSET", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_ITEM_PATHSET);
		ITEMDATABASE.set_function("_ITEMDATABASE_GET_CATALOG_ITEM_CATEGORY_PATHSET", LUA_NATIVE_ITEMDATABASE__ITEMDATABASE_GET_CATALOG_ITEM_CATEGORY_PATHSET);
	}
}
