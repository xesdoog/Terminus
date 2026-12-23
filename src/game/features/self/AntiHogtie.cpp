#include "core/commands/LoopedCommand.hpp"
#include "game/rdr/Natives.hpp"
#include "game/rdr/Enums.hpp"
#include "game/backend/Self.hpp"

namespace Terminus::Features
{
    //Needs testing
	class AntiHogtie : public LoopedCommand
	{
		using LoopedCommand::LoopedCommand;

		virtual void OnTick() override
		{
			if (auto ped = Self::GetPed())
				ENTITY::_SET_ENTITY_CARRYING_FLAG(ped.GetHandle(), static_cast<int>(CarryingFlags::CARRYING_FLAG_CAN_BE_HOGTIED), false);
		}

		virtual void OnDisable() override
		{
			if (auto ped = Self::GetPed())
				ENTITY::_SET_ENTITY_CARRYING_FLAG(ped.GetHandle(), static_cast<int>(CarryingFlags::CARRYING_FLAG_CAN_BE_HOGTIED), false);
		}
	};

	static AntiHogtie _AntiHogtie{"antihogtie", "Anti Hogtie", "Disable getting hogtied by other players."};
}