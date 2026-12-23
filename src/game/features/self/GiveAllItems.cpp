#include "core/commands/Command.hpp"
#include "game/backend/Self.hpp"
#include "game/rdr/Natives.hpp"
#include "game/rdr/data/ItemTypes.hpp"

#include <climits>
#include <cstdlib>

#ifndef u32
typedef unsigned int u32;
#endif

namespace Terminus::Features
{
	struct sGuid
	{
		alignas(8) int data1;
		alignas(8) int data2;
		alignas(8) int data3;
		alignas(8) int data4;
	};

	struct sSlotInfo
	{
		alignas(8) sGuid guid;
		alignas(8) int f_1;
		alignas(8) int f_2;
		alignas(8) int f_3;
		alignas(8) int slotId;
	};

	struct sItemInfo
	{
		alignas(8) int f_0;
		alignas(8) int f_1;
		alignas(8) int f_2;
		alignas(8) int f_3;
		alignas(8) int f_4;
		alignas(8) int f_5;
		alignas(8) int f_6;
	};

	sGuid CreateNewGUID()
	{
		sGuid guid{};
		return guid;
	}

	sGuid GetPlayerInventoryItemGUID(u32 item, sGuid guid, u32 slotId)
	{
		sGuid outGuid{};
		INVENTORY::INVENTORY_GET_GUID_FROM_ITEMID(1, (Any*)&guid, item, slotId, (Any*)&outGuid);
		return outGuid;
	}

	sGuid GetPlayerInventoryGUID()
	{
		return GetPlayerInventoryItemGUID(MISC::GET_HASH_KEY("CHARACTER"), CreateNewGUID(), MISC::GET_HASH_KEY("SLOTID_NONE"));
	}

	u32 GetItemGroup(u32 item)
	{
		sItemInfo info{};

		if (!ITEMDATABASE::_ITEMDATABASE_IS_KEY_VALID(item, 0))
			return 0;

		if (!ITEMDATABASE::ITEMDATABASE_FILLOUT_ITEM_INFO(item, (Any*)&info))
			return 0;

		return info.f_2;
	}

	sSlotInfo GetItemSlotInfo(u32 item)
	{
		sSlotInfo slotInfo{};

		slotInfo.guid = GetPlayerInventoryGUID();
		slotInfo.slotId = MISC::GET_HASH_KEY("SLOTID_SATCHEL");

		u32 group = GetItemGroup(item);
		switch (group)
		{
		case 0xC2286F01: // CLOTHING
			if (!INVENTORY::_INVENTORY_FITS_SLOT_ID(item, MISC::GET_HASH_KEY("SLOTID_WARDROBE")))
			{
				slotInfo.guid = GetPlayerInventoryItemGUID(MISC::GET_HASH_KEY("WARDROBE"), slotInfo.guid, MISC::GET_HASH_KEY("SLOTID_WARDROBE"));
				slotInfo.slotId = INVENTORY::_GET_DEFAULT_ITEM_SLOT_INFO(item, MISC::GET_HASH_KEY("WARDROBE"));
			}
			else
			{
				slotInfo.slotId = MISC::GET_HASH_KEY("SLOTID_WARDROBE");
			}
			break;
		case 0x95A6F147: // HORSE
			slotInfo.slotId = MISC::GET_HASH_KEY("SLOTID_ACTIVE_HORSE");
			break;
		case 0x80FB92CD: // UPGRADE
			if (INVENTORY::_INVENTORY_FITS_SLOT_ID(item, MISC::GET_HASH_KEY("SLOTID_UPGRADE")))
			{
				slotInfo.slotId = MISC::GET_HASH_KEY("SLOTID_UPGRADE");
			}
			break;
		default:
			if (INVENTORY::_INVENTORY_FITS_SLOT_ID(item, MISC::GET_HASH_KEY("SLOTID_SATCHEL")))
			{
				slotInfo.slotId = MISC::GET_HASH_KEY("SLOTID_SATCHEL");
			}
			else if (INVENTORY::_INVENTORY_FITS_SLOT_ID(item, MISC::GET_HASH_KEY("SLOTID_WARDROBE")))
			{
				slotInfo.slotId = MISC::GET_HASH_KEY("SLOTID_WARDROBE");
			}
			else
			{
				slotInfo.slotId = INVENTORY::_GET_DEFAULT_ITEM_SLOT_INFO(item, MISC::GET_HASH_KEY("CHARACTER"));
			}
			break;
		}
		return slotInfo;
	}

	bool AddItemWithGUID(u32 item, sGuid& guid, sSlotInfo& slotInfo, u32 quantity, u32 addReason)
	{
		if (!INVENTORY::_INVENTORY_IS_GUID_VALID((Any*)&slotInfo.guid))
			return false;

		if (!INVENTORY::_INVENTORY_ADD_ITEM_WITH_GUID(1, (Any*)&guid, (Any*)&slotInfo.guid, item, slotInfo.slotId, quantity, addReason))
			return false;

		return true;
	}

	bool AddItemToInventory(u32 item, u32 quantity)
	{
		sSlotInfo slotInfo = GetItemSlotInfo(item);
		sGuid guid = GetPlayerInventoryItemGUID(item, slotInfo.guid, slotInfo.slotId);
		return AddItemWithGUID(item, guid, slotInfo, quantity, MISC::GET_HASH_KEY("ADD_REASON_DEFAULT"));
	}

	u32 TryParseHashValue(const char* str)
	{
		char* endptr;
		long long value = strtoll(str, &endptr, 10);

		if (*endptr == '\0' && value >= INT_MIN && value <= INT_MAX)
		{
			u32 hash = static_cast<u32>(value);
			if (ITEMDATABASE::_ITEMDATABASE_IS_KEY_VALID(hash, 0))
				return hash;
		}
		return 0;
	}

	bool TryAddItem(const char* itemName, u32 quantity)
	{
		u32 itemHash = Joaat(itemName);

		if (itemHash != 0 && AddItemToInventory(itemHash, quantity))
			return true;

		u32 hashValue = TryParseHashValue(itemName);
		if (hashValue != 0 && AddItemToInventory(hashValue, quantity))
			return true;

		return false;
	}

	class GiveAllItems : public Command
	{
		using Command::Command;

		virtual void OnCall() override
		{
			int addedCount  = 0;
			int failedCount = 0;
			u32 quantity    = 1;

			const size_t itemCount = sizeof(Data::g_ItemTypes) / sizeof(Data::g_ItemTypes[0]);

			for (size_t i = 0; i < itemCount; i++)
			{
				const char* itemName = Data::g_ItemTypes[i];
				if (!itemName || itemName[0] == '\0')
					continue;

				if (TryAddItem(itemName, quantity))
					addedCount++;
				else
					failedCount++;
			}
		}
	};

	static GiveAllItems _GiveAllItems{"giveallitems", "Give All Items", "Gives you all satchel items"};
}