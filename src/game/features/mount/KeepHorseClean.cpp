#include "core/commands/LoopedCommand.hpp"
#include "game/backend/Self.hpp"
#include "game/rdr/Enums.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::Features
{
	class KeepHorseClean : public LoopedCommand
	{
		using LoopedCommand::LoopedCommand;

		virtual void OnTick() override
		{
			if (auto mount = Self::GetMount())
			{
				int handle = mount.GetHandle();
				PED::_SET_PED_DAMAGE_CLEANLINESS(handle, static_cast<int>(PedDamageCleanliness::PED_DAMAGE_CLEANLINESS_PERFECT));
				PED::CLEAR_PED_WETNESS(handle);
				PED::CLEAR_PED_ENV_DIRT(handle);
				PED::CLEAR_PED_BLOOD_DAMAGE(handle);
				PED::CLEAR_PED_DAMAGE_DECAL_BY_ZONE(handle, 10, "ALL");
			}
		}
	};

	static KeepHorseClean _KeepHorseClean{"keephorseclean", "Keep Horse Clean", "Keeps your horse from being dirty"};
}