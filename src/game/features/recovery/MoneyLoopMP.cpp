#include "core/commands/IntCommand.hpp"
#include "core/commands/LoopedCommand.hpp"
#include "game/backend/ScriptMgr.hpp"
#include "game/pointers/Pointers.hpp"
#include "game/rdr/Natives.hpp"
#include "game/rdr/Scripts.hpp"
#include "game/rdr/ScriptFunction.hpp"

namespace Terminus::Features
{
	static IntCommand _MoneyLoopMpInterval{"moneyloopmpinterval", "Loop Interval", "Timeout in milliseconds between each drop. You can press [CTRL] + [LMB] to directly type a value.", 100, 10000, 100};
	static BoolCommand _MoneyLoopMpIntervalRandom{"moneyloopmpintervalrandom", "Random Interval", "Use a random interval between 100ms and 10 seconds."};
	static IntCommand _MoneyLoopMpCount{"moneyloopmpcount", "Number Of Cycles", "Number of times to repeat the loop before automatically disabling it. Zero means unlimited times until the feature is manually turned off.", 0, 50, 0};

	class MoneyLoopMp : public LoopedCommand
	{
		using LoopedCommand::LoopedCommand;

		static const bool IsSessionStarted()
		{
			return Pointers.IsSessionStarted && *Pointers.IsSessionStarted;
		};

		int currentCount{0};

		virtual void OnEnable() override
		{
			if (!Scripts::RequestScript("interactive_campfire"_J))
			{
				LOG(WARNING) << "Unavailable at the moment. Please try again later!";
				SetState(false);
				return;
			}
		}

		virtual void OnTick() override
		{
			if (!(IsSessionStarted() && PLAYER::IS_PLAYER_CONTROL_ON(PLAYER::PLAYER_ID())))
				return;

			ScriptFunctions::GiveLootTableAward.StaticCall(0xBAEA1D7F, 0);

			if (int maxCount = _MoneyLoopMpCount.GetState(); maxCount > 0)
			{
				if (currentCount >= maxCount)
				{
					SetState(false);
					return;
				}
				currentCount++;
			}

			int timeout = _MoneyLoopMpIntervalRandom.GetState() ? _MoneyLoopMpInterval.GetState() : MISC::GET_RANDOM_INT_IN_RANGE(100, 10000);
			ScriptMgr::Yield(static_cast<std::chrono::milliseconds>(timeout));
		}

		virtual void OnDisable() override
		{
			currentCount = 0;
		}
	};

	static MoneyLoopMp _MoneyLoopMp{"moneyloopmp", "Start Loop##moneyLoopMp", "Drops random gold (0.4 - 2) and cash ($25 - $175) amounts on a loop at the specified timeout interval.", true};
}
