#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static void LUA_NATIVE_IK__INVERSE_KINEMATICS_REQUEST_LOOK_AT(Ped ped, uintptr_t args)
	{
		IK::_INVERSE_KINEMATICS_REQUEST_LOOK_AT(ped, reinterpret_cast<void*>(args));
	}

	static void LUA_NATIVE_IK__INVERSE_KINEMATICS_POINT_AT(Ped ped, uintptr_t args)
	{
		IK::_INVERSE_KINEMATICS_POINT_AT(ped, reinterpret_cast<void*>(args));
	}

	static bool LUA_NATIVE_IK__INVERSE_KINEMATICS_SET_DISABLED_FOR_PED(Ped ped, int ikIndex, bool disabled)
	{
		auto retval = IK::_INVERSE_KINEMATICS_SET_DISABLED_FOR_PED(ped, ikIndex, disabled);
		return (bool)retval;
	}

	static bool LUA_NATIVE_IK__INVERSE_KINEMATICS_IS_ACTIVE(Ped ped, int ikIndex)
	{
		auto retval = IK::_INVERSE_KINEMATICS_IS_ACTIVE(ped, ikIndex);
		return (bool)retval;
	}

	static void LUA_NATIVE_IK__IK_SET_FOCUS_ENTITY_FOR_PED(Ped ped, Entity targetEntity)
	{
		IK::_IK_SET_FOCUS_ENTITY_FOR_PED(ped, targetEntity);
	}

	void RegisterNatives_IK(sol::state& L)
	{
		auto IK = L["IK"].get_or_create<sol::table>();
		IK.set_function("_INVERSE_KINEMATICS_REQUEST_LOOK_AT", LUA_NATIVE_IK__INVERSE_KINEMATICS_REQUEST_LOOK_AT);
		IK.set_function("_INVERSE_KINEMATICS_POINT_AT", LUA_NATIVE_IK__INVERSE_KINEMATICS_POINT_AT);
		IK.set_function("_INVERSE_KINEMATICS_SET_DISABLED_FOR_PED", LUA_NATIVE_IK__INVERSE_KINEMATICS_SET_DISABLED_FOR_PED);
		IK.set_function("_INVERSE_KINEMATICS_IS_ACTIVE", LUA_NATIVE_IK__INVERSE_KINEMATICS_IS_ACTIVE);
		IK.set_function("_IK_SET_FOCUS_ENTITY_FOR_PED", LUA_NATIVE_IK__IK_SET_FOCUS_ENTITY_FOR_PED);
	}
}
