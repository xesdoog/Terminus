#include "Teleport.hpp"

#include "game/backend/FiberPool.hpp"
#include "game/backend/SavedLocations.hpp"
#include "game/backend/Self.hpp"
#include "core/frontend/Notifications.hpp"
#include "game/frontend/fonts/IconDefs.hpp"
#include "game/frontend/fonts/Fonts.hpp"
#include "core/frontend/widgets/toggle/imgui_toggle.hpp"
#include "core/frontend/widgets/misc.hpp"
#include "game/frontend/items/Items.hpp"
#include "game/rdr/data/TreasureMapData.hpp"
#include "util/Math.hpp"
#include "util/Teleport.hpp"


namespace Terminus::Submenus
{
	static Terminus::Data::TreasureMapData selectedTreasureMap = Terminus::Data::g_TreasureMaps.front();
	static bool treasureFindAuto = true;

	static float GetDistanceFromLocation(const SavedLocation& t)
	{
		if (auto ped = Self::GetPed())
			return rage::fvector3(t.x, t.y, t.z).GetDistance(ped.GetPosition());
		return -1.f;
	}

	static bool __TeleportToTreasureMap(const Terminus::Data::TreasureMapData& treasureMap)
	{
		auto ped = Self::GetPed();
		if (!ped)
			return false;

		for (const auto& ipl : treasureMap.m_IPLs)
		{
			if (!STREAMING::IS_IPL_ACTIVE_HASH(ipl))
				continue;

			Vector3 coords{};
			float fParam3{};
			if (STREAMING::_GET_IPL_BOUNDING_SPHERE(ipl, &coords, &fParam3))
			{
				Terminus::Teleport::TeleportEntity(ped.GetHandle(), coords, true);
				return true;
			}

			if (auto maybecoords = treasureMap.m_DirectCoords; maybecoords.has_value())
			{
				Terminus::Teleport::TeleportEntity(ped.GetHandle(), *maybecoords, true);
				return true;
			}
		}

		return false;
	}

	static std::tuple<bool, std::optional<std::string>> TreasureMapTp()
	{
		if (!Self::GetPed())
			return std::make_tuple(false, "Unavailable at the moment!");

		if (!treasureFindAuto && selectedTreasureMap.m_Name)
		{
			bool success = __TeleportToTreasureMap(selectedTreasureMap);
			return std::make_tuple(success, std::string(selectedTreasureMap.m_Name));
		}

		for (const auto& mapData : Terminus::Data::g_TreasureMaps)
		{
			if (__TeleportToTreasureMap(mapData))
				return std::make_tuple(true, std::string(mapData.m_Name));
		}

		return std::make_tuple(false, std::nullopt);
	}

	static void DrawTreasureMapTp()
	{
		ImGui::PushFont(Terminus::Fonts::g_ChildTitleFont);
		ImGui::TextWrapped("Open a treasure map then press the button to teleport to the chest.");
		ImGui::TextWrapped("You can choose the exact map you opened or enable the 'Auto' toggle to automatically find the first treasure chest.");
		ImGui::PopFont();

		ImGui::Spacing();
		ImGui::Toggle("Auto##treasureMaps", &treasureFindAuto);
		ImGui::HelpMarker("When enabled, automatically finds the treasure map you opened.");

		if (!treasureFindAuto && ImGui::BeginCombo("Treasure Map", selectedTreasureMap.m_Name))
		{
			for (const auto& entry : Terminus::Data::g_TreasureMaps)
			{
				bool selected = (entry == selectedTreasureMap);
				if (ImGui::Selectable(entry.m_Name, selected))
					selectedTreasureMap = entry;
				if (selected)
					ImGui::SetItemDefaultFocus();
			}
			ImGui::EndCombo();
		}

		if (ImGui::Button("Teleport##3asba"))
		{
			FiberPool::Push([]() {
				auto [success, name] = TreasureMapTp();
				if (!success)
					Notifications::Show("Terminus", "Failed to fetch treasure coordinates!", Terminus::NotificationType::Error);
				else if (treasureFindAuto && name.has_value())
					Notifications::Show("Terminus", std::format("Found '{}' treasure map and teleported the player to it.", *name), Terminus::NotificationType::Success);
			});
		}
		ImGui::WarningMarker("[IMPORTANT]: If you plan on claiming multiple treasure maps, please move far away from the previous treasure's location after collecting it and before opening another map. If you stay near the last opened chest, it will still count as valid due to some internal game mechanics which will more than likely cause this feature to teleport you back to it instead of the new one.\n\nTLDR; collect the reward then move or teleport to somewhere far away before opening another map.");
	}

	static void RenderCustomTeleport()
	{
		static std::string newLocationName{};
		static std::string filter{};
		static SavedLocation locationToDelete{};
		static std::string category = "Default";
		auto ped                    = Self::GetPed();

		if (!std::string(locationToDelete.name).empty())
			ImGui::OpenPopup("##deletelocation");

		if (ImGui::BeginPopupModal("##deletelocation", nullptr, ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoMove))
		{
			ImGui::Text("Are you sure you want to delete %s?", locationToDelete.name.c_str());

			ImGui::Spacing();

			if (ImGui::Button("  Yes  "))
			{
				SavedLocations::DeleteSavedLocation(category, locationToDelete.name);
				locationToDelete.name = "";
				ImGui::CloseCurrentPopup();
			}

			ImGui::SameLine();
			if (ImGui::Button("  No  "))
			{
				locationToDelete = {};
				ImGui::CloseCurrentPopup();
			}

			ImGui::EndPopup();
		}

		const float leftSideWidth = ImGui::GetContentRegionAvail().x * 0.4f;
		ImGui::PushItemWidth(leftSideWidth);
		InputTextWithHint("Category", "Choose a category", &category).Draw();
		InputTextWithHint("Location Name", "", &newLocationName).Draw();
		ImGui::PopItemWidth();

		ImGui::BeginDisabled(!ped);
		if (ImGui::Button("Save Current Location"))
		{
			if (newLocationName.empty())
			{
				Notifications::Show("Custom Teleport", "Please enter a valid name.", NotificationType::Warning);
				return;
			}
			else if (SavedLocations::GetSavedLocationByName(newLocationName))
			{
				Notifications::Show("Custom Teleport", std::format("Location with the name {} already exists", newLocationName));
				return;
			}

			FiberPool::Push([=] {
				SavedLocation teleportLocation;
				Entity teleportEntity = Self::GetPed();
				if (auto vehicle = Self::GetVehicle())
					teleportEntity = vehicle;
				else if (auto mount = Self::GetMount())
					teleportEntity = mount;

				auto coords            = teleportEntity.GetPosition();
				teleportLocation.name  = newLocationName;
				teleportLocation.x     = coords.x;
				teleportLocation.y     = coords.y;
				teleportLocation.z     = coords.z;
				teleportLocation.yaw   = ENTITY::GET_ENTITY_HEADING(teleportEntity.GetHandle());
				teleportLocation.pitch = CAMERA::GET_GAMEPLAY_CAM_RELATIVE_PITCH();
				teleportLocation.roll  = CAMERA::GET_GAMEPLAY_CAM_RELATIVE_HEADING();
				SavedLocations::SaveNewLocation(category, teleportLocation);
			});
		}
		ImGui::EndDisabled();

		ImGui::Separator();
		ImGui::Spacing();

		ImGui::SetNextItemWidth(-1);
		InputTextWithHint("##filter", ICON_LC_SEARCH, &filter).Draw();

		if (ImGui::BeginListBox("##categories", {leftSideWidth, -1}))
		{
			ImGui::TextCentered("Categories");
			ImGui::Separator();
			ImGui::Spacing();

			for (auto& l : SavedLocations::GetAllSavedLocations() | std::ranges::views::keys)
			{
				if (ImGui::Selectable(l.data(), l == category))
					category = l;

				if (category.empty())
					category = l;
			}
			ImGui::EndListBox();
		}

		ImGui::SameLine();
		if (ImGui::BeginListBox("##saved_locs", {-1, -1}))
		{
			ImGui::TextCentered("Locations");
			ImGui::Separator();
			ImGui::Spacing();

			const float rightSideRegion = ImGui::GetContentRegionAvail().x;
			const auto& savedLocations  = SavedLocations::GetAllSavedLocations();
			if (savedLocations.find(category) != savedLocations.end())
			{
				std::vector<SavedLocation> current_list{};

				if (!filter.empty())
					current_list = SavedLocations::SavedLocationsFilteredList(filter);
				else
					current_list = savedLocations.at(category);

				for (const auto& l : current_list)
				{
					if (ImGui::Selectable(l.name.data(), false, ImGuiSelectableFlags_AllowDoubleClick))
					{
						if (GetAsyncKeyState(VK_SHIFT) & 0x8000)
							locationToDelete = l;
						else if (ImGui::IsMouseDoubleClicked(0) && ped)
						{
							FiberPool::Push([l] {
								rage::fvector3 l_ = {l.x, l.y, l.z};
								Terminus::Teleport::TeleportEntity(Self::GetPed().GetHandle(), l_, false);
							});
						}
					}

					if (ImGui::IsItemHovered())
					{
						ImGui::BeginTooltip();
						if (ImGui::CalcTextSize(l.name.c_str()).x > rightSideRegion)
							ImGui::Text(l.name.data());

						ImGui::BulletText("Double-click to teleport.");
						ImGui::BulletText("Shift + Left click to delete.");
						ImGui::Spacing();
						ImGui::Separator();
						ImGui::PushFont(Fonts::g_ChildTitleFont);
						ImGui::Text("Distance: %f", GetDistanceFromLocation(l));
						ImGui::PopFont();
						ImGui::EndTooltip();
					}
				}
			}
			ImGui::EndListBox();
		}
	}

	Teleport::Teleport() :
	    Submenu::Submenu("Teleport", ICON_LC_PERSON_ELLIPSE)
	{
		auto miscGroup = std::make_shared<Group>("Misc", ICON_LC_ELLIPSIS);
		miscGroup->AddItem(std::make_shared<BoolCommandItem>("autotp"_J));
		miscGroup->AddItem(std::make_shared<CommandItem>("tptowaypoint"_J));
		miscGroup->AddItem(std::make_shared<CommandItem>("tptomount"_J));
		miscGroup->AddItem(std::make_shared<CommandItem>("tptocamp"_J));
		miscGroup->AddItem(std::make_shared<CommandItem>("tptomoonshineshack"_J));
		miscGroup->AddItem(std::make_shared<CommandItem>("tptonazar"_J));
		miscGroup->AddItem(std::make_shared<CommandItem>("tptotraintrack"_J));

		auto treasureGroup = std::make_shared<Group>("Treasure", ICON_LC_MOUND_SHOVEL);
		treasureGroup->AddItem(std::make_shared<ImGuiItem>(DrawTreasureMapTp));

		auto customteleport = std::make_shared<Category>("Saved", ICON_LC_SAVE_CHECK);
		customteleport->AddItem(std::make_shared<ImGuiItem>(RenderCustomTeleport));

		auto main = std::make_shared<Category>("Main", ICON_LC_LAYOUT_GRID);
		main->AddItem(miscGroup);
		main->AddItem(treasureGroup);

		AddCategory(std::move(main));
		AddCategory(std::move(customteleport));
	}
}
