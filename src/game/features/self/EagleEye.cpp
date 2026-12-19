#include "core/commands/LoopedCommand.hpp"
#include "core/frontend/Notifications.hpp"
#include "game/backend/Self.hpp"
#include "game/rdr/Enums.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::Features
{
	class EagleEye : public LoopedCommand
	{
		using LoopedCommand::LoopedCommand;

		virtual void OnTick() override
		{
			if (!Self::HasControl() || TASK::IS_PED_RUNNING_TASK_ITEM_INTERACTION(Self::GetPed().GetHandle()))
				return;

			auto id = Self::GetPlayer().GetId();
			if (!PLAYER::_IS_SECONDARY_SPECIAL_ABILITY_ACTIVE(id))
			{
				PLAYER::_SECONDARY_SPECIAL_ABILITY_SET_ACTIVE(id);
				PLAYER::_EAGLE_EYE_SET_PLUS_FLAG_DISABLED(id, false);
			}
			PLAYER::_MODIFY_INFINITE_TRAIL_VISION(id, 1);
		}

		virtual void OnDisable() override
		{
			auto id = Terminus::Self::GetPlayer().GetId();
			PLAYER::_SECONDARY_SPECIAL_ABILITY_SET_DISABLED(id, 1);
			PLAYER::_MODIFY_INFINITE_TRAIL_VISION(id, 0);
			PLAYER::_EAGLE_EYE_SET_PLUS_FLAG_DISABLED(id, false);
		}
	};

	static EagleEye _EagleEye{"eagleeye", "Eagle Eye", "Enables infinite/always active Eagle Eye"};
}
