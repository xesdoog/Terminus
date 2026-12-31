#include "LoopedCommand.hpp"
#include "Commands.hpp"

namespace Terminus
{
	LoopedCommand::LoopedCommand(std::string name, std::string label, std::string description, bool nosave) : 
		BoolCommand(name, label, description, false, nosave)
	{
		Commands::AddLoopedCommand(this);
	}

	void LoopedCommand::Tick()
	{
		OnTick();
	}
}