#include "core/commands/LoopedCommand.hpp"
#include "game/backend/Self.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::Features
{
	//Horse still kicks player off on max agitation on online
	class KeepHorseAgitationLow : public LoopedCommand
	{
		using LoopedCommand::LoopedCommand;

		virtual void OnTick() override
		{
			auto mount = Self::GetMount();
			if (!mount || mount.IsDead())
				return;

			if (auto agitation = mount.GetMotivation(MotivationState::AGITATION_STATE); agitation > 0)
				mount.SetMotivation(MotivationState::AGITATION_STATE, 0.0f);

			if (auto fear = mount.GetMotivation(MotivationState::FEAR_STATE); fear > 0)
				mount.SetMotivation(MotivationState::FEAR_STATE, 0.0f);

			if (auto bravery = mount.GetMotivation(MotivationState::BRAVE_STATE); bravery < 1.0f)
				mount.SetMotivation(MotivationState::BRAVE_STATE, 1.0f);

			int handle = mount.GetHandle();
			PED::SET_PED_RESET_FLAG(handle, 49, 1);
			PED::SET_PED_RESET_FLAG(handle, 53, 1);
			PED::SET_PED_RESET_FLAG(handle, 177, 1);
			PLAYER::SET_MIN_TIME_BEFORE_HORSE_BUCKING(handle, 9e5);
		}

		virtual void OnDisable() override
		{
			auto mount = Self::GetMount();
			if (!mount || mount.IsDead())
				return;

			PLAYER::SET_MIN_TIME_BEFORE_HORSE_BUCKING(mount.GetHandle(), 0);
		}
	};

	static KeepHorseAgitationLow _KeepHorseAgitationLow{"keephorseagitationlow", "Keep Horse Agitation Low", "Keeps your horse from getting agitated"};
}
