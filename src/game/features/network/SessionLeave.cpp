#include "core/commands/Command.hpp"
#include "game/pointers/Pointers.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::Features
{
	class SessionLeave : public Command
	{
		using Command::Command;

		virtual void OnCall() override
		{
			if ((Pointers.IsSessionStarted && *Pointers.IsSessionStarted) && NETWORK::NETWORK_SESSION_LEAVE_SESSION())
				SCRIPT::BAIL_TO_LANDING_PAGE(0);
		}
	};

	static SessionLeave _SessionLeave{"leavesession", "Leave Session", "Leave the current session and go back to the landing page."};
}
