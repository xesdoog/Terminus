#include "core/commands/Command.hpp"
#include "core/commands/IntCommand.hpp"
#include "game/backend/Self.hpp"
#include "game/pointers/Pointers.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::Features
{
	static IntCommand _StoryCashAmount{"storycashamt", "Cash Amount", "Amount of cash to add.", 100, 10000, 100};

	class GiveStoryCash : public Command
	{
		using Command::Command;

		virtual void OnCall() override
		{
			if (Pointers.IsSessionStarted && *Pointers.IsSessionStarted)
				return;

			MONEY::_MONEY_INCREMENT_CASH_BALANCE(_StoryCashAmount.GetState() * 100, 0);
		}
	};

	static GiveStoryCash _GiveStoryCash{"givestorycash", "Add Cash", "Adds cash to Arthur or John's inventory."};
}
