#include "core/commands/LoopedCommand.hpp"
#include "game/rdr/Natives.hpp"
#include "game/backend/Self.hpp"

namespace Terminus::Features
{
	class ClimbSteepSlopes : public LoopedCommand
	{
		using LoopedCommand::LoopedCommand;

		virtual void OnTick() override
		{
			if (auto ped = Self::GetPed())
				ped.SetResetFlag(ePedResetFlags::_PRF_DisableSlidingOnSteepSlopes, true);
		}
	};

	static ClimbSteepSlopes _ClimbSteepSlopes{"climbsteepslopes", "Can Climb Steep Slopes", "You can climb up/down steep slopes without sliding."};
}