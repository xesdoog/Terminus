#include "core/commands/LoopedCommand.hpp"
#include "game/rdr/Natives.hpp"
#include "game/backend/Self.hpp"

namespace Terminus::Features
{
	class HorseClimbSteepSlopes : public LoopedCommand
	{
		using LoopedCommand::LoopedCommand;

		virtual void OnTick() override
		{
			if (auto mount = Self::GetMount())
				mount.SetResetFlag(ePedResetFlags::_PRF_DisableSlidingOnSteepSlopes, true);
		}
	};

	static HorseClimbSteepSlopes _HorseClimbSteepSlopes{"horseclimbsteepslopes", "Can Climb Steep Slopes", "Your horse can climb up/down steep slopes without sliding."};
}