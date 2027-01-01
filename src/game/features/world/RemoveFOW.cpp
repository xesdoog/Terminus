#include "core/commands/LoopedCommand.hpp"
#include "game/backend/Self.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::Features
{
	class RemoveFOW : public LoopedCommand
	{
		using LoopedCommand::LoopedCommand;

		virtual void OnTick() override
		{
			MAP::SET_MINIMAP_HIDE_FOW(true);
		}
	};

	static RemoveFOW _RemoveFOW{"removefow", "Remove FOW", "Removes the Fog of War from the minimap."};
}
