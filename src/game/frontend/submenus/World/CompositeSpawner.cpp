#include "CompositeSpawner.hpp"

#include "game/backend/FiberPool.hpp"
#include "game/rdr/Natives.hpp"
#include "game/backend/Self.hpp"
#include "game/backend/ScriptMgr.hpp"
#include "core/frontend/widgets/misc.hpp"
#include "util/Helpers.hpp"

namespace Terminus::Submenus
{
	static int spawnedComposite = -1;
	static int vegModifierHandle = -1;
	static LootableComposite selectedComposite{"COMPOSITE_LOOTABLE_AGARITA_DEF", "Agarita"};
	static char searchBuffer[128];

	static bool IsTreeComposite(joaat_t hash)
	{
		switch (hash)
		{
		case "COMPOSITE_LOOTABLE_ORCHID_LADY_NIGHT_DEF"_J:
		case "COMPOSITE_LOOTABLE_ORCHID_GHOST_DEF"_J:
		case "COMPOSITE_LOOTABLE_ORCHID_RAT_TAIL_DEF"_J:
		case "COMPOSITE_LOOTABLE_ORCHID_SPIDER_DEF"_J:
		case "COMPOSITE_LOOTABLE_ORCHID_ACUNA_STAR_DEF"_J:
		case "COMPOSITE_LOOTABLE_ORCHID_NIGHT_SCENTED_DEF"_J:
		case "COMPOSITE_LOOTABLE_ORCHID_VANILLA_DEF"_J:
		case "COMPOSITE_LOOTABLE_ORCHID_CIGAR_DEF"_J:
			return true;

		default:
			return false;
		}
	}

	static int SpawnComposite(joaat_t hash)
	{
		auto ped = Self::GetPed();

		if (!ped.IsValid())
			return 0;

		int tick = 0;
		TASK::_REQUEST_HERB_COMPOSITE_ASSET(hash);
		if (!TASK::ARE_COMPOSITE_LOOTABLE_ENTITY_DEF_ASSETS_LOADED(hash))
		{
			while (!TASK::ARE_COMPOSITE_LOOTABLE_ENTITY_DEF_ASSETS_LOADED(hash) && tick < 25)
			{
				tick++;
				ScriptMgr::Yield(10ms);
			}
		}

		if (!TASK::ARE_COMPOSITE_LOOTABLE_ENTITY_DEF_ASSETS_LOADED(hash))
		{
			LOG(WARNING) << "Failed to load composite!";
			return 0;
		}

		if (spawnedComposite != -1)
		{
			TASK::_DELETE_PATCH_OBJECTS_FROM_HERB_COMPOSITES(spawnedComposite, 0);
			if (vegModifierHandle != -1)
			{
				GRAPHICS::REMOVE_VEG_MODIFIER_SPHERE(vegModifierHandle, 1);
				vegModifierHandle = -1;
			}
		}

		Any panParam6     = 0;
		Vector3 coords    = ENTITY::GET_OFFSET_FROM_ENTITY_IN_WORLD_COORDS(ped.GetHandle(), 0.0f, 2.0f, 0.0f);
		float heading     = MISC::GET_RANDOM_FLOAT_IN_RANGE(0.0f, 90.0f);
		int groundSetting = 0;

		if (IsTreeComposite(hash))
		{
			coords.z += 1.0f;
			groundSetting |= 2;
			vegModifierHandle = GRAPHICS::ADD_VEG_MODIFIER_SPHERE(coords.x, coords.y, coords.z, 0.37f, 4, 27, 0);
		}

		spawnedComposite = TASK::_CREATE_HERB_COMPOSITES(hash, coords.x, coords.y, coords.z, heading, groundSetting, &panParam6, -1);
		if (spawnedComposite == -1)
			LOG(WARNING) << "Failed to spawn composite!";

		return spawnedComposite;
	}

	void RenderCompositeSpawnerMenu()
	{
		ImGui::PushStyleVar(ImGuiStyleVar_ScrollbarSize, 0.f);
		if (ImGui::BeginCombo("Lootable Composites", selectedComposite.m_Name.c_str(), ImGuiComboFlags_HeightLargest))
		{
			ImGui::SetNextItemWidth(-1);
			ImGui::SearchBar("##searchComposites", searchBuffer);
			ImGui::Separator();

			ImGui::PushStyleVar(ImGuiStyleVar_ScrollbarSize, 8.f);
			ImGui::BeginChild("##composComboScroll", ImVec2(0.f, 200.f), ImGuiChildFlags_None, ImGuiWindowFlags_AlwaysUseWindowPadding);
			for (auto& lotableComposite : composites)
			{
				if (searchBuffer[0] != '\0' && Terminus::Helpers::StringToLower(lotableComposite.m_Name).find(searchBuffer) == std::string::npos)
					continue;

				bool selected = (lotableComposite == selectedComposite);
				ImGui::Selectable(lotableComposite.m_Name.c_str(), selected);
				if (ImGui::IsItemClicked())
				{
					selectedComposite = lotableComposite;
					ImGui::CloseCurrentPopup();
				}
			}
			ImGui::EndChild();
			ImGui::PopStyleVar();

			ImGui::EndCombo();
		}
		ImGui::PopStyleVar();

		if (ImGui::Button("Spawn##composite"))
		{
			FiberPool::Push([&] {
				SpawnComposite(Joaat(selectedComposite.m_Composite));
			});
		}
		ImGui::Tooltip("You can only spawn one composite at a time.\nIf you already have one spawned, it will be deleted.");

		ImGui::SameLine();
		ImGui::BeginDisabled(spawnedComposite == -1);
		if (ImGui::Button("Delete##composite"))
		{
			FiberPool::Push([&] {
				TASK::_DELETE_PATCH_OBJECTS_FROM_HERB_COMPOSITES(spawnedComposite, 0);
				spawnedComposite  = -1;

				if (vegModifierHandle != -1)
				{
					GRAPHICS::REMOVE_VEG_MODIFIER_SPHERE(vegModifierHandle, 1);
					vegModifierHandle = -1;
				}
			});
		}
		ImGui::EndDisabled();
	}
}
