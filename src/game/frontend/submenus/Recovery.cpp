#include "Recovery.hpp"

#include "core/commands/BoolCommand.hpp"
#include "core/commands/Commands.hpp"
#include "core/frontend/Notifications.hpp"
#include "game/backend/FiberPool.hpp"
#include "game/backend/Self.hpp"
#include "game/features/Features.hpp"
#include "game/frontend/items/Items.hpp"
#include "game/rdr/data/RewardData.hpp"
#include "game/rdr/ScriptFunction.hpp"
#include "game/rdr/Scripts.hpp"
#include "util/Rewards.hpp"
#include "core/memory/BytePatch.hpp"
#include "game/pointers/Pointers.hpp"
#include "core/frontend/widgets/toggle/imgui_toggle.hpp"
#include "game/frontend/fonts/IconDefs.hpp"
#include "core/frontend/widgets/misc.hpp"


namespace Terminus::Features
{
	BoolCommand _RcoveryEnabled("recoveryenabled", "Enable Recovery Features", "Toggle the online recovery feature on/off.\n\n[WARNING]: Online recovery features may get you banned! Use at your own risk.");
}

namespace Terminus::Submenus
{
	Recovery::Recovery() :
	    Submenu::Submenu("Recovery", ICON_LC_HAND_COINS)
	{

		static int herbsAmount{1};
		static bool infiniteItems{false};
		static std::unique_ptr<BytePatch> infiniteItemsPatch{nullptr};
		static Data::RewardMeta selectedReward = Data::g_Rewards.front();
		static std::string selectedHerb{"HERB_LOOT_ALASKAN_GINSENG"};

		auto loopGroup = std::make_shared<Group>("Money & Gold Loop", ICON_LC_BADGE_DOLLAR_SIGN);
		loopGroup->AddItem(std::make_shared<IntCommandItem>("moneyloopmpinterval"_J));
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

			ImGui::SliderInt("Amount", &herbsAmount, 1, 10);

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

			ImGui::SeparatorText("Misc");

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
		}));

		auto onlineMode = std::make_shared<Category>("Online", ICON_LC_GLOBE);
		onlineMode->AddItem(std::make_shared<BoolCommandItem>("recoveryenabled"_J));
		onlineMode->AddItem(std::make_shared<ConditionalItem>("recoveryenabled"_J, loopGroup));
		onlineMode->AddItem(std::make_shared<ConditionalItem>("recoveryenabled"_J, inventoryGroup));

		auto storyGroup = std::make_shared<Group>("", ICON_LC_TENT_TREE, 2); // we need a group to have same-size buttons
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