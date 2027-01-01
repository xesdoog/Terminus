#include "Recovery.hpp"

#include "core/commands/BoolCommand.hpp"
#include "core/commands/Commands.hpp"
#include "core/frontend/Notifications.hpp"
#include "core/frontend/widgets/misc.hpp"
#include "core/frontend/widgets/toggle/imgui_toggle.hpp"
#include "core/memory/BytePatch.hpp"
#include "game/backend/FiberPool.hpp"
#include "game/backend/Self.hpp"
#include "game/backend/ScriptMgr.hpp"
#include "game/features/Features.hpp"
#include "game/frontend/items/Items.hpp"
#include "game/frontend/fonts/IconDefs.hpp"
#include "game/frontend/fonts/Fonts.hpp"
#include "game/pointers/Pointers.hpp"
#include "game/rdr/data/RewardData.hpp"
#include "game/rdr/Inventory.hpp"
#include "game/rdr/Natives.hpp"
#include "game/rdr/ScriptFunction.hpp"
#include "game/rdr/Scripts.hpp"
#include "util/Rewards.hpp"
#include "util/Helpers.hpp"


namespace Terminus::Features
{
	BoolCommand _RcoveryEnabled("recoveryenabled", "Toggle Recovery Features", "Toggle the online recovery features on/off.\n\n[WARNING]: Online recovery features may get you banned! Use at your own risk.");
}

namespace Terminus::Submenus
{
	struct DbgInventoryItem
	{
		CInventoryItem* pItem{};
		std::string name{};
		int maxStack{};

		bool operator==(const DbgInventoryItem& rhs) const noexcept
		{
			return pItem && pItem == rhs.pItem;
		}

		explicit operator bool()
		{
			return pItem != nullptr;
		}
	};

	static DbgInventoryItem selectedInventoryItem{};
	static std::vector<DbgInventoryItem> DbgInventoryList{};
	static char inventorySearchBuff[128]{};
	static int selectedInventoryType  = 2;
	static int lastInventoryType      = -1;
	static int maxInventoryIter       = 500;
	static bool isRefreshingInventory = false;

	static std::string GetInventoryItemNameFromHash(uint32_t hash)
	{
		std::string name = HUD::GET_STRING_FROM_HASH_KEY(hash);
		return name.empty() ? std::format("0x{:X}", hash) : name;
	}

	static void DrawItemAmountSelector()
	{
		auto* pItem = selectedInventoryItem.pItem;
		if (!pItem)
		{
			ImGui::TextColored(ImVec4(1, 0, 0, 1), "Invalid item! Please refresh the inventory.");
			return;
		}

		bool changed = false;
		int amount   = static_cast<int>(selectedInventoryItem.pItem->m_amount);
		int maxStack = selectedInventoryItem.maxStack;

		if (maxStack <= pItem->m_amount)
			changed = ImGui::InputInt("Amount##inventoryItem", &amount/*, 0, 0*/);
		else
			changed = ImGui::SliderInt("Amount##inventoryItem", &amount, 1, maxStack);

		if (changed)
			pItem->m_amount = static_cast<uint32_t>(amount);
	}

	static void RefreshDebugInventory()
	{
		if (isRefreshingInventory)
			return;

		isRefreshingInventory = true;
		DbgInventoryList.clear();

		FiberPool::Push([]() {
			auto* list = Pointers.GetInventoryList(*reinterpret_cast<uint64_t*>(Pointers.InventoryPool), selectedInventoryType);
			if (!list)
			{
				LOG(FATAL) << "Invalid inventory data!";
				isRefreshingInventory = false;

				return;
			}

			for (auto* item : list->m_items)
			{
				if (!item || !item->m_info)
					continue;

				uint32_t hash = item->m_info->m_hash;
				int slotID    = INVENTORY::_GET_DEFAULT_ITEM_SLOT_INFO(hash, "CHARACTER"_J /*TODO*/);
				int maxCount  = INVENTORY::_GET_ITEM_SLOT_MAX_COUNT(hash, slotID);
				if (maxCount == 1) // clothes and shit
					continue;

				uint32_t amount  = item->m_amount;
				std::string name = GetInventoryItemNameFromHash(hash);
				// TODO: filter by category hash
				if (name == "Gold" && amount == 1) // idk what these are but there are a bunch of items named "Gold" with an amount of 1
					continue;

				int maxStack = maxCount > amount ? maxCount : amount;
				DbgInventoryList.push_back({item, GetInventoryItemNameFromHash(hash), maxStack});
				ScriptMgr::Yield();
			}
			isRefreshingInventory = false;
			lastInventoryType     = selectedInventoryType;
		});
	}

	static void DrawInventoryStuff()
	{
		ImGui::PushFont(Fonts::g_ChildTitleFont);

		ImGui::Bullet();
		ImGui::SameLine();
		ImGui::TextWrapped("You can browse and select items from your inventory to change their amounts.");
		
		ImGui::Bullet();
		ImGui::SameLine();
		ImGui::TextWrapped("You can set your trader goods to 100 and do a sale. The sale will succeed, you'll get paid the full amount, and your goods will revert back to the original value.");
		
		ImGui::Bullet();
		ImGui::SameLine();
		ImGui::TextWrapped("Modified amounts are not saved across sessions.");
		
		ImGui::Bullet();
		ImGui::SameLine();
		ImGui::TextWrapped("This is a barebones experimental implementation.");

		ImGui::PopFont();

		ImGui::Separator();

		ImGui::BeginDisabled(isRefreshingInventory);

		ImGui::Combo("Inventory Type", &selectedInventoryType, "Invalid\0Single Player\0Multiplayer\0MP_UNKNOWN\0");

		if (selectedInventoryType == 0)
		{
			ImGui::TextColored(ImVec4(1, 0, 0, 1), "Please choose a valid inventory type! 2 is the default for multiplayer.");
			return;
		}

		if (ImGui::Button("Refresh Inventory"))
			RefreshDebugInventory();

		ImGui::EndDisabled();

		if (isRefreshingInventory)
		{
			ImGui::Text("Refreshing... Please wait!");
			return;
		}

		if (lastInventoryType != selectedInventoryType)
		{
			ImGui::TextColored(ImVec4(1, 0, 0, 1), "An inventory refresh is required!");
			return;
		}

		if (DbgInventoryList.empty())
			return;

		if (ImGui::BeginCombo("Items##inventory", selectedInventoryItem.name.empty() ? "None" : selectedInventoryItem.name.c_str()))
		{
			ImGui::InputTextWithHint("##search", ICON_LC_SEARCH, inventorySearchBuff, sizeof(inventorySearchBuff));
			ImGui::Tooltip("The combo only shows 500 items. Use the search bar to find more.");

			std::string_view query(inventorySearchBuff);
			int iter = 0;
			for (const auto& item : DbgInventoryList)
			{
				if (iter >= maxInventoryIter)
					break;

				if (!Helpers::StrContains(item.name, query))
					continue;

				bool selected = (item == selectedInventoryItem);

				ImGui::PushID(&item);
				if (ImGui::Selectable(item.name.c_str(), selected))
					selectedInventoryItem = item;
				ImGui::PopID();

				if (selected)
					ImGui::SetItemDefaultFocus();

				iter++;
			}
			ImGui::EndCombo();
		}

		if (selectedInventoryItem)
			DrawItemAmountSelector();
	}

	Recovery::Recovery() :
	    Submenu::Submenu("Recovery", ICON_LC_HAND_COINS)
	{
		static int herbsAmount{1};
		static bool infiniteItems{false};
		static std::unique_ptr<BytePatch> infiniteItemsPatch{nullptr};
		static Data::RewardMeta selectedReward = Data::g_Rewards.front();
		static std::string selectedHerb{"HERB_LOOT_ALASKAN_GINSENG"};

		auto loopGroup = std::make_shared<Group>("Money & Gold Loop", ICON_LC_BADGE_DOLLAR_SIGN);
		loopGroup->AddItem(std::make_shared<BoolCommandItem>("moneyloopmpintervalrandom"_J));
		loopGroup->AddItem(std::make_shared<ConditionalItem>("moneyloopmpintervalrandom"_J, std::make_shared<IntCommandItem>("moneyloopmpinterval"_J), true));
		loopGroup->AddItem(std::make_shared<ConditionalItem>("moneyloopmp"_J, std::make_shared<IntCommandItem>("moneyloopmpcount"_J), true));
		loopGroup->AddItem(std::make_shared<BoolCommandItem>("moneyloopmp"_J));

		auto inventoryGroup = std::make_shared<Group>("Inventory", ICON_LC_BACKPACK);
		inventoryGroup->AddItem(std::make_shared<ImGuiItem>([=] {
			ImGui::SeparatorText("Rewards");
			if (ImGui::BeginCombo("##Rewards", selectedReward.m_Name))
			{
				for (const auto& reward : Data::g_Rewards)
					if (ImGui::Selectable(reward.m_Name, reward == selectedReward))
						selectedReward = reward;

				ImGui::EndCombo();
			}

			if (ImGui::Button("Claim##rewards"))
				FiberPool::Push([] {
					Rewards::GiveRequestedRewards({selectedReward.m_Type});
				});

			ImGui::SeparatorText("Herbs");

			if (ImGui::BeginCombo("##Herbs", Data::g_HerbRewards.at(selectedHerb)))
			{
				for (auto& [herb, name] : Data::g_HerbRewards)
					if (ImGui::Selectable(name, herb == selectedHerb))
						selectedHerb = herb;
				ImGui::EndCombo();
			}

			ImGui::SliderInt("Amount##herbs", &herbsAmount, 1, 10);

			if (ImGui::Button("Claim##herbs"))
			{
				FiberPool::Push([] {
					if (!Scripts::RequestScript("interactive_campfire"_J))
					{
						Notifications::Show("Recovery", "Unavailable at the moment. Please try again later!", NotificationType::Error);
						return;
					}

					for (int i = 0; i < herbsAmount; i++)
						ScriptFunctions::GiveLootTableAward.StaticCall(Joaat(selectedHerb), 0);
				});
			}

			ImGui::SeparatorText("Miscellaneous");

			if (ImGui::Toggle("Infinite Items", &infiniteItems))
			{
				if (!Pointers.InfiniteItems)
				{
					infiniteItems = false;
					return;
				}

				infiniteItems ? Pointers.InfiniteItems->Apply() : Pointers.InfiniteItems->Restore();
			}
			ImGui::Tooltip("Items in your inventory become infinite, including treasure maps and trader goods.\n\n[Note]: This toggle will not be saved because it can break missions.");

			ImGui::Spacing();
			ImGui::SeparatorText("Inventory Inspector");
			DrawInventoryStuff();
		}));

		auto onlineMode = std::make_shared<Category>("Online", ICON_LC_GLOBE);
		onlineMode->AddItem(std::make_shared<BoolCommandItem>("recoveryenabled"_J));
		onlineMode->AddItem(std::make_shared<ConditionalItem>("recoveryenabled"_J, loopGroup));
		onlineMode->AddItem(std::make_shared<ConditionalItem>("recoveryenabled"_J, inventoryGroup));

		auto storyGroup = std::make_shared<Group>("", ICON_LC_TENT_TREE, 2); // a group to have same-size buttons
		storyGroup->AddItem(std::make_shared<CommandItem>("giveallweapons"_J));
		storyGroup->AddItem(std::make_shared<CommandItem>("giveallitems"_J));
		storyGroup->AddItem(std::make_shared<CommandItem>("maxsphonor"_J));
		storyGroup->AddItem(std::make_shared<CommandItem>("minsphonor"_J));
		storyGroup->AddItem(std::make_shared<IntCommandItem>("storycashamt"_J));
		storyGroup->AddItem(std::make_shared<CommandItem>("givestorycash"_J));
		auto storyMode = std::make_shared<Category>("Story Mode", ICON_LC_SCROLL_TEXT /*weird icon but whatever*/);
		storyMode->AddItem(storyGroup);

		AddCategory(std::move(onlineMode));
		AddCategory(std::move(storyMode));
	}
}