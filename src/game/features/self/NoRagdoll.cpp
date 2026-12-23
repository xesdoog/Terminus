#include "core/commands/LoopedCommand.hpp"
#include "game/backend/Self.hpp"

namespace Terminus::Features
{
	class NoRagdoll : public LoopedCommand
	{
		using LoopedCommand::LoopedCommand;

		virtual void OnTick() override
		{
			if (auto ped = Self::GetPed())
				ped.SetRagdoll(false);
		}

        virtual void OnDisable() override
        {
			if (auto ped = Self::GetPed())
				ped.SetRagdoll(true);
        }
	};

	static NoRagdoll _NoRagdoll{"noragdoll", "No Ragdoll", "You will never ragdoll"};
}