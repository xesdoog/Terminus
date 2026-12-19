#include "core/commands/ListCommand.hpp"
#include "core/commands/LoopedCommand.hpp"
#include "game/backend/Self.hpp"
#include "game/rdr/Natives.hpp"
#include "game/rdr/Scripts.hpp"


namespace Terminus::Features
{
	// clang-format off
	static ListCommand _HorseMask{"horsemask", "Mask", "Choose a mask for your horse.", {
		{0, "None"},
		{0x35AB3F38, "Mask 1"},
		{0x79DBC798, "Mask 2"},
		{0x881A6415, "Mask 3"},
		{0x5A510883, "Mask 4"} // missing halloween masks. can't find shit with OpenIV
	}, 0}; // clang-format on

	class HorseMasksLoop : public LoopedCommand
	{
		bool shoudlUpdate = false;

		using LoopedCommand::LoopedCommand;

		virtual void OnTick() override
		{
			if (Scripts::FindScriptThread("shop_horse_shop"_J) || !Self::HasControl())
				return;

			int mount       = PLAYER::GET_MOUNT_OWNED_BY_PLAYER(PLAYER::PLAYER_ID());
			joaat_t current = _HorseMask.GetState();
			if (!mount || !ENTITY::DOES_ENTITY_EXIST(mount) || ENTITY::IS_ENTITY_DEAD(mount))
				return;

			if (current && PED::IS_PED_READY_TO_RENDER(mount))
			{
				Hash model = ENTITY::GET_ENTITY_MODEL(mount);
				if (PED::_DOES_META_PED_OUTFIT_EXIST_FOR_PED_MODEL(current, model) && !PED::_IS_META_PED_OUTFIT_EQUIPPED(mount, current))
				{
					PED::_EQUIP_META_PED_OUTFIT(mount, current);
					shoudlUpdate = true;
				}
			}

			if (shoudlUpdate)
			{
				PED::_UPDATE_PED_VARIATION(mount, false, true, true, true, false);
				PED::_SET_ACTIVE_META_PED_COMPONENTS_UPDATED(mount, true);
				shoudlUpdate = false;
			}
		}

		virtual void OnDisable() override
		{
		}
	};

	static HorseMasksLoop _HorseMasksLoop{"horsemaskloop", "Horse Mask", "Automatically equips your selected horse mask.\nYou can remove a mask by disabling this toggle and dismissing or switching your horse."};
}
