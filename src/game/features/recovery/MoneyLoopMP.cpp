#include "core/commands/IntCommand.hpp"
#include "core/commands/LoopedCommand.hpp"
#include "game/backend/ScriptMgr.hpp"
#include "game/rdr/Natives.hpp"
#include "game/pointers/Pointers.hpp"
#include "game/rdr/ScriptFunction.hpp"

namespace Terminus::Features
{
	static IntCommand _MoneyLoopMpInterval{"moneyloopmpinterval", "Loop Interval", "Timeout in milliseconds between each drop.", 100, 10000, 100};
	static IntCommand _MoneyLoopMpCount{"moneyloopmpcount", "Number Of Cycles", "Number of times to repeat the loop before automatically disabling it. Zero means unlimited times until the feature is manually turned off.", 0, 50, 0};

	class MoneyLoopMp : public LoopedCommand
	{
		using LoopedCommand::LoopedCommand;

		static const bool IsSessionStarted()
		{
			return Pointers.IsSessionStarted && *Pointers.IsSessionStarted;
		};

		int currentCount{0};

		virtual void OnTick() override
		{
			if (IsSessionStarted() && PLAYER::IS_PLAYER_CONTROL_ON(PLAYER::PLAYER_ID()))
			{
				ScriptFunctions::GiveLootTableAward.StaticCall(0xBAEA1D7F, 0);

				if (int maxCount = _MoneyLoopMpCount.GetState(); maxCount > 0)
				{
					if (currentCount >= maxCount)
					{
						currentCount = 0;
						SetState(false);
						return;
					}
					currentCount++;
				}

				ScriptMgr::Yield(static_cast<std::chrono::milliseconds>(_MoneyLoopMpInterval.GetState()));
			}
		}
	};

	static MoneyLoopMp _MoneyLoopMp{"moneyloopmp", "Start Loop##moneyLoopMp", "Drops random gold (0.4 - 2) and cash ($25 - $175) amounts on a loop at the given timeout interval.", true /*nosave*/};
}
