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


namespace Terminus::Submenus
{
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
			ctx->SetReturnValue<int>(SCRIPTS::GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH(ctx->GetArg<int>(0)));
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

	static void RemovePed(Terminus::Ped& ped)
	{
		if (!ped.IsValid())
			return;

		auto mount = ped.GetMount();
		if (mount.IsValid())
		{
			mount.ForceControl();
			mount.Delete();
		}

		ped.ForceControl();
		ped.Delete();
	}

	static void MakePedCompanion(Terminus::Ped& ped, int groupFormation)
	{
		int playerHandle = PLAYER::PLAYER_PED_ID();
		int pedHandle    = ped.GetHandle();
		int playerGroup  = PED::GET_PED_GROUP_INDEX(playerHandle);
		if (!PED::DOES_GROUP_EXIST(playerGroup))
		{
			playerGroup = PED::CREATE_GROUP(0);
			PED::SET_PED_AS_GROUP_LEADER(playerHandle, playerGroup, true);
		}

		ENTITY::SET_ENTITY_AS_MISSION_ENTITY(pedHandle, false, false);
		PED::SET_PED_AS_GROUP_MEMBER(pedHandle, playerGroup);
		PED::SET_PED_CAN_BE_TARGETTED_BY_PLAYER(pedHandle, PLAYER::PLAYER_ID(), false);
		PED::SET_PED_RELATIONSHIP_GROUP_HASH(pedHandle, PED::GET_PED_RELATIONSHIP_GROUP_HASH(playerHandle));

		PED::SET_GROUP_FORMATION(PED::GET_PED_GROUP_INDEX(pedHandle), groupFormation);

		DECORATOR::DECOR_SET_INT(pedHandle, "SH_CMP_companion", 1);

		if (ped.IsAnimal())
		{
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
		PED::SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(pedHandle, true);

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
		ENTITY::PLACE_ENTITY_ON_GROUND_PROPERLY(pedHandle, false);
	}

	static void MakePedEnemy(Terminus::Ped& ped)
	{
		int playerHandle = Terminus::Self::GetPed().GetHandle();
		int pedHandle    = ped.GetHandle();
		int playerGroup  = PED::GET_PED_RELATIONSHIP_GROUP_HASH(playerHandle);
		int pedGroup     = PED::GET_PED_RELATIONSHIP_GROUP_HASH(pedHandle);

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
				{
					newText = model;
				}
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

		struct SpawnedPed
		{
			std::string modelName;
			Terminus::Ped ped{0};
			int numOutfitPresets = 0;

			explicit operator bool()
			{
				return ped.IsValid();
			}

			bool operator==(SpawnedPed& lhs)
			{
				return ped == lhs.ped;
			}
		};

		static std::string pedModelBuffer;
		static float scale   = 1.f;
		static SpawnedPed selectedSpawnedPed;
		static int formation;
		static int outfitPreset = 0;
		static bool dead, invis, godmode, freeze, companion, enemy, sedated, armed;
		static std::vector<SpawnedPed> spawnedPeds;
		InputTextWithHint("##pedmodel", "Ped Model", &pedModelBuffer, ImGuiInputTextFlags_CallbackCompletion, nullptr, PedSpawnerInputCallback).Draw();
		if (ImGui::IsItemHovered())
			ImGui::SetTooltip("Press Tab to auto fill");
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
					pedModelBuffer = model;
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
			companion = false;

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

		ImGui::SliderFloat("Scale", &scale, 0.1, 10);

		if (ImGui::Button("Spawn"))
		{
			FiberPool::Push([] {
				auto selfPed  = Self::GetPed();
				auto coords   = selfPed.GetPosition();
				float heading = selfPed.GetRotation().z;
				auto forward  = GetForwardOffset(heading, 2.0f); // closer than vehicles
				auto spawnPos = coords + forward;
				auto ped      = Ped::Create(Joaat(pedModelBuffer), spawnPos);

				if (!ped)
					return;

				int handle       = ped.GetHandle();
				std::string name = std::format("{} [{}]", pedModelBuffer, handle);
				spawnedPeds.push_back({name, ped, PED::GET_NUM_META_PED_OUTFITS(handle)});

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
			});
		}

		ImGui::SameLine();
		if (ImGui::Button("Set As Player Model"))
		{
			FiberPool::Push([] {
				auto model = Joaat(pedModelBuffer);

				for (int i = 0; i < 30 && !STREAMING::HAS_MODEL_LOADED(model); i++)
				{
					STREAMING::REQUEST_MODEL(model, false);
					ScriptMgr::Yield();
				}

				PLAYER::SET_PLAYER_MODEL(Self::GetPlayer().GetId(), model, false);
				Self::Update();
				PED::_SET_RANDOM_OUTFIT_VARIATION(Self::GetPed().GetHandle(), true);
				STREAMING::SET_MODEL_AS_NO_LONGER_NEEDED(model);
			});
		}

		if (!spawnedPeds.empty())
		{
			ImGui::SeparatorText("Spawned Peds:");

			if (ImGui::Button("Delete All##peds"))
			{
				FiberPool::Push([] {
					for (auto it = spawnedPeds.begin(); it != spawnedPeds.end();)
					{
						RemovePed(it->ped);
						it = spawnedPeds.erase(it);
					}
				});
			}

			if (ImGui::BeginCombo("##spawnedPeds", selectedSpawnedPed ? selectedSpawnedPed.modelName.c_str() : "None"))
			{
				for (auto& ped : spawnedPeds)
				{
					bool selected = (ped == selectedSpawnedPed);
					if (ImGui::Selectable(ped.modelName.c_str(), selected))
						selectedSpawnedPed = ped;
					if (selected)
						ImGui::SetItemDefaultFocus();
				}
				ImGui::EndCombo();
			}

			if (selectedSpawnedPed)
			{
				ImGui::SliderInt("Outfit Preset", &outfitPreset, 0, selectedSpawnedPed.numOutfitPresets);
				if (ImGui::IsItemHovered())
					ImGui::SetTooltip("Sets clothing for human peds and pelt variations for animals.\n[Note]: Some animal variations make the animal legendary.");
				
				ImGui::SameLine();
				if (ImGui::Button("Apply Outfit"))
				{
					auto ped = selectedSpawnedPed.ped;
					FiberPool::Push([&ped] {
						ped.SetVariation(outfitPreset);
					});
				}

				if (ImGui::Button("Delete Ped"))
				{
					FiberPool::Push([] {
						std::erase_if(spawnedPeds, [](auto& spawnedPed) {
							if (spawnedPed == selectedSpawnedPed)
							{
								RemovePed(spawnedPed.ped);
								return true;
							}
							return false;
						});
					});
				}
			}
		}
		ImGui::PopID();
	}
}