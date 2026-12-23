#include "core/commands/LoopedCommand.hpp"
#include "game/backend/Self.hpp"
#include "game/rdr/Enums.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::Features
{
	class BraveHeart : public LoopedCommand
	{
		using LoopedCommand::LoopedCommand;

		static inline bool flagsSet;
		static inline Terminus::Ped lastMount{0};

		static void Cleanup()
		{
			if (!lastMount)
				return;

			lastMount.SetConfigFlag(PedConfigFlag::DisableHorseMPAutoFlee, false);
			lastMount.SetConfigFlag(PedConfigFlag::DisableHorseGunshotFleeResponse, false);
			lastMount.SetConfigFlag(PedConfigFlag::DisableHorseFleeILO, false);

			lastMount.SetCombatAttributes(ePedCombatBehaviorFlags::BF_AlwaysFight, false);
			lastMount.SetCombatAttributes(ePedCombatBehaviorFlags::BF_Aggressive, false);
			lastMount.SetCombatAttributes(ePedCombatBehaviorFlags::BF_DisableBulletReactions, false);
			lastMount.SetCombatAttributes(ePedCombatBehaviorFlags::BF_CanCharge, false);
			lastMount.SetCombatAttributes(ePedCombatBehaviorFlags::BF_DisableFleeFromCombat, false);
			lastMount.SetCombatAttributes(ePedCombatBehaviorFlags::BF_AlwaysFlee, true);

			int handle = lastMount.GetHandle();
			PED::SET_PED_FLEE_ATTRIBUTES(handle, 1 << 16, true);
			PED::SET_PED_FLEE_ATTRIBUTES(handle, 1 << 20, true);
			PED::SET_PED_FLEE_ATTRIBUTES(handle, 1 << 22, true);
			PED::SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(handle, false);
			PLAYER::SET_MIN_TIME_BEFORE_HORSE_BUCKING(handle, 0);

			lastMount = {0};
			flagsSet  = false;
		}

		virtual void OnTick() override
		{
			auto mount = Self::GetMount();
			if (!mount || mount.IsDead())
			{
				flagsSet = false;
				return;
			}

			int handle = mount.GetHandle();

			if (!lastMount)
				lastMount = {handle};
			else if (lastMount != mount)
			{
				Cleanup();
				return;
			}

			if (!flagsSet)
			{
				mount.SetConfigFlag(PedConfigFlag::DisableHorseMPAutoFlee, true);
				mount.SetConfigFlag(PedConfigFlag::DisableHorseGunshotFleeResponse, true);
				mount.SetConfigFlag(PedConfigFlag::DisableHorseFleeILO, true);

				mount.SetCombatAttributes(ePedCombatBehaviorFlags::BF_AlwaysFight, true);
				mount.SetCombatAttributes(ePedCombatBehaviorFlags::BF_Aggressive, true);
				mount.SetCombatAttributes(ePedCombatBehaviorFlags::BF_DisableBulletReactions, true);
				mount.SetCombatAttributes(ePedCombatBehaviorFlags::BF_CanCharge, true);
				mount.SetCombatAttributes(ePedCombatBehaviorFlags::BF_DisableFleeFromCombat, true);
				mount.SetCombatAttributes(ePedCombatBehaviorFlags::BF_AlwaysFlee, false);

				PED::SET_PED_FLEE_ATTRIBUTES(handle, 1 << 16, false);
				PED::SET_PED_FLEE_ATTRIBUTES(handle, 1 << 20, false);
				PED::SET_PED_FLEE_ATTRIBUTES(handle, 1 << 22, false);
				PED::SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(handle, true);
				PLAYER::SET_MIN_TIME_BEFORE_HORSE_BUCKING(handle, INT32_MAX);
				flagsSet = true;
			}

			if (auto agitation = mount.GetMotivation(MotivationState::AGITATION_STATE); agitation > 0.f)
				mount.SetMotivation(MotivationState::AGITATION_STATE, 0.f);

			if (auto fear = mount.GetMotivation(MotivationState::FEAR_STATE); fear > 0.f)
				mount.SetMotivation(MotivationState::FEAR_STATE, 0.f);

			if (auto bravery = mount.GetMotivation(MotivationState::BRAVE_STATE); bravery < 1.f)
				mount.SetMotivation(MotivationState::BRAVE_STATE, 1.f);

			mount.SetResetFlag(ePedResetFlags::PRF_DisableAgitationTriggers, true);
			mount.SetResetFlag(ePedResetFlags::PRF_DisableAgitation, true);
			mount.SetResetFlag(ePedResetFlags::PRF_PreventFleeFromIntimidatedTask, true);
		}

		virtual void OnDisable() override
		{
			if (flagsSet)
				Cleanup();
		}
	};

	static BraveHeart _BraveHeart{"braveheart", "BraveHeart", "Your horse will never become scared, flee, or buck you off. Horse Godmode is highly recommended with this."};
}
