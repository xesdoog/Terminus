#include "core/commands/LoopedCommand.hpp"
#include "core/commands/IntCommand.hpp"
#include "game/backend/Self.hpp"
#include "game/rdr/Natives.hpp"


namespace Terminus::Features
{
	static IntCommand _DrunkLevel{"drunklevel", "Drunkness Level", "How drunk are you? 1: Slightly buzzed, 4: Hammered.", 1, 4, 1};

	class Drunk : public LoopedCommand
	{
		bool shouldUpdate = true;
		int lastSeenLevel = 0;

		using LoopedCommand::LoopedCommand;

		virtual void OnTick() override
		{
			int currentLevel = _DrunkLevel.GetState();
			if (lastSeenLevel != currentLevel)
			{
				lastSeenLevel = currentLevel;
				shouldUpdate  = true;
			}
		
			if (auto ped = Self::GetPed(); ped && Self::HasControl())
			{
				int handle   = ped.GetHandle();
				shouldUpdate = !PED::_IS_PED_DRUNK(handle);

				if (shouldUpdate)
				{
					AUDIO::SET_PED_IS_DRUNK(handle, true);
					PED::_SET_PED_DRUNKNESS(handle, true, static_cast<float>(_DrunkLevel.GetState()) / 4.0f);
					PED::FORCE_PED_AI_AND_ANIMATION_UPDATE(handle, true, true);
					ped.SetMotivation(MotivationState::DRUNK_STATE, 1.0f);
					shouldUpdate = false;
				}
			}
		}

		virtual void OnDisable() override
		{
			shouldUpdate = true;
			if (auto ped = Self::GetPed())
			{
				int handle = ped.GetHandle();
				AUDIO::SET_PED_IS_DRUNK(handle, false);
				PED::_SET_PED_DRUNKNESS(handle, false, 0.0f);
				ped.SetMotivation(MotivationState::DRUNK_STATE, 0.0f);
			}
		}
	};

	static Drunk _Drunk{"drunk", "Drunk", "Makes you drunk."};
}
