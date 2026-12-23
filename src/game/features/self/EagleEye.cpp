#include "core/commands/LoopedCommand.hpp"
#include "core/frontend/Notifications.hpp"
#include "game/backend/Self.hpp"
#include "game/rdr/Enums.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::Features
{
	static std::array<eTaskType, 15> conflictTasks = {
	    eTaskType::TASK_MOTION_WEAPON_AIMING,
	    eTaskType::TASK_MOTION_INSPECT,
	    eTaskType::TASK_LOOT_ALIVE_PED,
	    eTaskType::TASK_LOOT_QUICK_NEW,
	    eTaskType::TASK_LOOT_LONG_NEW,
	    eTaskType::TASK_LOOT_NEW,
	    eTaskType::TASK_CUT_FREE,
	    eTaskType::TASK_HOGTIE,
	    eTaskType::TASK_PICKUP_ON_FOOT,
	    eTaskType::TASK_LOOT_GRAB,
	    eTaskType::TASK_LOOT_OR_PICKUP,
	    eTaskType::TASK_INSPECTION,
	    eTaskType::TASK_PLAYER_INSPECT,
	    eTaskType::TASK_ITEM_INTERACTION,
	    eTaskType::TASK_FALL,
	};

	static bool IsRunningConflictingTask(Terminus::Ped& ped)
	{
		int handle = ped.GetHandle();
		for (const auto& task : conflictTasks)
			if (TASK::GET_IS_TASK_ACTIVE(handle, static_cast<int>(task)))
				return true;

		return false;
	}

	static void Cleanup(int playerID)
	{
		if (PLAYER::_IS_SECONDARY_SPECIAL_ABILITY_ACTIVE(playerID))
		{
			PLAYER::_SECONDARY_SPECIAL_ABILITY_SET_DISABLED(playerID, true);
			PLAYER::_EAGLE_EYE_SET_PLUS_FLAG_DISABLED(playerID, false);
		}
		PLAYER::_MODIFY_INFINITE_TRAIL_VISION(playerID, false);
	}

	class EagleEye : public LoopedCommand
	{
		using LoopedCommand::LoopedCommand;

		virtual void OnTick() override
		{
			auto ped = Self::GetPed();
			if (!ped || ped.IsDead())
				return;

			auto playerId = Self::GetPlayer().GetId();
			if (!Self::HasControl() || PLAYER::IS_PLAYER_FREE_AIMING(playerId) || IsRunningConflictingTask(ped))
			{
				Cleanup(playerId);
				return;
			}

			if (!PLAYER::_IS_SECONDARY_SPECIAL_ABILITY_ACTIVE(playerId))
			{
				PLAYER::_SECONDARY_SPECIAL_ABILITY_SET_ACTIVE(playerId);
				PLAYER::_EAGLE_EYE_SET_PLUS_FLAG_DISABLED(playerId, false);
			}
			PLAYER::_MODIFY_INFINITE_TRAIL_VISION(playerId, true);
		}

		virtual void OnDisable() override
		{
			if (auto player = Self::GetPlayer())
				Cleanup(player.GetId());
		}
	};

	static EagleEye _EagleEye{"eagleeye", "Eagle Eye", "Enables infinite/always active Eagle Eye."};
}
