#include "PedSpawner.hpp"

#include "core/commands/HotkeySystem.hpp"
#include "core/commands/LoopedCommand.hpp"
#include "game/backend/FiberPool.hpp"
#include "game/backend/NativeHooks.hpp"
#include "game/backend/ScriptMgr.hpp"
#include "game/backend/Self.hpp"
#include "game/frontend/items/Items.hpp"
#include "game/rdr/Enums.hpp"
#include "game/rdr/Natives.hpp"
#include "game/rdr/data/PedModels.hpp"
#include "game/rdr/data/LegendaryAnimals.hpp"
#include "core/frontend/widgets/toggle/imgui_toggle.hpp"
#include "core/frontend/widgets/misc.hpp"
#include "core/frontend/widgets/imgui_colors.h"

namespace Terminus::Submenus
{
	struct SpawnedPed
	{
		std::string m_Name;
		Terminus::Ped m_Ped{0};
		int m_NumOutfits{0};
		bool m_IsLegendary{false};

		explicit operator bool()
		{
			return m_Ped.IsValid();
		}

		bool operator==(SpawnedPed& rhs)
		{
			return m_Ped == rhs.m_Ped;
		}
	};

	static std::string pedModelBuffer;
	static SpawnedPed selectedSpawnedPed;
	static Data::AnimalOutfitMeta selectedLegendaryVar;
	static std::optional<std::vector<Data::AnimalOutfitMeta>> legendaryVars{std::nullopt};
	static float scale      = 1.f;
	static int formation    = 0;
	static int outfitPreset = 0;
	static bool dead, invis, godmode, freeze, companion, enemy, sedated, armed, autocleanup;
	static std::vector<SpawnedPed> spawnedPeds;

	static rage::fvector3 GetForwardOffset(float headingDegrees, float distance)
	{
		float heading = headingDegrees * 3.14159265f / 180.0f;

		return rage::fvector3(-std::sin(heading) * distance, std::cos(heading) * distance, 0.0f);
	}

	void GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH(rage::scrNativeCallContext* ctx)
	{
		if (ctx->GetArg<int>(0) == "mp_intro"_J)
		{
			ctx->SetReturnValue<int>(1);
		}
		else
		{
			ctx->SetReturnValue<int>(SCRIPT::GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH(ctx->GetArg<int>(0)));
		}
	}

	void _GET_META_PED_TYPE(rage::scrNativeCallContext* ctx)
	{
		ctx->SetReturnValue<int>(4);
	}

	static bool IsPedModelInList(const std::string& model)
	{
		return Data::g_PedModels.contains(Joaat(model));
	}

	static std::optional<std::vector<Data::AnimalOutfitMeta>> GetAnimalLegendaryVars(const std::string& model)
	{
		if (auto it = Data::g_LegendaryAnimalMeta.find(model); it != Data::g_LegendaryAnimalMeta.end())
			return it->second;

		return std::nullopt;
	}

	static void DeletePed(Terminus::Ped& ped)
	{
		if (ped == selectedSpawnedPed.m_Ped)
			selectedSpawnedPed = {};

		if (!ped.IsValid())
			return;

		if (auto mount = ped.GetMount())
		{
			mount.ForceControl();
			mount.Delete();
		}

		ped.ForceControl();
		ped.Delete();
	}

	static void RemovePed(Terminus::Ped& ped)
	{
		DeletePed(ped);
		std::erase_if(spawnedPeds, [&ped](auto& spawnedPed) {
			return spawnedPed.m_Ped == ped;
		});
	}

	static void MakePedCompanion(Terminus::Ped& ped, int groupFormation)
	{
		if (!ped)
		{
			LOG(WARNING) << "Entity [" << ped.GetHandle() << "] no longer exists!";
			RemovePed(ped);
			return;
		}

		if (ped.IsDead())
			return;

		int playerHandle = PLAYER::PLAYER_PED_ID();
		int pedHandle    = ped.GetHandle();
		int playerGroup  = PED::GET_PED_GROUP_INDEX(playerHandle);
		if (!PED::DOES_GROUP_EXIST(playerGroup))
		{
			playerGroup = PED::CREATE_GROUP(0);
			PED::SET_PED_AS_GROUP_LEADER(playerHandle, playerGroup, true);
		}

		if (PED::IS_PED_GROUP_MEMBER(pedHandle, playerGroup, false))
			return;

		int playerGroupHash = PED::GET_PED_RELATIONSHIP_GROUP_HASH(playerHandle);
		int pedGroupHash    = PED::GET_PED_RELATIONSHIP_GROUP_HASH(pedHandle);

		TASK::CLEAR_PED_TASKS_IMMEDIATELY(pedHandle, true, true);
		ENTITY::SET_ENTITY_AS_MISSION_ENTITY(pedHandle, false, false);
		PED::SET_PED_AS_GROUP_MEMBER(pedHandle, playerGroup);
		PED::SET_PED_CAN_BE_TARGETTED_BY_PLAYER(pedHandle, PLAYER::PLAYER_ID(), false);
		PED::SET_PED_RELATIONSHIP_GROUP_HASH(pedHandle, playerGroupHash);
		PED::SET_RELATIONSHIP_BETWEEN_GROUPS(0, playerGroupHash, pedGroupHash);
		PED::SET_RELATIONSHIP_BETWEEN_GROUPS(0, pedGroupHash, playerGroupHash);
		PED::SET_GROUP_FORMATION(PED::GET_PED_GROUP_INDEX(pedHandle), groupFormation);
		PED::SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(pedHandle, true);
		DECORATOR::DECOR_SET_INT(pedHandle, "SH_CMP_companion", 1);

		if (ped.IsAnimal())
		{
			PED::SET_PED_OWNS_ANIMAL(playerHandle, pedHandle, 1);
			FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM(pedHandle, 104, 0.0);
			FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM(pedHandle, 105, 0.0);
			FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM(pedHandle, 10, 0.0);
			FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM(pedHandle, 146, 0.0);
			FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM(pedHandle, 113, 0.0);
			FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM(pedHandle, 114, 0.0);
			FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM(pedHandle, 115, 0.0);
			FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM(pedHandle, 116, 0.0);
			FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM(pedHandle, 117, 0.0);
			FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM(pedHandle, 118, 0.0);
			FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM(pedHandle, 119, 0.0);
			FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM(pedHandle, 111, 0.0);
			FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM(pedHandle, 107, 0.0);
		}

		ped.SetConfigFlag(PedConfigFlag::_0x16A14D9A, true);
		ped.SetConfigFlag(PedConfigFlag::_DisableHorseFleeILO, true);
		ped.SetConfigFlag(PedConfigFlag::_0x74F95F2E, true);
		ped.SetConfigFlag(PedConfigFlag::Avoidance_Ignore_All, true);
		ped.SetConfigFlag(PedConfigFlag::DisableShockingEvents, true);
		ped.SetConfigFlag(PedConfigFlag::DisablePedAvoidance, false);
		ped.SetConfigFlag(PedConfigFlag::DisableExplosionReactions, true);
		ped.SetConfigFlag(PedConfigFlag::DisableEvasiveStep, true);
		ped.SetConfigFlag(PedConfigFlag::DisableHorseGunshotFleeResponse, true);

		auto blip = MAP::BLIP_ADD_FOR_ENTITY("BLIP_STYLE_COMPANION"_J, pedHandle);
		MAP::BLIP_ADD_MODIFIER(blip, "BLIP_MODIFIER_COMPANION_DOG"_J);
	}

	static void MakePedEnemy(Terminus::Ped& ped)
	{
		if (!ped)
		{
			LOG(WARNING) << "Entity [" << ped.GetHandle() << "] no longer exists!";
			RemovePed(ped);
			return;
		}

		if (ped.IsDead() || ped.IsEnemy())
			return;


		int playerHandle = Terminus::Self::GetPed().GetHandle();
		int pedHandle    = ped.GetHandle();
		int playerGroup  = PED::GET_PED_RELATIONSHIP_GROUP_HASH(playerHandle);
		int pedGroup     = PED::GET_PED_RELATIONSHIP_GROUP_HASH(pedHandle);

		if (ped.IsAnimal())
			PED::SET_PED_OWNS_ANIMAL(playerHandle, pedHandle, 0);

		PED::SET_RELATIONSHIP_BETWEEN_GROUPS(5, playerGroup, pedGroup);
		PED::SET_RELATIONSHIP_BETWEEN_GROUPS(5, pedGroup, playerGroup);
		PED::SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(pedHandle, true);
		TASK::TASK_SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(pedHandle, true);
		TASK::CLEAR_PED_TASKS_IMMEDIATELY(pedHandle, true, true);
		PED::SET_PED_KEEP_TASK(pedHandle, true);
		TASK::TASK_COMBAT_PED(pedHandle, playerHandle, 0, 16);
	}

	static int PedSpawnerInputCallback(ImGuiInputTextCallbackData* data)
	{
		if (data->EventFlag == ImGuiInputTextFlags_CallbackCompletion)
		{
			std::string newText{};
			std::string inputLower = data->Buf;
			std::transform(inputLower.begin(), inputLower.end(), inputLower.begin(), ::tolower);
			for (const auto& [key, model] : Data::g_PedModels)
			{
				std::string modelLower = model;
				std::transform(modelLower.begin(), modelLower.end(), modelLower.begin(), ::tolower);
				if (modelLower.find(inputLower) != std::string::npos)
					newText = model;
			}

			if (!newText.empty())
			{
				data->DeleteChars(0, data->BufTextLen);
				data->InsertChars(0, newText.c_str());
			}

			return 1;
		}
		return 0;
	}

	void RenderPedSpawnerMenu()
	{
		ImGui::PushID("peds"_J);

		static auto model_hook = ([]() {
			NativeHooks::AddHook("long_update"_J, NativeIndex::GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH, GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH);
			NativeHooks::AddHook("long_update"_J, NativeIndex::_GET_META_PED_TYPE, _GET_META_PED_TYPE);
			return true;
		}());

		InputTextWithHint("##pedmodel", "Ped Model", &pedModelBuffer, ImGuiInputTextFlags_CallbackCompletion, nullptr, PedSpawnerInputCallback).Draw();
		ImGui::Tooltip("Press Tab to auto fill");

		if (!pedModelBuffer.empty() && !IsPedModelInList(pedModelBuffer))
		{
			ImGui::BeginListBox("##pedmodels", ImVec2(250, 100));

			std::string bufferLower = pedModelBuffer;
			std::transform(bufferLower.begin(), bufferLower.end(), bufferLower.begin(), ::tolower);
			for (const auto& [hash, model] : Data::g_PedModels)
			{
				std::string pedModelLower = model;
				std::transform(pedModelLower.begin(), pedModelLower.end(), pedModelLower.begin(), ::tolower);
				if (pedModelLower.find(bufferLower) != std::string::npos && ImGui::Selectable(model))
				{
					pedModelBuffer       = model;
					outfitPreset         = 0;
					selectedLegendaryVar = {};
					legendaryVars        = GetAnimalLegendaryVars(pedModelLower);
				}
			}

			ImGui::EndListBox();
		}

		ImGui::SeparatorText("Ped State:");

		if (ImGui::Checkbox("Dead", &dead))
			sedated = godmode = freeze = false;

		ImGui::SameLine();
		if (ImGui::Checkbox("Sedated", &sedated))
			dead = false;

		ImGui::SameLine();
		ImGui::Checkbox("Frozen", &freeze);

		if (ImGui::Checkbox("GodMode", &godmode))
			dead = false;

		ImGui::SameLine();
		ImGui::Checkbox("Invisible", &invis);

		ImGui::SameLine();
		ImGui::Checkbox("Armed", &armed);

		if (ImGui::Checkbox("Companion", &companion))
			enemy = dead = sedated = freeze = false;

		ImGui::SameLine();
		if (ImGui::Checkbox("Enemy", &enemy))
			companion = dead = sedated = freeze = false;

		if (companion)
		{
			if (ImGui::BeginCombo("Formation", groupFormations[formation]))
			{
				for (const auto& [num, name] : groupFormations)
				{
					bool is_selected = (formation == num);
					if (ImGui::Selectable(name, is_selected))
						formation = num;

					if (is_selected)
						ImGui::SetItemDefaultFocus();
				}
				ImGui::EndCombo();
			}
			if (ImGui::IsItemHovered())
				ImGui::SetTooltip("What formation should spawned companion use?");
		}

		ImGui::SliderFloat("Scale", &scale, 0.1, 10.f);

		if (legendaryVars)
		{
			ImGui::Separator();
			ImGui::Spacing();
			ImGui::PushStyleColor(ImGuiCol_Text, ImVec4(0.f, 0.502f, 0.019f, 1.f));
			ImGui::TextWrapped("%s This animal has one or more legendary variations you can choose from.", ICON_LC_BOOK_OPEN_CHECK);
			ImGui::PopStyleColor();

			if (ImGui::BeginCombo("##legendaryVariations", selectedLegendaryVar ? selectedLegendaryVar.m_Name.c_str() : "None"))
			{
				if (ImGui::Selectable("None", !selectedLegendaryVar))
					selectedLegendaryVar = {};

				for (auto& meta : *legendaryVars)
				{
					bool selected = (meta.m_Name == selectedLegendaryVar.m_Name);
					if (ImGui::Selectable(meta.m_Name.c_str(), selected))
						selectedLegendaryVar = meta;
					if (selected)
						ImGui::SetItemDefaultFocus();
				}
				ImGui::EndCombo();
			}
			ImGui::HelpMarker("Choose 'None' if you want to spawn the default variation.");
		}

		ImGui::Separator();
		ImGui::Spacing();

		ImGui::Toggle("Auto-Cleanup", &autocleanup);
		ImGui::HelpMarker("Marks the ped to be automatically removed by the game. Must be toggled before pressing the spawn button.");

		if (ImGui::Button("Spawn"))
		{
			FiberPool::Push([] {
				auto model    = Joaat(pedModelBuffer);
				auto selfPed  = Self::GetPed();
				auto coords   = selfPed.GetPosition();
				float heading = selfPed.GetRotation().z;
				auto forward  = GetForwardOffset(heading, 2.0f);
				auto spawnPos = coords + forward;
				auto ped      = Ped::Create(model, spawnPos);

				if (!ped)
					return;

				ped.SetFrozen(freeze);
				ped.SetConfigFlag(PedConfigFlag::IsTranquilized, sedated);
				ped.SetInvincible(godmode);
				ped.SetVisible(!invis);

				if (dead)
				{
					ped.Kill();
					if (ped.IsAnimal())
						ped.SetQuality(2);
				}

				if (scale != 1.0f)
					ped.SetScale(scale);

				int handle = ped.GetHandle();
				if (armed && !ped.IsAnimal())
				{
					joaat_t weaponHash = "WEAPON_REVOLVER_CATTLEMAN"_J;
					WEAPON::GIVE_WEAPON_TO_PED(handle, weaponHash, 999, 0, 0, 0, 1, 0.5f, 1.0f, "ADD_REASON_DEFAULT"_J, 1, 0, 0);
					WEAPON::SET_PED_INFINITE_AMMO(handle, 1, weaponHash);
				}

				if (companion)
					MakePedCompanion(ped, formation);
				else if (enemy)
					MakePedEnemy(ped);

				if (selectedLegendaryVar)
				{
					std::string name = std::format("{} [{}]", selectedLegendaryVar.m_Name, handle);
					PED::_EQUIP_META_PED_OUTFIT_PRESET(handle, selectedLegendaryVar.m_Index, 0);
					spawnedPeds.push_back({name, ped, 0 /*unused if legendary*/, true});
				}
				else
				{
					std::string name = std::format("{} [{}]", pedModelBuffer, handle);
					spawnedPeds.push_back({name, ped, PED::GET_NUM_META_PED_OUTFITS(handle), false});
				}

				if (autocleanup)
					ENTITY::SET_ENTITY_AS_NO_LONGER_NEEDED(&handle);
			});
		}

		if (!spawnedPeds.empty())
		{
			ImGui::SeparatorText("Spawned Peds");

			if (ImGui::Button("Delete All##peds"))
			{
				FiberPool::Push([] {
					for (auto it = spawnedPeds.begin(); it != spawnedPeds.end();)
					{
						DeletePed(it->m_Ped);
						it = spawnedPeds.erase(it);
					}
				});
			}

			ImGui::Spacing();

			if (ImGui::BeginCombo("##spawnedPeds", selectedSpawnedPed ? selectedSpawnedPed.m_Name.c_str() : "None"))
			{
				for (auto& spawnedPed : spawnedPeds)
				{
					bool selected = (spawnedPed == selectedSpawnedPed);
					if (ImGui::Selectable(spawnedPed.m_Name.c_str(), selected))
						selectedSpawnedPed = spawnedPed;
					if (selected)
						ImGui::SetItemDefaultFocus();
				}
				ImGui::EndCombo();
			}

			if (selectedSpawnedPed)
			{
				if (int maxOutfits = selectedSpawnedPed.m_NumOutfits; maxOutfits > 0 && !selectedSpawnedPed.m_IsLegendary)
				{
					ImGui::SliderInt("Outfit Preset", &outfitPreset, 1, maxOutfits);
					ImGui::HelpMarker("Sets clothing for human peds and variations for animals.\n\n[Note]: Variations change pelt colors as well as the animal itself to a completely different type (Example: Rocky Mountain Bull Elk -> Rocky Mountain Cow Elk -> Legendary Elk).\nKeep changing outfits to figure out which preset corresponds to which animal variation.");

					if (ImGui::Button("Equip Outfit Preset"))
					{
						FiberPool::Push([] {
							PED::_EQUIP_META_PED_OUTFIT_PRESET(selectedSpawnedPed.m_Ped.GetHandle(), outfitPreset, 0);
						});
					}
				}

				if (ImGui::Button("Make Companion##selectedSpawnedPed"))
				{
					FiberPool::Push([] {
						MakePedCompanion(selectedSpawnedPed.m_Ped, formation);
					});
				}

				if (ImGui::Button("Make Enemy##selectedSpawnedPed"))
				{
					FiberPool::Push([] {
						MakePedEnemy(selectedSpawnedPed.m_Ped);
					});
				}

				if (ImGui::Button("Delete##selectedSpawnedPed"))
				{
					FiberPool::Push([] {
						RemovePed(selectedSpawnedPed.m_Ped);
					});
				}
			}
		}
		ImGui::PopID();
	}
}