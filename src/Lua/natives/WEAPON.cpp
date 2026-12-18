#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static Hash LUA_NATIVE_WEAPON__GET_WEAPON_UNLOCK(Hash weaponHash)
	{
		auto retval = WEAPON::_GET_WEAPON_UNLOCK(weaponHash);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__ADD_AMMO_TO_PED(Ped ped, Hash weaponHash, int amount, Hash addReason)
	{
		WEAPON::_ADD_AMMO_TO_PED(ped, weaponHash, amount, addReason);
	}

	static void LUA_NATIVE_WEAPON__ADD_AMMO_TO_PED_BY_TYPE(Ped ped, Hash ammoType, int amount, Hash addReason)
	{
		WEAPON::_ADD_AMMO_TO_PED_BY_TYPE(ped, ammoType, amount, addReason);
	}

	static void LUA_NATIVE_WEAPON__REMOVE_AMMO_FROM_PED(Ped ped, Hash weaponHash, int amount, Hash removeReason)
	{
		WEAPON::_REMOVE_AMMO_FROM_PED(ped, weaponHash, amount, removeReason);
	}

	static void LUA_NATIVE_WEAPON__REMOVE_AMMO_FROM_PED_BY_TYPE(Ped ped, Hash ammoHash, int amount, Hash removeReason)
	{
		WEAPON::_REMOVE_AMMO_FROM_PED_BY_TYPE(ped, ammoHash, amount, removeReason);
	}

	static void LUA_NATIVE_WEAPON__REMOVE_ALL_PED_AMMO(Ped ped)
	{
		WEAPON::_REMOVE_ALL_PED_AMMO(ped);
	}

	static void LUA_NATIVE_WEAPON_SET_PED_AMMO(Ped ped, Hash weaponHash, int ammo)
	{
		WEAPON::SET_PED_AMMO(ped, weaponHash, ammo);
	}

	static void LUA_NATIVE_WEAPON__SET_VEHICLE_WEAPON_RELOAD_MODE(Vehicle vehicle, bool noReload, int p2)
	{
		WEAPON::_SET_VEHICLE_WEAPON_RELOAD_MODE(vehicle, noReload, p2);
	}

	static void LUA_NATIVE_WEAPON__0x9409C62504A8F9E9(Vehicle vehicle, bool p1)
	{
		WEAPON::_0x9409C62504A8F9E9(vehicle, p1);
	}

	static void LUA_NATIVE_WEAPON__SET_VEHICLE_WEAPON_HEADING_LIMITS(Vehicle vehicle, int p1, float minHeading, float maxHeading)
	{
		WEAPON::_SET_VEHICLE_WEAPON_HEADING_LIMITS(vehicle, p1, minHeading, maxHeading);
	}

	static Any LUA_NATIVE_WEAPON__SET_VEHICLE_WEAPON_HEADING_LIMITS_2(Vehicle vehicle, int p1, float minHeading, float maxHeading)
	{
		auto retval = WEAPON::_SET_VEHICLE_WEAPON_HEADING_LIMITS_2(vehicle, p1, minHeading, maxHeading);
		return retval;
	}

	static void LUA_NATIVE_WEAPON_SET_VEHICLE_WEAPON_HEADING(Vehicle vehicle, int seatIndex, float heading, bool p3)
	{
		WEAPON::SET_VEHICLE_WEAPON_HEADING(vehicle, seatIndex, heading, p3);
	}

	static void LUA_NATIVE_WEAPON_SET_PED_INFINITE_AMMO(Ped ped, bool toggle, Hash weaponHash)
	{
		WEAPON::SET_PED_INFINITE_AMMO(ped, toggle, weaponHash);
	}

	static void LUA_NATIVE_WEAPON__SET_PED_INFINITE_AMMO_CLIP(Ped ped, bool toggle)
	{
		WEAPON::_SET_PED_INFINITE_AMMO_CLIP(ped, toggle);
	}

	static int LUA_NATIVE_WEAPON_GET_AMMO_IN_PED_WEAPON(Ped ped, Hash weaponHash)
	{
		auto retval = WEAPON::GET_AMMO_IN_PED_WEAPON(ped, weaponHash);
		return retval;
	}

	static int LUA_NATIVE_WEAPON_GET_MAX_AMMO_IN_CLIP(Ped ped, Hash weaponHash, bool p2)
	{
		auto retval = WEAPON::GET_MAX_AMMO_IN_CLIP(ped, weaponHash, p2);
		return retval;
	}

	static std::tuple<bool, int> LUA_NATIVE_WEAPON_GET_AMMO_IN_CLIP(Ped ped, int ammo, Hash weaponHash)
	{
		auto retval = WEAPON::GET_AMMO_IN_CLIP(ped, &ammo, weaponHash);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = ammo;
		return return_values;
	}

	static std::tuple<bool, int> LUA_NATIVE_WEAPON__GET_AMMO_IN_CLIP_BY_INVENTORY_UID(Ped ped, int ammo, uintptr_t inventoryUid)
	{
		auto retval = WEAPON::_GET_AMMO_IN_CLIP_BY_INVENTORY_UID(ped, &ammo, reinterpret_cast<void*>(inventoryUid));
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = ammo;
		return return_values;
	}

	static bool LUA_NATIVE_WEAPON_SET_AMMO_IN_CLIP(Ped ped, Hash weaponHash, int ammo)
	{
		auto retval = WEAPON::SET_AMMO_IN_CLIP(ped, weaponHash, ammo);
		return (bool)retval;
	}

	static Any LUA_NATIVE_WEAPON__REFILL_AMMO_IN_CLIP(Ped ped, uintptr_t clipInventoryUid, int p2)
	{
		auto retval = WEAPON::_REFILL_AMMO_IN_CLIP(ped, reinterpret_cast<void*>(clipInventoryUid), p2);
		return retval;
	}

	static std::tuple<bool, int> LUA_NATIVE_WEAPON_GET_MAX_AMMO(Ped ped, int ammo, Hash weaponHash)
	{
		auto retval = WEAPON::GET_MAX_AMMO(ped, &ammo, weaponHash);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = ammo;
		return return_values;
	}

	static void LUA_NATIVE_WEAPON_SET_PED_AMMO_BY_TYPE(Ped ped, Hash ammoType, int ammo)
	{
		WEAPON::SET_PED_AMMO_BY_TYPE(ped, ammoType, ammo);
	}

	static int LUA_NATIVE_WEAPON_GET_PED_AMMO_BY_TYPE(Ped ped, Hash ammoType)
	{
		auto retval = WEAPON::GET_PED_AMMO_BY_TYPE(ped, ammoType);
		return retval;
	}

	static void LUA_NATIVE_WEAPON_SET_PED_AMMO_TO_DROP(Ped ped, int p1, int p2)
	{
		WEAPON::SET_PED_AMMO_TO_DROP(ped, p1, p2);
	}

	static Hash LUA_NATIVE_WEAPON__GET_AMMO_TYPE_FOR_WEAPON(Hash weaponHash)
	{
		auto retval = WEAPON::_GET_AMMO_TYPE_FOR_WEAPON(weaponHash);
		return retval;
	}

	static Hash LUA_NATIVE_WEAPON_GET_PED_AMMO_TYPE_FROM_WEAPON(Ped ped, Hash weaponHash)
	{
		auto retval = WEAPON::GET_PED_AMMO_TYPE_FROM_WEAPON(ped, weaponHash);
		return retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_WEAPON_TYPE_FROM_AMMO_TYPE(Hash ammoType)
	{
		auto retval = WEAPON::_GET_WEAPON_TYPE_FROM_AMMO_TYPE(ammoType);
		return retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_WEAPON_COMPONENT_TYPE_MODEL(Hash componentHash)
	{
		auto retval = WEAPON::_GET_WEAPON_COMPONENT_TYPE_MODEL(componentHash);
		return retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_WEAPONTYPE_MODEL(Hash weaponHash)
	{
		auto retval = WEAPON::_GET_WEAPONTYPE_MODEL(weaponHash);
		return retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_WEAPONTYPE_SLOT(Hash weaponHash)
	{
		auto retval = WEAPON::_GET_WEAPONTYPE_SLOT(weaponHash);
		return retval;
	}

	static Hash LUA_NATIVE_WEAPON_GET_WEAPONTYPE_GROUP(Hash weaponHash)
	{
		auto retval = WEAPON::GET_WEAPONTYPE_GROUP(weaponHash);
		return retval;
	}

	static Hash LUA_NATIVE_WEAPON__0xF8204EF17410BF43(Hash weaponGroupHash, float p1, float p2, Any p3)
	{
		auto retval = WEAPON::_0xF8204EF17410BF43(weaponGroupHash, p1, p2, p3);
		return retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_KIT(Hash weaponHash)
	{
		auto retval = WEAPON::_IS_WEAPON_KIT(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_KIT_2(Hash weaponHash)
	{
		auto retval = WEAPON::_IS_WEAPON_KIT_2(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_IS_WEAPON_BOW(Hash weaponHash)
	{
		auto retval = WEAPON::IS_WEAPON_BOW(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_LANTERN(Hash weaponHash)
	{
		auto retval = WEAPON::_IS_WEAPON_LANTERN(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_TORCH(Hash weaponHash)
	{
		auto retval = WEAPON::_IS_WEAPON_TORCH(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_GIVE_WEAPON_TO_PED_WITH_OPTIONS(Ped ped, uintptr_t inData, uintptr_t outData)
	{
		auto retval = WEAPON::GIVE_WEAPON_TO_PED_WITH_OPTIONS(ped, reinterpret_cast<void*>(inData), reinterpret_cast<void*>(outData));
		return (bool)retval;
	}

	static Hash LUA_NATIVE_WEAPON_GIVE_WEAPON_TO_PED(Ped ped, Hash weaponHash, int ammoCount, bool bForceInHand, bool bForceInHolster, int attachPoint, bool bAllowMultipleCopies, float p7, float p8, Hash addReason, bool bIgnoreUnlocks, float permanentDegradation, bool p12)
	{
		auto retval = WEAPON::GIVE_WEAPON_TO_PED(ped, weaponHash, ammoCount, bForceInHand, bForceInHolster, attachPoint, bAllowMultipleCopies, p7, p8, addReason, bIgnoreUnlocks, permanentDegradation, p12);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__SET_FORCE_CURRENT_WEAPON_INTO_COCKED_STATE(Ped ped, int attachPoint)
	{
		WEAPON::_SET_FORCE_CURRENT_WEAPON_INTO_COCKED_STATE(ped, attachPoint);
	}

	static Hash LUA_NATIVE_WEAPON__GET_WEAPON_REPLACED_HASH(bool clear)
	{
		auto retval = WEAPON::_GET_WEAPON_REPLACED_HASH(clear);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__HOLSTER_PED_WEAPONS(Ped ped, bool p1, bool p2, bool p3, bool immediately)
	{
		WEAPON::_HOLSTER_PED_WEAPONS(ped, p1, p2, p3, immediately);
	}

	static void LUA_NATIVE_WEAPON__HIDE_PED_WEAPONS(Ped ped, int p0, bool immediately)
	{
		WEAPON::_HIDE_PED_WEAPONS(ped, p0, immediately);
	}

	static void LUA_NATIVE_WEAPON__SET_WEAPON_HOLSTERED(Ped ped, bool disableAnim)
	{
		WEAPON::_SET_WEAPON_HOLSTERED(ped, disableAnim);
	}

	static void LUA_NATIVE_WEAPON_SET_CURRENT_PED_WEAPON(Ped ped, Hash weaponHash, bool equipNow, int attachPoint, bool p4, bool p5)
	{
		WEAPON::SET_CURRENT_PED_WEAPON(ped, weaponHash, equipNow, attachPoint, p4, p5);
	}

	static std::tuple<bool, Hash> LUA_NATIVE_WEAPON_GET_CURRENT_PED_WEAPON(Ped ped, Hash weaponHash, bool p2, int attachPoint, bool p4)
	{
		auto retval = WEAPON::GET_CURRENT_PED_WEAPON(ped, &weaponHash, p2, attachPoint, p4);
		std::tuple<bool, Hash> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = weaponHash;
		return return_values;
	}

	static Entity LUA_NATIVE_WEAPON_GET_CURRENT_PED_WEAPON_ENTITY_INDEX(Ped ped, int attachPoint)
	{
		auto retval = WEAPON::GET_CURRENT_PED_WEAPON_ENTITY_INDEX(ped, attachPoint);
		return retval;
	}

	static bool LUA_NATIVE_WEAPON__ENABLE_WEAPON_RESTORE(Ped ped)
	{
		auto retval = WEAPON::_ENABLE_WEAPON_RESTORE(ped);
		return (bool)retval;
	}

	static Hash LUA_NATIVE_WEAPON_GET_PED_BACKUP_WEAPON(Ped ped, int attachPoint)
	{
		auto retval = WEAPON::GET_PED_BACKUP_WEAPON(ped, attachPoint);
		return retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_PED_CARRYING_BACKUP_WEAPON(Ped ped, int attachPoint)
	{
		auto retval = WEAPON::_IS_PED_CARRYING_BACKUP_WEAPON(ped, attachPoint);
		return (bool)retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_PED_WORST_WEAPON(Ped ped, bool p1, bool p2, bool p3)
	{
		auto retval = WEAPON::_GET_PED_WORST_WEAPON(ped, p1, p2, p3);
		return retval;
	}

	static Hash LUA_NATIVE_WEAPON_GET_BEST_PED_WEAPON(Ped ped, bool p1, bool p2)
	{
		auto retval = WEAPON::GET_BEST_PED_WEAPON(ped, p1, p2);
		return retval;
	}

	static Any LUA_NATIVE_WEAPON__GET_BEST_PED_WEAPON_IN_INVENTORY(Ped ped, Any p1, uintptr_t guidPrimary)
	{
		auto retval = WEAPON::_GET_BEST_PED_WEAPON_IN_INVENTORY(ped, p1, reinterpret_cast<void*>(guidPrimary));
		return retval;
	}

	static void LUA_NATIVE_WEAPON_GET_BEST_PED_SHORTARM_GUID(Ped ped, uintptr_t outGUID, bool p2, bool p3)
	{
		WEAPON::GET_BEST_PED_SHORTARM_GUID(ped, reinterpret_cast<void*>(outGUID), p2, p3);
	}

	static bool LUA_NATIVE_WEAPON_GET_PED_WEAPON_GUID_AT_ATTACH_POINT(Ped ped, int attachPoint, uintptr_t weaponGuid)
	{
		auto retval = WEAPON::GET_PED_WEAPON_GUID_AT_ATTACH_POINT(ped, attachPoint, reinterpret_cast<void*>(weaponGuid));
		return (bool)retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_BEST_PED_WEAPON_IN_GROUP(Ped ped, Hash weaponGroup, bool p2, bool p3)
	{
		auto retval = WEAPON::_GET_BEST_PED_WEAPON_IN_GROUP(ped, weaponGroup, p2, p3);
		return retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_DEFAULT_UNARMED_WEAPON_HASH(Ped ped)
	{
		auto retval = WEAPON::_GET_DEFAULT_UNARMED_WEAPON_HASH(ped);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__SET_AMMO_IN_TURRET(Vehicle vehicle, Hash turretHash, int ammo)
	{
		WEAPON::_SET_AMMO_IN_TURRET(vehicle, turretHash, ammo);
	}

	static bool LUA_NATIVE_WEAPON_SET_CURRENT_PED_VEHICLE_WEAPON(Ped ped, Hash weaponHash)
	{
		auto retval = WEAPON::SET_CURRENT_PED_VEHICLE_WEAPON(ped, weaponHash);
		return (bool)retval;
	}

	static std::tuple<bool, Hash> LUA_NATIVE_WEAPON_GET_CURRENT_PED_VEHICLE_WEAPON(Ped ped, Hash weaponHash)
	{
		auto retval = WEAPON::GET_CURRENT_PED_VEHICLE_WEAPON(ped, &weaponHash);
		std::tuple<bool, Hash> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = weaponHash;
		return return_values;
	}

	static bool LUA_NATIVE_WEAPON_IS_PED_ARMED(Ped ped, int flags)
	{
		auto retval = WEAPON::IS_PED_ARMED(ped, flags);
		return (bool)retval;
	}

	static Any LUA_NATIVE_WEAPON__0xA2091482ED42EF85(Any p0, Any p1)
	{
		auto retval = WEAPON::_0xA2091482ED42EF85(p0, p1);
		return retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_HOLSTER_STATE_CHANGING(Ped ped)
	{
		auto retval = WEAPON::_IS_WEAPON_HOLSTER_STATE_CHANGING(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_IS_WEAPON_VALID(Hash weaponHash)
	{
		auto retval = WEAPON::IS_WEAPON_VALID(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_AMMO_VALID(Hash ammoHash)
	{
		auto retval = WEAPON::_IS_AMMO_VALID(ammoHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__CAN_PED_ACCESS_MOUNT_WEAPONS(Ped ped)
	{
		auto retval = WEAPON::_CAN_PED_ACCESS_MOUNT_WEAPONS(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_IS_PED_CARRYING_WEAPON(Ped ped, Hash weaponHash)
	{
		auto retval = WEAPON::IS_PED_CARRYING_WEAPON(ped, weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_HAS_PED_GOT_WEAPON(Ped ped, Hash weaponHash, int p2, bool onlyCheckPlayerInventory)
	{
		auto retval = WEAPON::HAS_PED_GOT_WEAPON(ped, weaponHash, p2, onlyCheckPlayerInventory);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__0x07E1C35F0078C3F9(Ped ped, Hash weapon)
	{
		auto retval = WEAPON::_0x07E1C35F0078C3F9(ped, weapon);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_IS_PED_WEAPON_READY_TO_SHOOT(Ped ped)
	{
		auto retval = WEAPON::IS_PED_WEAPON_READY_TO_SHOOT(ped);
		return (bool)retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_PED_WEAPON_IN_SLOT(Ped ped, Hash slotHash)
	{
		auto retval = WEAPON::_GET_PED_WEAPON_IN_SLOT(ped, slotHash);
		return retval;
	}

	static void LUA_NATIVE_WEAPON_GIVE_DELAYED_WEAPON_TO_PED(Ped ped, Hash weaponHash, int ammoCount, bool p3, Hash addReason)
	{
		WEAPON::GIVE_DELAYED_WEAPON_TO_PED(ped, weaponHash, ammoCount, p3, addReason);
	}

	static void LUA_NATIVE_WEAPON_REMOVE_ALL_PED_WEAPONS(Ped ped, bool p1, bool p2)
	{
		WEAPON::REMOVE_ALL_PED_WEAPONS(ped, p1, p2);
	}

	static void LUA_NATIVE_WEAPON_REMOVE_WEAPON_FROM_PED(Ped ped, Hash weaponHash, bool p2, Hash removeReason)
	{
		WEAPON::REMOVE_WEAPON_FROM_PED(ped, weaponHash, p2, removeReason);
	}

	static void LUA_NATIVE_WEAPON__REMOVE_WEAPON_FROM_PED_BY_GUID(Ped ped, uintptr_t weaponGuid, Hash removeReason)
	{
		WEAPON::_REMOVE_WEAPON_FROM_PED_BY_GUID(ped, reinterpret_cast<void*>(weaponGuid), removeReason);
	}

	static void LUA_NATIVE_WEAPON_HIDE_PED_WEAPON_FOR_SCRIPTED_CUTSCENE(Ped ped, bool toggle)
	{
		WEAPON::HIDE_PED_WEAPON_FOR_SCRIPTED_CUTSCENE(ped, toggle);
	}

	static void LUA_NATIVE_WEAPON_SET_PED_CURRENT_WEAPON_VISIBLE(Ped ped, bool visible, bool deselectWeapon, bool p3, bool p4)
	{
		WEAPON::SET_PED_CURRENT_WEAPON_VISIBLE(ped, visible, deselectWeapon, p3, p4);
	}

	static void LUA_NATIVE_WEAPON__SET_PED_WEAPON_ATTACH_POINT_VISIBILITY(Ped ped, int attachPoint, bool visible)
	{
		WEAPON::_SET_PED_WEAPON_ATTACH_POINT_VISIBILITY(ped, attachPoint, visible);
	}

	static void LUA_NATIVE_WEAPON__SET_PED_ALL_WEAPONS_VISIBILITY(Ped ped, bool visible)
	{
		WEAPON::_SET_PED_ALL_WEAPONS_VISIBILITY(ped, visible);
	}

	static void LUA_NATIVE_WEAPON_SET_PED_DROPS_WEAPONS_WHEN_DEAD(Ped ped, bool toggle)
	{
		WEAPON::SET_PED_DROPS_WEAPONS_WHEN_DEAD(ped, toggle);
	}

	static void LUA_NATIVE_WEAPON__0x431240A58484D5D0(Ped ped, bool toggle)
	{
		WEAPON::_0x431240A58484D5D0(ped, toggle);
	}

	static void LUA_NATIVE_WEAPON__0x45E57FDD531C9477(Ped ped, bool toggle)
	{
		WEAPON::_0x45E57FDD531C9477(ped, toggle);
	}

	static void LUA_NATIVE_WEAPON__0xF08D8FEB455F2C8C(Ped ped, bool toggle)
	{
		WEAPON::_0xF08D8FEB455F2C8C(ped, toggle);
	}

	static void LUA_NATIVE_WEAPON__0x16D9841A85FA627E(Ped ped, bool toggle)
	{
		WEAPON::_0x16D9841A85FA627E(ped, toggle);
	}

	static std::tuple<bool, Vector3> LUA_NATIVE_WEAPON_GET_PED_LAST_WEAPON_IMPACT_COORD(Ped ped, Vector3 coords)
	{
		auto retval = WEAPON::GET_PED_LAST_WEAPON_IMPACT_COORD(ped, &coords);
		std::tuple<bool, Vector3> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = coords;
		return return_values;
	}

	static void LUA_NATIVE_WEAPON__CLEAR_PED_LAST_WEAPON_DAMAGE(Ped ped)
	{
		WEAPON::_CLEAR_PED_LAST_WEAPON_DAMAGE(ped);
	}

	static bool LUA_NATIVE_WEAPON__HAS_ENTITY_BEEN_DAMAGED_BY_WEAPON(Entity entity, Hash weaponName, int weaponType)
	{
		auto retval = WEAPON::_HAS_ENTITY_BEEN_DAMAGED_BY_WEAPON(entity, weaponName, weaponType);
		return (bool)retval;
	}

	static void LUA_NATIVE_WEAPON_SET_PED_DROPS_INVENTORY_WEAPON(Ped ped, Hash weaponHash, float xOffset, float yOffset, float zOffset, int ammoCount)
	{
		WEAPON::SET_PED_DROPS_INVENTORY_WEAPON(ped, weaponHash, xOffset, yOffset, zOffset, ammoCount);
	}

	static void LUA_NATIVE_WEAPON__0xB0FB9B196A3D13F0(Any p0, Any p1, Any p2)
	{
		WEAPON::_0xB0FB9B196A3D13F0(p0, p1, p2);
	}

	static void LUA_NATIVE_WEAPON__SET_ARROW_TRAIL_FX(Ped ped, Hash trailHash)
	{
		WEAPON::_SET_ARROW_TRAIL_FX(ped, trailHash);
	}

	static void LUA_NATIVE_WEAPON__0x63B83A526329AFBC(Any p0)
	{
		WEAPON::_0x63B83A526329AFBC(p0);
	}

	static Any LUA_NATIVE_WEAPON__MAKE_PED_RELOAD(Ped ped)
	{
		auto retval = WEAPON::_MAKE_PED_RELOAD(ped);
		return retval;
	}

	static Any LUA_NATIVE_WEAPON__REFILL_AMMO_IN_CURRENT_PED_WEAPON(Ped ped)
	{
		auto retval = WEAPON::_REFILL_AMMO_IN_CURRENT_PED_WEAPON(ped);
		return retval;
	}

	static Entity LUA_NATIVE_WEAPON_MAKE_PED_DROP_WEAPON(Ped ped, bool p1, int attachPoint, bool p3, bool p4)
	{
		auto retval = WEAPON::MAKE_PED_DROP_WEAPON(ped, p1, attachPoint, p3, p4);
		return retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_PED_CURRENT_HELD_WEAPON(Ped ped)
	{
		auto retval = WEAPON::_GET_PED_CURRENT_HELD_WEAPON(ped);
		return retval;
	}

	static void LUA_NATIVE_WEAPON_SET_ALLOW_ANY_WEAPON_DROP(Ped ped, bool toggle)
	{
		WEAPON::SET_ALLOW_ANY_WEAPON_DROP(ped, toggle);
	}

	static void LUA_NATIVE_WEAPON__0xA3716A77DCF17424(Any p0, Any p1, Any p2)
	{
		WEAPON::_0xA3716A77DCF17424(p0, p1, p2);
	}

	static void LUA_NATIVE_WEAPON__0x457B16951AD77C1B(Any p0)
	{
		WEAPON::_0x457B16951AD77C1B(p0);
	}

	static float LUA_NATIVE_WEAPON__GET_LOCKON_RANGE_CURRENT_WEAPON(Ped ped)
	{
		auto retval = WEAPON::_GET_LOCKON_RANGE_CURRENT_WEAPON(ped);
		return retval;
	}

	static float LUA_NATIVE_WEAPON__GET_MAX_LOCKON_DISTANCE_OF_CURRENT_PED_WEAPON(Ped ped)
	{
		auto retval = WEAPON::_GET_MAX_LOCKON_DISTANCE_OF_CURRENT_PED_WEAPON(ped);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__REMOVE_WEAPON_COMPONENT_FROM_PED(Ped ped, Hash componentHash, Hash weaponHash)
	{
		WEAPON::_REMOVE_WEAPON_COMPONENT_FROM_PED(ped, componentHash, weaponHash);
	}

	static bool LUA_NATIVE_WEAPON__HAS_PED_GOT_WEAPON_COMPONENT(Ped ped, Hash componentHash, Hash weaponHash)
	{
		auto retval = WEAPON::_HAS_PED_GOT_WEAPON_COMPONENT(ped, componentHash, weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_PED_CURRENT_WEAPON_HOLSTERED(Ped ped)
	{
		auto retval = WEAPON::_IS_PED_CURRENT_WEAPON_HOLSTERED(ped);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_PED_CARRYING_WEAPON_SNIPER_AT_ATTACH_POINT(Ped ped, int attachPoint)
	{
		auto retval = WEAPON::_IS_PED_CARRYING_WEAPON_SNIPER_AT_ATTACH_POINT(ped, attachPoint);
		return (bool)retval;
	}

	static void LUA_NATIVE_WEAPON__REQUEST_WEAPON_ASSET(Hash weaponHash, int p1, bool p2)
	{
		WEAPON::_REQUEST_WEAPON_ASSET(weaponHash, p1, p2);
	}

	static bool LUA_NATIVE_WEAPON__HAS_WEAPON_ASSET_LOADED(Hash weaponHash)
	{
		auto retval = WEAPON::_HAS_WEAPON_ASSET_LOADED(weaponHash);
		return (bool)retval;
	}

	static void LUA_NATIVE_WEAPON__REMOVE_WEAPON_ASSET(Hash weaponHash)
	{
		WEAPON::_REMOVE_WEAPON_ASSET(weaponHash);
	}

	static void LUA_NATIVE_WEAPON__0xE9B3FEC825668291(Any p0, Any p1, Any p2)
	{
		WEAPON::_0xE9B3FEC825668291(p0, p1, p2);
	}

	static Any LUA_NATIVE_WEAPON__0x9CCA3131E6B53C68(Any p0, Any p1, Any p2)
	{
		auto retval = WEAPON::_0x9CCA3131E6B53C68(p0, p1, p2);
		return retval;
	}

	static const char* LUA_NATIVE_WEAPON__GET_WEAPON_NAME_2(Hash weaponHash)
	{
		auto retval = WEAPON::_GET_WEAPON_NAME_2(weaponHash);
		return retval;
	}

	static const char* LUA_NATIVE_WEAPON__GET_WEAPON_NAME(Hash weaponHash)
	{
		auto retval = WEAPON::_GET_WEAPON_NAME(weaponHash);
		return retval;
	}

	static const char* LUA_NATIVE_WEAPON__GET_WEAPON_NAME_WITH_PERMANENT_DEGRADATION(Hash weaponHash, float permanentDegradationLevel)
	{
		auto retval = WEAPON::_GET_WEAPON_NAME_WITH_PERMANENT_DEGRADATION(weaponHash, permanentDegradationLevel);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__SET_INSTANTLY_STORE_LONGARMS_ON_DISMOUNT(Ped ped, bool storeLongarms, int p2)
	{
		WEAPON::_SET_INSTANTLY_STORE_LONGARMS_ON_DISMOUNT(ped, storeLongarms, p2);
	}

	static bool LUA_NATIVE_WEAPON__GET_LONGARMS_INSTANTLY_STORE_ON_DISMOUNT(Ped ped, int p1)
	{
		auto retval = WEAPON::_GET_LONGARMS_INSTANTLY_STORE_ON_DISMOUNT(ped, p1);
		return (bool)retval;
	}

	static void LUA_NATIVE_WEAPON__0x641351E9AD103890(Any p0, Any p1)
	{
		WEAPON::_0x641351E9AD103890(p0, p1);
	}

	static void LUA_NATIVE_WEAPON_SET_INSTANTLY_EQUIP_WEAPON_PICKUPS(Ped ped, bool toggle)
	{
		WEAPON::SET_INSTANTLY_EQUIP_WEAPON_PICKUPS(ped, toggle);
	}

	static void LUA_NATIVE_WEAPON__SET_FORCE_AUTO_EQUIP(Ped ped, bool toggle)
	{
		WEAPON::_SET_FORCE_AUTO_EQUIP(ped, toggle);
	}

	static void LUA_NATIVE_WEAPON__SEND_WEAPON_TO_INVENTORY(Ped ped, Hash weaponHash)
	{
		WEAPON::_SEND_WEAPON_TO_INVENTORY(ped, weaponHash);
	}

	static void LUA_NATIVE_WEAPON__ATTACH_WEAPON_TO_HORSE_HOLSTER(Ped horse, Hash weaponHash, Ped ownerPed)
	{
		WEAPON::_ATTACH_WEAPON_TO_HORSE_HOLSTER(horse, weaponHash, ownerPed);
	}

	static void LUA_NATIVE_WEAPON__DELETE_WEAPON_OBJECTS_ON_HORSE(Ped horse)
	{
		WEAPON::_DELETE_WEAPON_OBJECTS_ON_HORSE(horse);
	}

	static Hash LUA_NATIVE_WEAPON__GET_WEAPON_FROM_HORSE_HOLSTER(Ped horse)
	{
		auto retval = WEAPON::_GET_WEAPON_FROM_HORSE_HOLSTER(horse);
		return retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_WEAPON_STAT_ID(Hash weaponHash)
	{
		auto retval = WEAPON::_GET_WEAPON_STAT_ID(weaponHash);
		return retval;
	}

	static bool LUA_NATIVE_WEAPON__HAS_ENTITY_BEEN_DAMAGED_BY_WEAPON_RECENTLY(Entity entity, Hash weaponHash, int ms)
	{
		auto retval = WEAPON::_HAS_ENTITY_BEEN_DAMAGED_BY_WEAPON_RECENTLY(entity, weaponHash, ms);
		return (bool)retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_PED_HOGTIE_WEAPON(Ped ped)
	{
		auto retval = WEAPON::_GET_PED_HOGTIE_WEAPON(ped);
		return retval;
	}

	static Object LUA_NATIVE_WEAPON__CREATE_WEAPON_OBJECT(Hash weaponHash, int ammoCount, float x, float y, float z, bool showWorldModel, float scale)
	{
		auto retval = WEAPON::_CREATE_WEAPON_OBJECT(weaponHash, ammoCount, x, y, z, showWorldModel, scale);
		return retval;
	}

	static void LUA_NATIVE_WEAPON_REMOVE_WEAPON_COMPONENT_FROM_WEAPON_OBJECT(Object weaponObject, Hash component)
	{
		WEAPON::REMOVE_WEAPON_COMPONENT_FROM_WEAPON_OBJECT(weaponObject, component);
	}

	static bool LUA_NATIVE_WEAPON_HAS_WEAPON_GOT_WEAPON_COMPONENT(Object weapon, Hash addonHash)
	{
		auto retval = WEAPON::HAS_WEAPON_GOT_WEAPON_COMPONENT(weapon, addonHash);
		return (bool)retval;
	}

	static Object LUA_NATIVE_WEAPON__GIVE_WEAPON_COMPONENT_TO_WEAPON_OBJECT(Object weaponObject, Ped ped, Hash componentHash, bool p3)
	{
		WEAPON::_GIVE_WEAPON_COMPONENT_TO_WEAPON_OBJECT(&weaponObject, ped, componentHash, p3);
		return weaponObject;
	}

	static Object LUA_NATIVE_WEAPON__GET_WEAPON_OBJECT_FROM_PED(Ped ped, bool p1)
	{
		auto retval = WEAPON::_GET_WEAPON_OBJECT_FROM_PED(ped, p1);
		return retval;
	}

	static Object LUA_NATIVE_WEAPON__GET_PED_WEAPON_OBJECT(Ped ped, bool p1)
	{
		auto retval = WEAPON::_GET_PED_WEAPON_OBJECT(ped, p1);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__GIVE_WEAPON_COMPONENT_TO_ENTITY(Entity entity, Hash componentHash, Hash weaponHash, bool p3)
	{
		WEAPON::_GIVE_WEAPON_COMPONENT_TO_ENTITY(entity, componentHash, weaponHash, p3);
	}

	static void LUA_NATIVE_WEAPON__SET_PROJECTILE_FUSE_TIME(Entity projectile, float time)
	{
		WEAPON::_SET_PROJECTILE_FUSE_TIME(projectile, time);
	}

	static void LUA_NATIVE_WEAPON__SET_PROJECTILE_EFFECT_RADIUS(Entity projectile, float radius)
	{
		WEAPON::_SET_PROJECTILE_EFFECT_RADIUS(projectile, radius);
	}

	static void LUA_NATIVE_WEAPON__0x74C2365FDD1BB48F(Any p0, Any p1)
	{
		WEAPON::_0x74C2365FDD1BB48F(p0, p1);
	}

	static void LUA_NATIVE_WEAPON__REGISTER_WEAPON_OBJECT_FOR_IGNITION(Entity weaponObject)
	{
		WEAPON::_REGISTER_WEAPON_OBJECT_FOR_IGNITION(weaponObject);
	}

	static std::tuple<bool, Entity> LUA_NATIVE_WEAPON__GET_PROJECTILE_IGNITED_IN_VOLUME(Volume volume, Entity outEntity)
	{
		auto retval = WEAPON::_GET_PROJECTILE_IGNITED_IN_VOLUME(volume, &outEntity);
		std::tuple<bool, Entity> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outEntity;
		return return_values;
	}

	static std::tuple<bool, Entity> LUA_NATIVE_WEAPON__GET_PROJECTILE_IN_VOLUME(Volume volume, Entity outEntity)
	{
		auto retval = WEAPON::_GET_PROJECTILE_IN_VOLUME(volume, &outEntity);
		std::tuple<bool, Entity> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outEntity;
		return return_values;
	}

	static Hash LUA_NATIVE_WEAPON__GET_WEAPON_GUN_SPINNING_WEAPON_EMOTE_TRICK_TYPE_HASH(Hash emote, int weaponEmoteTrickType)
	{
		auto retval = WEAPON::_GET_WEAPON_GUN_SPINNING_WEAPON_EMOTE_TRICK_TYPE_HASH(emote, weaponEmoteTrickType);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__SET_ACTIVE_GUN_SPINNING_EQUIP_KIT_EMOTE_TWIRL(Ped ped, Hash emote)
	{
		WEAPON::_SET_ACTIVE_GUN_SPINNING_EQUIP_KIT_EMOTE_TWIRL(ped, emote);
	}

	static Hash LUA_NATIVE_WEAPON__GET_PED_GUN_SPINNING_EQUIPPED_KIT_EMOTE_TWIRL(Ped ped)
	{
		auto retval = WEAPON::_GET_PED_GUN_SPINNING_EQUIPPED_KIT_EMOTE_TWIRL(ped);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__SET_ACTIVE_GUN_SPINNING_KIT_EMOTE_TWIRL(Ped ped, int weaponEmoteTrickType, Hash spin)
	{
		WEAPON::_SET_ACTIVE_GUN_SPINNING_KIT_EMOTE_TWIRL(ped, weaponEmoteTrickType, spin);
	}

	static Hash LUA_NATIVE_WEAPON__GET_PED_GUN_SPINNING_HASH_FROM_WEAPON_EMOTE_VARIATION(Ped ped, int weaponEmoteVariation)
	{
		auto retval = WEAPON::_GET_PED_GUN_SPINNING_HASH_FROM_WEAPON_EMOTE_VARIATION(ped, weaponEmoteVariation);
		return retval;
	}

	static int LUA_NATIVE_WEAPON__GET_WEAPON_EMOTE_VARIATION(Ped ped, int variation)
	{
		auto retval = WEAPON::_GET_WEAPON_EMOTE_VARIATION(ped, variation);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__SET_GUN_SPINNING_INVENTORY_SLOT_ID_ACTIVATE(Ped ped, int emoteType)
	{
		WEAPON::_SET_GUN_SPINNING_INVENTORY_SLOT_ID_ACTIVATE(ped, emoteType);
	}

	static bool LUA_NATIVE_WEAPON__GET_CAN_TWIRL_WEAPON(Hash weaponHash)
	{
		auto retval = WEAPON::_GET_CAN_TWIRL_WEAPON(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__GET_CORRECT_KIT_EMOTE_TWIRL_GUN(Ped ped, uintptr_t weaponGuid)
	{
		auto retval = WEAPON::_GET_CORRECT_KIT_EMOTE_TWIRL_GUN(ped, reinterpret_cast<void*>(weaponGuid));
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__GET_CAN_SWITCH_WEAPON(Ped ped)
	{
		auto retval = WEAPON::_GET_CAN_SWITCH_WEAPON(ped);
		return (bool)retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_DEFAULT_PED_WEAPON_COLLECTION(Hash pedModel)
	{
		auto retval = WEAPON::_GET_DEFAULT_PED_WEAPON_COLLECTION(pedModel);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__GIVE_WEAPON_COLLECTION_TO_PED(Ped ped, Hash weaponCollection)
	{
		WEAPON::_GIVE_WEAPON_COLLECTION_TO_PED(ped, weaponCollection);
	}

	static bool LUA_NATIVE_WEAPON__0xF252A85B8F3F8C58(Hash weaponCollection, Hash dualwieldVariant)
	{
		auto retval = WEAPON::_0xF252A85B8F3F8C58(weaponCollection, dualwieldVariant);
		return (bool)retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_WEAPON_FROM_DEFAULT_PED_WEAPON_COLLECTION(Hash weaponCollection, Hash weaponGroup)
	{
		auto retval = WEAPON::_GET_WEAPON_FROM_DEFAULT_PED_WEAPON_COLLECTION(weaponCollection, weaponGroup);
		return retval;
	}

	static Any LUA_NATIVE_WEAPON__0xF2F585411E748B9C(Any p0, Any p1)
	{
		auto retval = WEAPON::_0xF2F585411E748B9C(p0, p1);
		return retval;
	}

	static int LUA_NATIVE_WEAPON_GET_WEAPON_CLIP_SIZE(Hash weaponHash)
	{
		auto retval = WEAPON::GET_WEAPON_CLIP_SIZE(weaponHash);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__0xA769D753922B031B(Any p0, Any p1, Any p2)
	{
		WEAPON::_0xA769D753922B031B(p0, p1, p2);
	}

	static void LUA_NATIVE_WEAPON__0xC5899C4CD2E2495D(Any p0)
	{
		WEAPON::_0xC5899C4CD2E2495D(p0);
	}

	static bool LUA_NATIVE_WEAPON_GET_ALLOW_DUAL_WIELD(Ped ped)
	{
		auto retval = WEAPON::GET_ALLOW_DUAL_WIELD(ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_WEAPON__SET_ALLOW_DUAL_WIELD(Ped ped, bool allow)
	{
		WEAPON::_SET_ALLOW_DUAL_WIELD(ped, allow);
	}

	static bool LUA_NATIVE_WEAPON__EXPLODE_PED_AMMO_TYPE(Ped ped, Hash ammoHash)
	{
		auto retval = WEAPON::_EXPLODE_PED_AMMO_TYPE(ped, ammoHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_KNIFE(Hash weaponHash)
	{
		auto retval = WEAPON::_IS_WEAPON_KNIFE(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_IS_WEAPON_REVOLVER(Hash weaponHash)
	{
		auto retval = WEAPON::IS_WEAPON_REVOLVER(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_IS_WEAPON_PISTOL(Hash weaponHash)
	{
		auto retval = WEAPON::IS_WEAPON_PISTOL(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_IS_WEAPON_REPEATER(Hash weaponHash)
	{
		auto retval = WEAPON::IS_WEAPON_REPEATER(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_IS_WEAPON_RIFLE(Hash weaponHash)
	{
		auto retval = WEAPON::IS_WEAPON_RIFLE(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_IS_WEAPON_SHOTGUN(Hash weaponHash)
	{
		auto retval = WEAPON::IS_WEAPON_SHOTGUN(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_SNIPER(Hash weaponHash)
	{
		auto retval = WEAPON::_IS_WEAPON_SNIPER(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_IS_WEAPON_MELEE_WEAPON(Hash weaponHash)
	{
		auto retval = WEAPON::IS_WEAPON_MELEE_WEAPON(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_THROWABLE(Hash weaponHash)
	{
		auto retval = WEAPON::_IS_WEAPON_THROWABLE(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_LASSO(Hash weaponHash)
	{
		auto retval = WEAPON::_IS_WEAPON_LASSO(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_BINOCULARS(Hash weaponHash)
	{
		auto retval = WEAPON::_IS_WEAPON_BINOCULARS(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_IS_WEAPON_A_GUN(Hash weaponHash)
	{
		auto retval = WEAPON::IS_WEAPON_A_GUN(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_TWO_HANDED(Hash weaponHash)
	{
		auto retval = WEAPON::_IS_WEAPON_TWO_HANDED(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_ONE_HANDED(Hash weaponHash)
	{
		auto retval = WEAPON::_IS_WEAPON_ONE_HANDED(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_SILENT(Hash weaponHash)
	{
		auto retval = WEAPON::_IS_WEAPON_SILENT(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_WEAPON_CLOSE_RANGE(Hash weaponHash)
	{
		auto retval = WEAPON::_IS_WEAPON_CLOSE_RANGE(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_AMMO_SILENT(Hash ammoHash)
	{
		auto retval = WEAPON::_IS_AMMO_SILENT(ammoHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_AMMO_SILENT_2(Hash ammoHash)
	{
		auto retval = WEAPON::_IS_AMMO_SILENT_2(ammoHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON_SHOULD_WEAPON_BE_DISCARDED_WHEN_SWAPPED(Hash weaponHash)
	{
		auto retval = WEAPON::SHOULD_WEAPON_BE_DISCARDED_WHEN_SWAPPED(weaponHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__DOES_PED_HAVE_REVOLVER(Ped ped, bool p1)
	{
		auto retval = WEAPON::_DOES_PED_HAVE_REVOLVER(ped, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__DOES_PED_HAVE_PISTOL(Ped ped, bool p1)
	{
		auto retval = WEAPON::_DOES_PED_HAVE_PISTOL(ped, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__DOES_PED_HAVE_REPEATER(Ped ped, bool p1)
	{
		auto retval = WEAPON::_DOES_PED_HAVE_REPEATER(ped, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__DOES_PED_HAVE_RIFLE(Ped ped, bool p1)
	{
		auto retval = WEAPON::_DOES_PED_HAVE_RIFLE(ped, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__DOES_PED_HAVE_SHOTGUN(Ped ped, bool p1)
	{
		auto retval = WEAPON::_DOES_PED_HAVE_SHOTGUN(ped, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_WEAPON__DOES_PED_HAVE_SNIPER(Ped ped, bool p1)
	{
		auto retval = WEAPON::_DOES_PED_HAVE_SNIPER(ped, p1);
		return (bool)retval;
	}

	static float LUA_NATIVE_WEAPON__GET_WEAPON_DAMAGE(Object weaponObject)
	{
		auto retval = WEAPON::_GET_WEAPON_DAMAGE(weaponObject);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__SET_WEAPON_DAMAGE(Object weaponObject, float level, bool p2)
	{
		WEAPON::_SET_WEAPON_DAMAGE(weaponObject, level, p2);
	}

	static float LUA_NATIVE_WEAPON__GET_WEAPON_DIRT(Object weaponObject)
	{
		auto retval = WEAPON::_GET_WEAPON_DIRT(weaponObject);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__SET_WEAPON_DIRT(Object weaponObject, float level, bool p2)
	{
		WEAPON::_SET_WEAPON_DIRT(weaponObject, level, p2);
	}

	static float LUA_NATIVE_WEAPON__GET_WEAPON_SOOT(Object weaponObject)
	{
		auto retval = WEAPON::_GET_WEAPON_SOOT(weaponObject);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__SET_WEAPON_SOOT(Object weaponObject, float level, bool p2)
	{
		WEAPON::_SET_WEAPON_SOOT(weaponObject, level, p2);
	}

	static void LUA_NATIVE_WEAPON__SET_WEAPON_LEVEL_THRESHOLD(Object weaponObject, float threshold)
	{
		WEAPON::_SET_WEAPON_LEVEL_THRESHOLD(weaponObject, threshold);
	}

	static float LUA_NATIVE_WEAPON_GET_WEAPON_DEGRADATION(Object weaponObject)
	{
		auto retval = WEAPON::GET_WEAPON_DEGRADATION(weaponObject);
		return retval;
	}

	static float LUA_NATIVE_WEAPON_GET_WEAPON_PERMANENT_DEGRADATION(Object weaponObject)
	{
		auto retval = WEAPON::GET_WEAPON_PERMANENT_DEGRADATION(weaponObject);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__SET_WEAPON_DEGRADATION(Object weaponObject, float level)
	{
		WEAPON::_SET_WEAPON_DEGRADATION(weaponObject, level);
	}

	static void LUA_NATIVE_WEAPON__LISTEN_PROJECTILE_HIT_EVENTS(bool listen)
	{
		WEAPON::_LISTEN_PROJECTILE_HIT_EVENTS(listen);
	}

	static float LUA_NATIVE_WEAPON__GET_WEAPON_SCALE(Object weaponObject)
	{
		auto retval = WEAPON::_GET_WEAPON_SCALE(weaponObject);
		return retval;
	}

	static void LUA_NATIVE_WEAPON__SET_WEAPON_SCALE(Object weaponObject, float scale)
	{
		WEAPON::_SET_WEAPON_SCALE(weaponObject, scale);
	}

	static bool LUA_NATIVE_WEAPON__GET_WEAPON_HAS_MULTIPLE_AMMO_TYPES(Hash weaponHash)
	{
		auto retval = WEAPON::_GET_WEAPON_HAS_MULTIPLE_AMMO_TYPES(weaponHash);
		return (bool)retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_AMMO_RECOMMENDED_TYPE_FOR_WEAPON(Hash weaponHash)
	{
		auto retval = WEAPON::_GET_AMMO_RECOMMENDED_TYPE_FOR_WEAPON(weaponHash);
		return retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_CURRENT_PED_WEAPON_AMMO_TYPE(Ped ped, Object weaponObject)
	{
		auto retval = WEAPON::_GET_CURRENT_PED_WEAPON_AMMO_TYPE(ped, weaponObject);
		return retval;
	}

	static Hash LUA_NATIVE_WEAPON__GET_CURRENT_AMMO_TYPE_FROM_GUID(Ped ped, uintptr_t weaponGuid)
	{
		auto retval = WEAPON::_GET_CURRENT_AMMO_TYPE_FROM_GUID(ped, reinterpret_cast<void*>(weaponGuid));
		return retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_AMMO_TYPE_VALID_FOR_WEAPON(Hash weaponHash, Hash ammoHash)
	{
		auto retval = WEAPON::_IS_AMMO_TYPE_VALID_FOR_WEAPON(weaponHash, ammoHash);
		return (bool)retval;
	}

	static void LUA_NATIVE_WEAPON__SET_AMMO_TYPE_FOR_PED_WEAPON(Ped ped, Hash weaponHash, Hash ammoHash)
	{
		WEAPON::_SET_AMMO_TYPE_FOR_PED_WEAPON(ped, weaponHash, ammoHash);
	}

	static void LUA_NATIVE_WEAPON__0x183CE355115B6E75(Any p0, Any p1)
	{
		WEAPON::_0x183CE355115B6E75(p0, p1);
	}

	static void LUA_NATIVE_WEAPON__SET_AMMO_TYPE_FOR_PED_WEAPON_INVENTORY(Ped ped, uintptr_t weaponInventoryUid, Hash ammoHash)
	{
		WEAPON::_SET_AMMO_TYPE_FOR_PED_WEAPON_INVENTORY(ped, reinterpret_cast<void*>(weaponInventoryUid), ammoHash);
	}

	static void LUA_NATIVE_WEAPON__DISABLE_AMMO_TYPE_FOR_PED_WEAPON(Ped ped, Hash weaponHash, Hash ammoHash)
	{
		WEAPON::_DISABLE_AMMO_TYPE_FOR_PED_WEAPON(ped, weaponHash, ammoHash);
	}

	static void LUA_NATIVE_WEAPON__DISABLE_AMMO_TYPE_FOR_PED(Ped ped, Hash ammoHash)
	{
		WEAPON::_DISABLE_AMMO_TYPE_FOR_PED(ped, ammoHash);
	}

	static void LUA_NATIVE_WEAPON__DISABLE_ALL_SPECIAL_AMMO_FOR_PED(Ped ped, Hash weaponHash)
	{
		WEAPON::_DISABLE_ALL_SPECIAL_AMMO_FOR_PED(ped, weaponHash);
	}

	static void LUA_NATIVE_WEAPON__ENABLE_AMMO_TYPE_FOR_PED_WEAPON(Ped ped, Hash weaponHash, Hash ammoHash)
	{
		WEAPON::_ENABLE_AMMO_TYPE_FOR_PED_WEAPON(ped, weaponHash, ammoHash);
	}

	static void LUA_NATIVE_WEAPON__ENABLE_AMMO_TYPE_FOR_PED(Ped ped, Hash weaponHash)
	{
		WEAPON::_ENABLE_AMMO_TYPE_FOR_PED(ped, weaponHash);
	}

	static void LUA_NATIVE_WEAPON__ENABLE_ALL_SPECIAL_AMMO_FOR_PED(Ped ped, Hash weaponHash)
	{
		WEAPON::_ENABLE_ALL_SPECIAL_AMMO_FOR_PED(ped, weaponHash);
	}

	static void LUA_NATIVE_WEAPON__0xD53846B9C931C181(Any p0, Any p1, Any p2)
	{
		WEAPON::_0xD53846B9C931C181(p0, p1, p2);
	}

	static void LUA_NATIVE_WEAPON__0x000FA7A4A8443AF7(Any p0)
	{
		WEAPON::_0x000FA7A4A8443AF7(p0);
	}

	static void LUA_NATIVE_WEAPON__0xECBB26529A737EF6(Any p0)
	{
		WEAPON::_0xECBB26529A737EF6(p0);
	}

	static int LUA_NATIVE_WEAPON__GET_WEAPON_ATTACH_POINT(Ped ped, int attachPoint)
	{
		auto retval = WEAPON::_GET_WEAPON_ATTACH_POINT(ped, attachPoint);
		return retval;
	}

	static int LUA_NATIVE_WEAPON__GET_AMMO_IN_PED_WEAPON_FROM_GUID(Ped ped, uintptr_t itemGuid)
	{
		auto retval = WEAPON::_GET_AMMO_IN_PED_WEAPON_FROM_GUID(ped, reinterpret_cast<void*>(itemGuid));
		return retval;
	}

	static void LUA_NATIVE_WEAPON_SET_CURRENT_PED_WEAPON_BY_GUID(Ped ped, uintptr_t weaponUid, bool p2, bool p3, bool p4, bool p5)
	{
		WEAPON::SET_CURRENT_PED_WEAPON_BY_GUID(ped, reinterpret_cast<void*>(weaponUid), p2, p3, p4, p5);
	}

	static void LUA_NATIVE_WEAPON_SET_PLAYER_PED_QUICK_SWAP_WEAPON_BY_GUID(Ped ped, uintptr_t guidPrimary, uintptr_t guidSecondary)
	{
		WEAPON::SET_PLAYER_PED_QUICK_SWAP_WEAPON_BY_GUID(ped, reinterpret_cast<void*>(guidPrimary), reinterpret_cast<void*>(guidSecondary));
	}

	static void LUA_NATIVE_WEAPON__GET_PLAYER_PED_QUICK_SWAP_WEAPON_BY_GUID(Ped ped, uintptr_t guidPrimary, uintptr_t guidSecondary)
	{
		WEAPON::_GET_PLAYER_PED_QUICK_SWAP_WEAPON_BY_GUID(ped, reinterpret_cast<void*>(guidPrimary), reinterpret_cast<void*>(guidSecondary));
	}

	static bool LUA_NATIVE_WEAPON__GET_IS_PED_TAKING_POISON_GAS_DAMAGE(Ped ped)
	{
		auto retval = WEAPON::_GET_IS_PED_TAKING_POISON_GAS_DAMAGE(ped);
		return (bool)retval;
	}

	static int LUA_NATIVE_WEAPON__GET_NUM_PEDS_RESTRAINED_FROM_BOLAS(Ped ped)
	{
		auto retval = WEAPON::_GET_NUM_PEDS_RESTRAINED_FROM_BOLAS(ped);
		return retval;
	}

	static bool LUA_NATIVE_WEAPON__IS_TARGET_PED_CONSTRAINED_BY_PED_USING_BOLAS(Ped ped, Ped targetPed)
	{
		auto retval = WEAPON::_IS_TARGET_PED_CONSTRAINED_BY_PED_USING_BOLAS(ped, targetPed);
		return (bool)retval;
	}

	static int LUA_NATIVE_WEAPON__GET_DEFAULT_WEAPON_ATTACH_POINT(Hash weaponHash)
	{
		auto retval = WEAPON::_GET_DEFAULT_WEAPON_ATTACH_POINT(weaponHash);
		return retval;
	}

	void RegisterNatives_WEAPON(sol::state& L)
	{
		auto WEAPON = L["WEAPON"].get_or_create<sol::table>();
		WEAPON.set_function("_GET_WEAPON_UNLOCK", LUA_NATIVE_WEAPON__GET_WEAPON_UNLOCK);
		WEAPON.set_function("_ADD_AMMO_TO_PED", LUA_NATIVE_WEAPON__ADD_AMMO_TO_PED);
		WEAPON.set_function("_ADD_AMMO_TO_PED_BY_TYPE", LUA_NATIVE_WEAPON__ADD_AMMO_TO_PED_BY_TYPE);
		WEAPON.set_function("_REMOVE_AMMO_FROM_PED", LUA_NATIVE_WEAPON__REMOVE_AMMO_FROM_PED);
		WEAPON.set_function("_REMOVE_AMMO_FROM_PED_BY_TYPE", LUA_NATIVE_WEAPON__REMOVE_AMMO_FROM_PED_BY_TYPE);
		WEAPON.set_function("_REMOVE_ALL_PED_AMMO", LUA_NATIVE_WEAPON__REMOVE_ALL_PED_AMMO);
		WEAPON.set_function("SET_PED_AMMO", LUA_NATIVE_WEAPON_SET_PED_AMMO);
		WEAPON.set_function("_SET_VEHICLE_WEAPON_RELOAD_MODE", LUA_NATIVE_WEAPON__SET_VEHICLE_WEAPON_RELOAD_MODE);
		WEAPON.set_function("_0x9409C62504A8F9E9", LUA_NATIVE_WEAPON__0x9409C62504A8F9E9);
		WEAPON.set_function("_SET_VEHICLE_WEAPON_HEADING_LIMITS", LUA_NATIVE_WEAPON__SET_VEHICLE_WEAPON_HEADING_LIMITS);
		WEAPON.set_function("_SET_VEHICLE_WEAPON_HEADING_LIMITS_2", LUA_NATIVE_WEAPON__SET_VEHICLE_WEAPON_HEADING_LIMITS_2);
		WEAPON.set_function("SET_VEHICLE_WEAPON_HEADING", LUA_NATIVE_WEAPON_SET_VEHICLE_WEAPON_HEADING);
		WEAPON.set_function("SET_PED_INFINITE_AMMO", LUA_NATIVE_WEAPON_SET_PED_INFINITE_AMMO);
		WEAPON.set_function("_SET_PED_INFINITE_AMMO_CLIP", LUA_NATIVE_WEAPON__SET_PED_INFINITE_AMMO_CLIP);
		WEAPON.set_function("GET_AMMO_IN_PED_WEAPON", LUA_NATIVE_WEAPON_GET_AMMO_IN_PED_WEAPON);
		WEAPON.set_function("GET_MAX_AMMO_IN_CLIP", LUA_NATIVE_WEAPON_GET_MAX_AMMO_IN_CLIP);
		WEAPON.set_function("GET_AMMO_IN_CLIP", LUA_NATIVE_WEAPON_GET_AMMO_IN_CLIP);
		WEAPON.set_function("_GET_AMMO_IN_CLIP_BY_INVENTORY_UID", LUA_NATIVE_WEAPON__GET_AMMO_IN_CLIP_BY_INVENTORY_UID);
		WEAPON.set_function("SET_AMMO_IN_CLIP", LUA_NATIVE_WEAPON_SET_AMMO_IN_CLIP);
		WEAPON.set_function("_REFILL_AMMO_IN_CLIP", LUA_NATIVE_WEAPON__REFILL_AMMO_IN_CLIP);
		WEAPON.set_function("GET_MAX_AMMO", LUA_NATIVE_WEAPON_GET_MAX_AMMO);
		WEAPON.set_function("SET_PED_AMMO_BY_TYPE", LUA_NATIVE_WEAPON_SET_PED_AMMO_BY_TYPE);
		WEAPON.set_function("GET_PED_AMMO_BY_TYPE", LUA_NATIVE_WEAPON_GET_PED_AMMO_BY_TYPE);
		WEAPON.set_function("SET_PED_AMMO_TO_DROP", LUA_NATIVE_WEAPON_SET_PED_AMMO_TO_DROP);
		WEAPON.set_function("_GET_AMMO_TYPE_FOR_WEAPON", LUA_NATIVE_WEAPON__GET_AMMO_TYPE_FOR_WEAPON);
		WEAPON.set_function("GET_PED_AMMO_TYPE_FROM_WEAPON", LUA_NATIVE_WEAPON_GET_PED_AMMO_TYPE_FROM_WEAPON);
		WEAPON.set_function("_GET_WEAPON_TYPE_FROM_AMMO_TYPE", LUA_NATIVE_WEAPON__GET_WEAPON_TYPE_FROM_AMMO_TYPE);
		WEAPON.set_function("_GET_WEAPON_COMPONENT_TYPE_MODEL", LUA_NATIVE_WEAPON__GET_WEAPON_COMPONENT_TYPE_MODEL);
		WEAPON.set_function("_GET_WEAPONTYPE_MODEL", LUA_NATIVE_WEAPON__GET_WEAPONTYPE_MODEL);
		WEAPON.set_function("_GET_WEAPONTYPE_SLOT", LUA_NATIVE_WEAPON__GET_WEAPONTYPE_SLOT);
		WEAPON.set_function("GET_WEAPONTYPE_GROUP", LUA_NATIVE_WEAPON_GET_WEAPONTYPE_GROUP);
		WEAPON.set_function("_0xF8204EF17410BF43", LUA_NATIVE_WEAPON__0xF8204EF17410BF43);
		WEAPON.set_function("_IS_WEAPON_KIT", LUA_NATIVE_WEAPON__IS_WEAPON_KIT);
		WEAPON.set_function("_IS_WEAPON_KIT_2", LUA_NATIVE_WEAPON__IS_WEAPON_KIT_2);
		WEAPON.set_function("IS_WEAPON_BOW", LUA_NATIVE_WEAPON_IS_WEAPON_BOW);
		WEAPON.set_function("_IS_WEAPON_LANTERN", LUA_NATIVE_WEAPON__IS_WEAPON_LANTERN);
		WEAPON.set_function("_IS_WEAPON_TORCH", LUA_NATIVE_WEAPON__IS_WEAPON_TORCH);
		WEAPON.set_function("GIVE_WEAPON_TO_PED_WITH_OPTIONS", LUA_NATIVE_WEAPON_GIVE_WEAPON_TO_PED_WITH_OPTIONS);
		WEAPON.set_function("GIVE_WEAPON_TO_PED", LUA_NATIVE_WEAPON_GIVE_WEAPON_TO_PED);
		WEAPON.set_function("_SET_FORCE_CURRENT_WEAPON_INTO_COCKED_STATE", LUA_NATIVE_WEAPON__SET_FORCE_CURRENT_WEAPON_INTO_COCKED_STATE);
		WEAPON.set_function("_GET_WEAPON_REPLACED_HASH", LUA_NATIVE_WEAPON__GET_WEAPON_REPLACED_HASH);
		WEAPON.set_function("_HOLSTER_PED_WEAPONS", LUA_NATIVE_WEAPON__HOLSTER_PED_WEAPONS);
		WEAPON.set_function("_HIDE_PED_WEAPONS", LUA_NATIVE_WEAPON__HIDE_PED_WEAPONS);
		WEAPON.set_function("_SET_WEAPON_HOLSTERED", LUA_NATIVE_WEAPON__SET_WEAPON_HOLSTERED);
		WEAPON.set_function("SET_CURRENT_PED_WEAPON", LUA_NATIVE_WEAPON_SET_CURRENT_PED_WEAPON);
		WEAPON.set_function("GET_CURRENT_PED_WEAPON", LUA_NATIVE_WEAPON_GET_CURRENT_PED_WEAPON);
		WEAPON.set_function("GET_CURRENT_PED_WEAPON_ENTITY_INDEX", LUA_NATIVE_WEAPON_GET_CURRENT_PED_WEAPON_ENTITY_INDEX);
		WEAPON.set_function("_ENABLE_WEAPON_RESTORE", LUA_NATIVE_WEAPON__ENABLE_WEAPON_RESTORE);
		WEAPON.set_function("GET_PED_BACKUP_WEAPON", LUA_NATIVE_WEAPON_GET_PED_BACKUP_WEAPON);
		WEAPON.set_function("_IS_PED_CARRYING_BACKUP_WEAPON", LUA_NATIVE_WEAPON__IS_PED_CARRYING_BACKUP_WEAPON);
		WEAPON.set_function("_GET_PED_WORST_WEAPON", LUA_NATIVE_WEAPON__GET_PED_WORST_WEAPON);
		WEAPON.set_function("GET_BEST_PED_WEAPON", LUA_NATIVE_WEAPON_GET_BEST_PED_WEAPON);
		WEAPON.set_function("_GET_BEST_PED_WEAPON_IN_INVENTORY", LUA_NATIVE_WEAPON__GET_BEST_PED_WEAPON_IN_INVENTORY);
		WEAPON.set_function("GET_BEST_PED_SHORTARM_GUID", LUA_NATIVE_WEAPON_GET_BEST_PED_SHORTARM_GUID);
		WEAPON.set_function("GET_PED_WEAPON_GUID_AT_ATTACH_POINT", LUA_NATIVE_WEAPON_GET_PED_WEAPON_GUID_AT_ATTACH_POINT);
		WEAPON.set_function("_GET_BEST_PED_WEAPON_IN_GROUP", LUA_NATIVE_WEAPON__GET_BEST_PED_WEAPON_IN_GROUP);
		WEAPON.set_function("_GET_DEFAULT_UNARMED_WEAPON_HASH", LUA_NATIVE_WEAPON__GET_DEFAULT_UNARMED_WEAPON_HASH);
		WEAPON.set_function("_SET_AMMO_IN_TURRET", LUA_NATIVE_WEAPON__SET_AMMO_IN_TURRET);
		WEAPON.set_function("SET_CURRENT_PED_VEHICLE_WEAPON", LUA_NATIVE_WEAPON_SET_CURRENT_PED_VEHICLE_WEAPON);
		WEAPON.set_function("GET_CURRENT_PED_VEHICLE_WEAPON", LUA_NATIVE_WEAPON_GET_CURRENT_PED_VEHICLE_WEAPON);
		WEAPON.set_function("IS_PED_ARMED", LUA_NATIVE_WEAPON_IS_PED_ARMED);
		WEAPON.set_function("_0xA2091482ED42EF85", LUA_NATIVE_WEAPON__0xA2091482ED42EF85);
		WEAPON.set_function("_IS_WEAPON_HOLSTER_STATE_CHANGING", LUA_NATIVE_WEAPON__IS_WEAPON_HOLSTER_STATE_CHANGING);
		WEAPON.set_function("IS_WEAPON_VALID", LUA_NATIVE_WEAPON_IS_WEAPON_VALID);
		WEAPON.set_function("_IS_AMMO_VALID", LUA_NATIVE_WEAPON__IS_AMMO_VALID);
		WEAPON.set_function("_CAN_PED_ACCESS_MOUNT_WEAPONS", LUA_NATIVE_WEAPON__CAN_PED_ACCESS_MOUNT_WEAPONS);
		WEAPON.set_function("IS_PED_CARRYING_WEAPON", LUA_NATIVE_WEAPON_IS_PED_CARRYING_WEAPON);
		WEAPON.set_function("HAS_PED_GOT_WEAPON", LUA_NATIVE_WEAPON_HAS_PED_GOT_WEAPON);
		WEAPON.set_function("_0x07E1C35F0078C3F9", LUA_NATIVE_WEAPON__0x07E1C35F0078C3F9);
		WEAPON.set_function("IS_PED_WEAPON_READY_TO_SHOOT", LUA_NATIVE_WEAPON_IS_PED_WEAPON_READY_TO_SHOOT);
		WEAPON.set_function("_GET_PED_WEAPON_IN_SLOT", LUA_NATIVE_WEAPON__GET_PED_WEAPON_IN_SLOT);
		WEAPON.set_function("GIVE_DELAYED_WEAPON_TO_PED", LUA_NATIVE_WEAPON_GIVE_DELAYED_WEAPON_TO_PED);
		WEAPON.set_function("REMOVE_ALL_PED_WEAPONS", LUA_NATIVE_WEAPON_REMOVE_ALL_PED_WEAPONS);
		WEAPON.set_function("REMOVE_WEAPON_FROM_PED", LUA_NATIVE_WEAPON_REMOVE_WEAPON_FROM_PED);
		WEAPON.set_function("_REMOVE_WEAPON_FROM_PED_BY_GUID", LUA_NATIVE_WEAPON__REMOVE_WEAPON_FROM_PED_BY_GUID);
		WEAPON.set_function("HIDE_PED_WEAPON_FOR_SCRIPTED_CUTSCENE", LUA_NATIVE_WEAPON_HIDE_PED_WEAPON_FOR_SCRIPTED_CUTSCENE);
		WEAPON.set_function("SET_PED_CURRENT_WEAPON_VISIBLE", LUA_NATIVE_WEAPON_SET_PED_CURRENT_WEAPON_VISIBLE);
		WEAPON.set_function("_SET_PED_WEAPON_ATTACH_POINT_VISIBILITY", LUA_NATIVE_WEAPON__SET_PED_WEAPON_ATTACH_POINT_VISIBILITY);
		WEAPON.set_function("_SET_PED_ALL_WEAPONS_VISIBILITY", LUA_NATIVE_WEAPON__SET_PED_ALL_WEAPONS_VISIBILITY);
		WEAPON.set_function("SET_PED_DROPS_WEAPONS_WHEN_DEAD", LUA_NATIVE_WEAPON_SET_PED_DROPS_WEAPONS_WHEN_DEAD);
		WEAPON.set_function("_0x431240A58484D5D0", LUA_NATIVE_WEAPON__0x431240A58484D5D0);
		WEAPON.set_function("_0x45E57FDD531C9477", LUA_NATIVE_WEAPON__0x45E57FDD531C9477);
		WEAPON.set_function("_0xF08D8FEB455F2C8C", LUA_NATIVE_WEAPON__0xF08D8FEB455F2C8C);
		WEAPON.set_function("_0x16D9841A85FA627E", LUA_NATIVE_WEAPON__0x16D9841A85FA627E);
		WEAPON.set_function("GET_PED_LAST_WEAPON_IMPACT_COORD", LUA_NATIVE_WEAPON_GET_PED_LAST_WEAPON_IMPACT_COORD);
		WEAPON.set_function("_CLEAR_PED_LAST_WEAPON_DAMAGE", LUA_NATIVE_WEAPON__CLEAR_PED_LAST_WEAPON_DAMAGE);
		WEAPON.set_function("_HAS_ENTITY_BEEN_DAMAGED_BY_WEAPON", LUA_NATIVE_WEAPON__HAS_ENTITY_BEEN_DAMAGED_BY_WEAPON);
		WEAPON.set_function("SET_PED_DROPS_INVENTORY_WEAPON", LUA_NATIVE_WEAPON_SET_PED_DROPS_INVENTORY_WEAPON);
		WEAPON.set_function("_0xB0FB9B196A3D13F0", LUA_NATIVE_WEAPON__0xB0FB9B196A3D13F0);
		WEAPON.set_function("_SET_ARROW_TRAIL_FX", LUA_NATIVE_WEAPON__SET_ARROW_TRAIL_FX);
		WEAPON.set_function("_0x63B83A526329AFBC", LUA_NATIVE_WEAPON__0x63B83A526329AFBC);
		WEAPON.set_function("_MAKE_PED_RELOAD", LUA_NATIVE_WEAPON__MAKE_PED_RELOAD);
		WEAPON.set_function("_REFILL_AMMO_IN_CURRENT_PED_WEAPON", LUA_NATIVE_WEAPON__REFILL_AMMO_IN_CURRENT_PED_WEAPON);
		WEAPON.set_function("MAKE_PED_DROP_WEAPON", LUA_NATIVE_WEAPON_MAKE_PED_DROP_WEAPON);
		WEAPON.set_function("_GET_PED_CURRENT_HELD_WEAPON", LUA_NATIVE_WEAPON__GET_PED_CURRENT_HELD_WEAPON);
		WEAPON.set_function("SET_ALLOW_ANY_WEAPON_DROP", LUA_NATIVE_WEAPON_SET_ALLOW_ANY_WEAPON_DROP);
		WEAPON.set_function("_0xA3716A77DCF17424", LUA_NATIVE_WEAPON__0xA3716A77DCF17424);
		WEAPON.set_function("_0x457B16951AD77C1B", LUA_NATIVE_WEAPON__0x457B16951AD77C1B);
		WEAPON.set_function("_GET_LOCKON_RANGE_CURRENT_WEAPON", LUA_NATIVE_WEAPON__GET_LOCKON_RANGE_CURRENT_WEAPON);
		WEAPON.set_function("_GET_MAX_LOCKON_DISTANCE_OF_CURRENT_PED_WEAPON", LUA_NATIVE_WEAPON__GET_MAX_LOCKON_DISTANCE_OF_CURRENT_PED_WEAPON);
		WEAPON.set_function("_REMOVE_WEAPON_COMPONENT_FROM_PED", LUA_NATIVE_WEAPON__REMOVE_WEAPON_COMPONENT_FROM_PED);
		WEAPON.set_function("_HAS_PED_GOT_WEAPON_COMPONENT", LUA_NATIVE_WEAPON__HAS_PED_GOT_WEAPON_COMPONENT);
		WEAPON.set_function("_IS_PED_CURRENT_WEAPON_HOLSTERED", LUA_NATIVE_WEAPON__IS_PED_CURRENT_WEAPON_HOLSTERED);
		WEAPON.set_function("_IS_PED_CARRYING_WEAPON_SNIPER_AT_ATTACH_POINT", LUA_NATIVE_WEAPON__IS_PED_CARRYING_WEAPON_SNIPER_AT_ATTACH_POINT);
		WEAPON.set_function("_REQUEST_WEAPON_ASSET", LUA_NATIVE_WEAPON__REQUEST_WEAPON_ASSET);
		WEAPON.set_function("_HAS_WEAPON_ASSET_LOADED", LUA_NATIVE_WEAPON__HAS_WEAPON_ASSET_LOADED);
		WEAPON.set_function("_REMOVE_WEAPON_ASSET", LUA_NATIVE_WEAPON__REMOVE_WEAPON_ASSET);
		WEAPON.set_function("_0xE9B3FEC825668291", LUA_NATIVE_WEAPON__0xE9B3FEC825668291);
		WEAPON.set_function("_0x9CCA3131E6B53C68", LUA_NATIVE_WEAPON__0x9CCA3131E6B53C68);
		WEAPON.set_function("_GET_WEAPON_NAME_2", LUA_NATIVE_WEAPON__GET_WEAPON_NAME_2);
		WEAPON.set_function("_GET_WEAPON_NAME", LUA_NATIVE_WEAPON__GET_WEAPON_NAME);
		WEAPON.set_function("_GET_WEAPON_NAME_WITH_PERMANENT_DEGRADATION", LUA_NATIVE_WEAPON__GET_WEAPON_NAME_WITH_PERMANENT_DEGRADATION);
		WEAPON.set_function("_SET_INSTANTLY_STORE_LONGARMS_ON_DISMOUNT", LUA_NATIVE_WEAPON__SET_INSTANTLY_STORE_LONGARMS_ON_DISMOUNT);
		WEAPON.set_function("_GET_LONGARMS_INSTANTLY_STORE_ON_DISMOUNT", LUA_NATIVE_WEAPON__GET_LONGARMS_INSTANTLY_STORE_ON_DISMOUNT);
		WEAPON.set_function("_0x641351E9AD103890", LUA_NATIVE_WEAPON__0x641351E9AD103890);
		WEAPON.set_function("SET_INSTANTLY_EQUIP_WEAPON_PICKUPS", LUA_NATIVE_WEAPON_SET_INSTANTLY_EQUIP_WEAPON_PICKUPS);
		WEAPON.set_function("_SET_FORCE_AUTO_EQUIP", LUA_NATIVE_WEAPON__SET_FORCE_AUTO_EQUIP);
		WEAPON.set_function("_SEND_WEAPON_TO_INVENTORY", LUA_NATIVE_WEAPON__SEND_WEAPON_TO_INVENTORY);
		WEAPON.set_function("_ATTACH_WEAPON_TO_HORSE_HOLSTER", LUA_NATIVE_WEAPON__ATTACH_WEAPON_TO_HORSE_HOLSTER);
		WEAPON.set_function("_DELETE_WEAPON_OBJECTS_ON_HORSE", LUA_NATIVE_WEAPON__DELETE_WEAPON_OBJECTS_ON_HORSE);
		WEAPON.set_function("_GET_WEAPON_FROM_HORSE_HOLSTER", LUA_NATIVE_WEAPON__GET_WEAPON_FROM_HORSE_HOLSTER);
		WEAPON.set_function("_GET_WEAPON_STAT_ID", LUA_NATIVE_WEAPON__GET_WEAPON_STAT_ID);
		WEAPON.set_function("_HAS_ENTITY_BEEN_DAMAGED_BY_WEAPON_RECENTLY", LUA_NATIVE_WEAPON__HAS_ENTITY_BEEN_DAMAGED_BY_WEAPON_RECENTLY);
		WEAPON.set_function("_GET_PED_HOGTIE_WEAPON", LUA_NATIVE_WEAPON__GET_PED_HOGTIE_WEAPON);
		WEAPON.set_function("_CREATE_WEAPON_OBJECT", LUA_NATIVE_WEAPON__CREATE_WEAPON_OBJECT);
		WEAPON.set_function("REMOVE_WEAPON_COMPONENT_FROM_WEAPON_OBJECT", LUA_NATIVE_WEAPON_REMOVE_WEAPON_COMPONENT_FROM_WEAPON_OBJECT);
		WEAPON.set_function("HAS_WEAPON_GOT_WEAPON_COMPONENT", LUA_NATIVE_WEAPON_HAS_WEAPON_GOT_WEAPON_COMPONENT);
		WEAPON.set_function("_GIVE_WEAPON_COMPONENT_TO_WEAPON_OBJECT", LUA_NATIVE_WEAPON__GIVE_WEAPON_COMPONENT_TO_WEAPON_OBJECT);
		WEAPON.set_function("_GET_WEAPON_OBJECT_FROM_PED", LUA_NATIVE_WEAPON__GET_WEAPON_OBJECT_FROM_PED);
		WEAPON.set_function("_GET_PED_WEAPON_OBJECT", LUA_NATIVE_WEAPON__GET_PED_WEAPON_OBJECT);
		WEAPON.set_function("_GIVE_WEAPON_COMPONENT_TO_ENTITY", LUA_NATIVE_WEAPON__GIVE_WEAPON_COMPONENT_TO_ENTITY);
		WEAPON.set_function("_SET_PROJECTILE_FUSE_TIME", LUA_NATIVE_WEAPON__SET_PROJECTILE_FUSE_TIME);
		WEAPON.set_function("_SET_PROJECTILE_EFFECT_RADIUS", LUA_NATIVE_WEAPON__SET_PROJECTILE_EFFECT_RADIUS);
		WEAPON.set_function("_0x74C2365FDD1BB48F", LUA_NATIVE_WEAPON__0x74C2365FDD1BB48F);
		WEAPON.set_function("_REGISTER_WEAPON_OBJECT_FOR_IGNITION", LUA_NATIVE_WEAPON__REGISTER_WEAPON_OBJECT_FOR_IGNITION);
		WEAPON.set_function("_GET_PROJECTILE_IGNITED_IN_VOLUME", LUA_NATIVE_WEAPON__GET_PROJECTILE_IGNITED_IN_VOLUME);
		WEAPON.set_function("_GET_PROJECTILE_IN_VOLUME", LUA_NATIVE_WEAPON__GET_PROJECTILE_IN_VOLUME);
		WEAPON.set_function("_GET_WEAPON_GUN_SPINNING_WEAPON_EMOTE_TRICK_TYPE_HASH", LUA_NATIVE_WEAPON__GET_WEAPON_GUN_SPINNING_WEAPON_EMOTE_TRICK_TYPE_HASH);
		WEAPON.set_function("_SET_ACTIVE_GUN_SPINNING_EQUIP_KIT_EMOTE_TWIRL", LUA_NATIVE_WEAPON__SET_ACTIVE_GUN_SPINNING_EQUIP_KIT_EMOTE_TWIRL);
		WEAPON.set_function("_GET_PED_GUN_SPINNING_EQUIPPED_KIT_EMOTE_TWIRL", LUA_NATIVE_WEAPON__GET_PED_GUN_SPINNING_EQUIPPED_KIT_EMOTE_TWIRL);
		WEAPON.set_function("_SET_ACTIVE_GUN_SPINNING_KIT_EMOTE_TWIRL", LUA_NATIVE_WEAPON__SET_ACTIVE_GUN_SPINNING_KIT_EMOTE_TWIRL);
		WEAPON.set_function("_GET_PED_GUN_SPINNING_HASH_FROM_WEAPON_EMOTE_VARIATION", LUA_NATIVE_WEAPON__GET_PED_GUN_SPINNING_HASH_FROM_WEAPON_EMOTE_VARIATION);
		WEAPON.set_function("_GET_WEAPON_EMOTE_VARIATION", LUA_NATIVE_WEAPON__GET_WEAPON_EMOTE_VARIATION);
		WEAPON.set_function("_SET_GUN_SPINNING_INVENTORY_SLOT_ID_ACTIVATE", LUA_NATIVE_WEAPON__SET_GUN_SPINNING_INVENTORY_SLOT_ID_ACTIVATE);
		WEAPON.set_function("_GET_CAN_TWIRL_WEAPON", LUA_NATIVE_WEAPON__GET_CAN_TWIRL_WEAPON);
		WEAPON.set_function("_GET_CORRECT_KIT_EMOTE_TWIRL_GUN", LUA_NATIVE_WEAPON__GET_CORRECT_KIT_EMOTE_TWIRL_GUN);
		WEAPON.set_function("_GET_CAN_SWITCH_WEAPON", LUA_NATIVE_WEAPON__GET_CAN_SWITCH_WEAPON);
		WEAPON.set_function("_GET_DEFAULT_PED_WEAPON_COLLECTION", LUA_NATIVE_WEAPON__GET_DEFAULT_PED_WEAPON_COLLECTION);
		WEAPON.set_function("_GIVE_WEAPON_COLLECTION_TO_PED", LUA_NATIVE_WEAPON__GIVE_WEAPON_COLLECTION_TO_PED);
		WEAPON.set_function("_0xF252A85B8F3F8C58", LUA_NATIVE_WEAPON__0xF252A85B8F3F8C58);
		WEAPON.set_function("_GET_WEAPON_FROM_DEFAULT_PED_WEAPON_COLLECTION", LUA_NATIVE_WEAPON__GET_WEAPON_FROM_DEFAULT_PED_WEAPON_COLLECTION);
		WEAPON.set_function("_0xF2F585411E748B9C", LUA_NATIVE_WEAPON__0xF2F585411E748B9C);
		WEAPON.set_function("GET_WEAPON_CLIP_SIZE", LUA_NATIVE_WEAPON_GET_WEAPON_CLIP_SIZE);
		WEAPON.set_function("_0xA769D753922B031B", LUA_NATIVE_WEAPON__0xA769D753922B031B);
		WEAPON.set_function("_0xC5899C4CD2E2495D", LUA_NATIVE_WEAPON__0xC5899C4CD2E2495D);
		WEAPON.set_function("GET_ALLOW_DUAL_WIELD", LUA_NATIVE_WEAPON_GET_ALLOW_DUAL_WIELD);
		WEAPON.set_function("_SET_ALLOW_DUAL_WIELD", LUA_NATIVE_WEAPON__SET_ALLOW_DUAL_WIELD);
		WEAPON.set_function("_EXPLODE_PED_AMMO_TYPE", LUA_NATIVE_WEAPON__EXPLODE_PED_AMMO_TYPE);
		WEAPON.set_function("_IS_WEAPON_KNIFE", LUA_NATIVE_WEAPON__IS_WEAPON_KNIFE);
		WEAPON.set_function("IS_WEAPON_REVOLVER", LUA_NATIVE_WEAPON_IS_WEAPON_REVOLVER);
		WEAPON.set_function("IS_WEAPON_PISTOL", LUA_NATIVE_WEAPON_IS_WEAPON_PISTOL);
		WEAPON.set_function("IS_WEAPON_REPEATER", LUA_NATIVE_WEAPON_IS_WEAPON_REPEATER);
		WEAPON.set_function("IS_WEAPON_RIFLE", LUA_NATIVE_WEAPON_IS_WEAPON_RIFLE);
		WEAPON.set_function("IS_WEAPON_SHOTGUN", LUA_NATIVE_WEAPON_IS_WEAPON_SHOTGUN);
		WEAPON.set_function("_IS_WEAPON_SNIPER", LUA_NATIVE_WEAPON__IS_WEAPON_SNIPER);
		WEAPON.set_function("IS_WEAPON_MELEE_WEAPON", LUA_NATIVE_WEAPON_IS_WEAPON_MELEE_WEAPON);
		WEAPON.set_function("_IS_WEAPON_THROWABLE", LUA_NATIVE_WEAPON__IS_WEAPON_THROWABLE);
		WEAPON.set_function("_IS_WEAPON_LASSO", LUA_NATIVE_WEAPON__IS_WEAPON_LASSO);
		WEAPON.set_function("_IS_WEAPON_BINOCULARS", LUA_NATIVE_WEAPON__IS_WEAPON_BINOCULARS);
		WEAPON.set_function("IS_WEAPON_A_GUN", LUA_NATIVE_WEAPON_IS_WEAPON_A_GUN);
		WEAPON.set_function("_IS_WEAPON_TWO_HANDED", LUA_NATIVE_WEAPON__IS_WEAPON_TWO_HANDED);
		WEAPON.set_function("_IS_WEAPON_ONE_HANDED", LUA_NATIVE_WEAPON__IS_WEAPON_ONE_HANDED);
		WEAPON.set_function("_IS_WEAPON_SILENT", LUA_NATIVE_WEAPON__IS_WEAPON_SILENT);
		WEAPON.set_function("_IS_WEAPON_CLOSE_RANGE", LUA_NATIVE_WEAPON__IS_WEAPON_CLOSE_RANGE);
		WEAPON.set_function("_IS_AMMO_SILENT", LUA_NATIVE_WEAPON__IS_AMMO_SILENT);
		WEAPON.set_function("_IS_AMMO_SILENT_2", LUA_NATIVE_WEAPON__IS_AMMO_SILENT_2);
		WEAPON.set_function("SHOULD_WEAPON_BE_DISCARDED_WHEN_SWAPPED", LUA_NATIVE_WEAPON_SHOULD_WEAPON_BE_DISCARDED_WHEN_SWAPPED);
		WEAPON.set_function("_DOES_PED_HAVE_REVOLVER", LUA_NATIVE_WEAPON__DOES_PED_HAVE_REVOLVER);
		WEAPON.set_function("_DOES_PED_HAVE_PISTOL", LUA_NATIVE_WEAPON__DOES_PED_HAVE_PISTOL);
		WEAPON.set_function("_DOES_PED_HAVE_REPEATER", LUA_NATIVE_WEAPON__DOES_PED_HAVE_REPEATER);
		WEAPON.set_function("_DOES_PED_HAVE_RIFLE", LUA_NATIVE_WEAPON__DOES_PED_HAVE_RIFLE);
		WEAPON.set_function("_DOES_PED_HAVE_SHOTGUN", LUA_NATIVE_WEAPON__DOES_PED_HAVE_SHOTGUN);
		WEAPON.set_function("_DOES_PED_HAVE_SNIPER", LUA_NATIVE_WEAPON__DOES_PED_HAVE_SNIPER);
		WEAPON.set_function("_GET_WEAPON_DAMAGE", LUA_NATIVE_WEAPON__GET_WEAPON_DAMAGE);
		WEAPON.set_function("_SET_WEAPON_DAMAGE", LUA_NATIVE_WEAPON__SET_WEAPON_DAMAGE);
		WEAPON.set_function("_GET_WEAPON_DIRT", LUA_NATIVE_WEAPON__GET_WEAPON_DIRT);
		WEAPON.set_function("_SET_WEAPON_DIRT", LUA_NATIVE_WEAPON__SET_WEAPON_DIRT);
		WEAPON.set_function("_GET_WEAPON_SOOT", LUA_NATIVE_WEAPON__GET_WEAPON_SOOT);
		WEAPON.set_function("_SET_WEAPON_SOOT", LUA_NATIVE_WEAPON__SET_WEAPON_SOOT);
		WEAPON.set_function("_SET_WEAPON_LEVEL_THRESHOLD", LUA_NATIVE_WEAPON__SET_WEAPON_LEVEL_THRESHOLD);
		WEAPON.set_function("GET_WEAPON_DEGRADATION", LUA_NATIVE_WEAPON_GET_WEAPON_DEGRADATION);
		WEAPON.set_function("GET_WEAPON_PERMANENT_DEGRADATION", LUA_NATIVE_WEAPON_GET_WEAPON_PERMANENT_DEGRADATION);
		WEAPON.set_function("_SET_WEAPON_DEGRADATION", LUA_NATIVE_WEAPON__SET_WEAPON_DEGRADATION);
		WEAPON.set_function("_LISTEN_PROJECTILE_HIT_EVENTS", LUA_NATIVE_WEAPON__LISTEN_PROJECTILE_HIT_EVENTS);
		WEAPON.set_function("_GET_WEAPON_SCALE", LUA_NATIVE_WEAPON__GET_WEAPON_SCALE);
		WEAPON.set_function("_SET_WEAPON_SCALE", LUA_NATIVE_WEAPON__SET_WEAPON_SCALE);
		WEAPON.set_function("_GET_WEAPON_HAS_MULTIPLE_AMMO_TYPES", LUA_NATIVE_WEAPON__GET_WEAPON_HAS_MULTIPLE_AMMO_TYPES);
		WEAPON.set_function("_GET_AMMO_RECOMMENDED_TYPE_FOR_WEAPON", LUA_NATIVE_WEAPON__GET_AMMO_RECOMMENDED_TYPE_FOR_WEAPON);
		WEAPON.set_function("_GET_CURRENT_PED_WEAPON_AMMO_TYPE", LUA_NATIVE_WEAPON__GET_CURRENT_PED_WEAPON_AMMO_TYPE);
		WEAPON.set_function("_GET_CURRENT_AMMO_TYPE_FROM_GUID", LUA_NATIVE_WEAPON__GET_CURRENT_AMMO_TYPE_FROM_GUID);
		WEAPON.set_function("_IS_AMMO_TYPE_VALID_FOR_WEAPON", LUA_NATIVE_WEAPON__IS_AMMO_TYPE_VALID_FOR_WEAPON);
		WEAPON.set_function("_SET_AMMO_TYPE_FOR_PED_WEAPON", LUA_NATIVE_WEAPON__SET_AMMO_TYPE_FOR_PED_WEAPON);
		WEAPON.set_function("_0x183CE355115B6E75", LUA_NATIVE_WEAPON__0x183CE355115B6E75);
		WEAPON.set_function("_SET_AMMO_TYPE_FOR_PED_WEAPON_INVENTORY", LUA_NATIVE_WEAPON__SET_AMMO_TYPE_FOR_PED_WEAPON_INVENTORY);
		WEAPON.set_function("_DISABLE_AMMO_TYPE_FOR_PED_WEAPON", LUA_NATIVE_WEAPON__DISABLE_AMMO_TYPE_FOR_PED_WEAPON);
		WEAPON.set_function("_DISABLE_AMMO_TYPE_FOR_PED", LUA_NATIVE_WEAPON__DISABLE_AMMO_TYPE_FOR_PED);
		WEAPON.set_function("_DISABLE_ALL_SPECIAL_AMMO_FOR_PED", LUA_NATIVE_WEAPON__DISABLE_ALL_SPECIAL_AMMO_FOR_PED);
		WEAPON.set_function("_ENABLE_AMMO_TYPE_FOR_PED_WEAPON", LUA_NATIVE_WEAPON__ENABLE_AMMO_TYPE_FOR_PED_WEAPON);
		WEAPON.set_function("_ENABLE_AMMO_TYPE_FOR_PED", LUA_NATIVE_WEAPON__ENABLE_AMMO_TYPE_FOR_PED);
		WEAPON.set_function("_ENABLE_ALL_SPECIAL_AMMO_FOR_PED", LUA_NATIVE_WEAPON__ENABLE_ALL_SPECIAL_AMMO_FOR_PED);
		WEAPON.set_function("_0xD53846B9C931C181", LUA_NATIVE_WEAPON__0xD53846B9C931C181);
		WEAPON.set_function("_0x000FA7A4A8443AF7", LUA_NATIVE_WEAPON__0x000FA7A4A8443AF7);
		WEAPON.set_function("_0xECBB26529A737EF6", LUA_NATIVE_WEAPON__0xECBB26529A737EF6);
		WEAPON.set_function("_GET_WEAPON_ATTACH_POINT", LUA_NATIVE_WEAPON__GET_WEAPON_ATTACH_POINT);
		WEAPON.set_function("_GET_AMMO_IN_PED_WEAPON_FROM_GUID", LUA_NATIVE_WEAPON__GET_AMMO_IN_PED_WEAPON_FROM_GUID);
		WEAPON.set_function("SET_CURRENT_PED_WEAPON_BY_GUID", LUA_NATIVE_WEAPON_SET_CURRENT_PED_WEAPON_BY_GUID);
		WEAPON.set_function("SET_PLAYER_PED_QUICK_SWAP_WEAPON_BY_GUID", LUA_NATIVE_WEAPON_SET_PLAYER_PED_QUICK_SWAP_WEAPON_BY_GUID);
		WEAPON.set_function("_GET_PLAYER_PED_QUICK_SWAP_WEAPON_BY_GUID", LUA_NATIVE_WEAPON__GET_PLAYER_PED_QUICK_SWAP_WEAPON_BY_GUID);
		WEAPON.set_function("_GET_IS_PED_TAKING_POISON_GAS_DAMAGE", LUA_NATIVE_WEAPON__GET_IS_PED_TAKING_POISON_GAS_DAMAGE);
		WEAPON.set_function("_GET_NUM_PEDS_RESTRAINED_FROM_BOLAS", LUA_NATIVE_WEAPON__GET_NUM_PEDS_RESTRAINED_FROM_BOLAS);
		WEAPON.set_function("_IS_TARGET_PED_CONSTRAINED_BY_PED_USING_BOLAS", LUA_NATIVE_WEAPON__IS_TARGET_PED_CONSTRAINED_BY_PED_USING_BOLAS);
		WEAPON.set_function("_GET_DEFAULT_WEAPON_ATTACH_POINT", LUA_NATIVE_WEAPON__GET_DEFAULT_WEAPON_ATTACH_POINT);
	}
}
