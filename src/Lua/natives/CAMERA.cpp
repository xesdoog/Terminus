#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static void LUA_NATIVE_CAMERA_RENDER_SCRIPT_CAMS(bool render, bool ease, int easeTime, bool p3, bool p4, int renderingFlags)
	{
		CAMERA::RENDER_SCRIPT_CAMS(render, ease, easeTime, p3, p4, renderingFlags);
	}

	static void LUA_NATIVE_CAMERA_STOP_RENDERING_SCRIPT_CAMS_USING_CATCH_UP(bool render, float distance, int blendBackSmoothingType, bool p3, bool p4, bool p5)
	{
		CAMERA::STOP_RENDERING_SCRIPT_CAMS_USING_CATCH_UP(render, distance, blendBackSmoothingType, p3, p4, p5);
	}

	static Cam LUA_NATIVE_CAMERA_CREATE_CAM(sol::stack_object camName, bool p1)
	{
		auto retval = CAMERA::CREATE_CAM(camName.is<const char*>() ? camName.as<const char*>() : nullptr, p1);
		return retval;
	}

	static Cam LUA_NATIVE_CAMERA_CREATE_CAM_WITH_PARAMS(sol::stack_object camName, float posX, float posY, float posZ, float rotX, float rotY, float rotZ, float fov, bool p8, int p9)
	{
		auto retval = CAMERA::CREATE_CAM_WITH_PARAMS(camName.is<const char*>() ? camName.as<const char*>() : nullptr, posX, posY, posZ, rotX, rotY, rotZ, fov, p8, p9);
		return retval;
	}

	static Cam LUA_NATIVE_CAMERA_CREATE_CAMERA(Hash camHash, bool p1)
	{
		auto retval = CAMERA::CREATE_CAMERA(camHash, p1);
		return retval;
	}

	static Cam LUA_NATIVE_CAMERA_CREATE_CAMERA_WITH_PARAMS(Hash camHash, float posX, float posY, float posZ, float rotX, float rotY, float rotZ, float fov, bool p8, Any p9)
	{
		auto retval = CAMERA::CREATE_CAMERA_WITH_PARAMS(camHash, posX, posY, posZ, rotX, rotY, rotZ, fov, p8, p9);
		return retval;
	}

	static void LUA_NATIVE_CAMERA_DESTROY_CAM(Cam cam, bool p1)
	{
		CAMERA::DESTROY_CAM(cam, p1);
	}

	static void LUA_NATIVE_CAMERA_DESTROY_ALL_CAMS(bool p0)
	{
		CAMERA::DESTROY_ALL_CAMS(p0);
	}

	static bool LUA_NATIVE_CAMERA_DOES_CAM_EXIST(Cam cam)
	{
		auto retval = CAMERA::DOES_CAM_EXIST(cam);
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_ACTIVE(Cam cam, bool active)
	{
		CAMERA::SET_CAM_ACTIVE(cam, active);
	}

	static bool LUA_NATIVE_CAMERA_IS_CAM_ACTIVE(Cam cam)
	{
		auto retval = CAMERA::IS_CAM_ACTIVE(cam);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA_IS_CAM_RENDERING(Cam cam)
	{
		auto retval = CAMERA::IS_CAM_RENDERING(cam);
		return (bool)retval;
	}

	static Cam LUA_NATIVE_CAMERA_GET_RENDERING_CAM()
	{
		auto retval = CAMERA::GET_RENDERING_CAM();
		return retval;
	}

	static Vector3 LUA_NATIVE_CAMERA_GET_CAM_COORD(Cam cam)
	{
		auto retval = CAMERA::GET_CAM_COORD(cam);
		return retval;
	}

	static Vector3 LUA_NATIVE_CAMERA_GET_CAM_ROT(Cam cam, int rotationOrder)
	{
		auto retval = CAMERA::GET_CAM_ROT(cam, rotationOrder);
		return retval;
	}

	static float LUA_NATIVE_CAMERA_GET_CAM_FOV(Cam cam)
	{
		auto retval = CAMERA::GET_CAM_FOV(cam);
		return retval;
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_PARAMS(Cam cam, float posX, float posY, float posZ, float rotX, float rotY, float rotZ, float fieldOfView, Any p8, int graphType1, int graphType2, int rotationOrder, Any p12, Any p13)
	{
		CAMERA::SET_CAM_PARAMS(cam, posX, posY, posZ, rotX, rotY, rotZ, fieldOfView, p8, graphType1, graphType2, rotationOrder, p12, p13);
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_COORD(Cam cam, float posX, float posY, float posZ)
	{
		CAMERA::SET_CAM_COORD(cam, posX, posY, posZ);
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_ROT(Cam cam, float rotX, float rotY, float rotZ, int rotationOrder)
	{
		CAMERA::SET_CAM_ROT(cam, rotX, rotY, rotZ, rotationOrder);
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_FOV(Cam cam, float fieldOfView)
	{
		CAMERA::SET_CAM_FOV(cam, fieldOfView);
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_NEAR_CLIP(Cam cam, float nearClip)
	{
		CAMERA::SET_CAM_NEAR_CLIP(cam, nearClip);
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_FAR_CLIP(Cam cam, float farClip)
	{
		CAMERA::SET_CAM_FAR_CLIP(cam, farClip);
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_MOTION_BLUR_STRENGTH(Cam cam, float strength)
	{
		CAMERA::SET_CAM_MOTION_BLUR_STRENGTH(cam, strength);
	}

	static void LUA_NATIVE_CAMERA__0xFC3F638BE2B6BB02()
	{
		CAMERA::_0xFC3F638BE2B6BB02();
	}

	static void LUA_NATIVE_CAMERA__SET_CAM_DOF_PARAMS(Cam cam, uintptr_t args)
	{
		CAMERA::_SET_CAM_DOF_PARAMS(cam, reinterpret_cast<void*>(args));
	}

	static void LUA_NATIVE_CAMERA__0x1FC6C727D30FFDDE(Any p0)
	{
		CAMERA::_0x1FC6C727D30FFDDE(p0);
	}

	static void LUA_NATIVE_CAMERA_ATTACH_CAM_TO_ENTITY(Cam cam, Entity entity, float xOffset, float yOffset, float zOffset, bool isRelative)
	{
		CAMERA::ATTACH_CAM_TO_ENTITY(cam, entity, xOffset, yOffset, zOffset, isRelative);
	}

	static void LUA_NATIVE_CAMERA_ATTACH_CAM_TO_PED_BONE(Cam cam, Ped ped, int boneIndex, float x, float y, float z, bool heading)
	{
		CAMERA::ATTACH_CAM_TO_PED_BONE(cam, ped, boneIndex, x, y, z, heading);
	}

	static void LUA_NATIVE_CAMERA_DETACH_CAM(Cam cam)
	{
		CAMERA::DETACH_CAM(cam);
	}

	static void LUA_NATIVE_CAMERA_POINT_CAM_AT_COORD(Cam cam, float x, float y, float z)
	{
		CAMERA::POINT_CAM_AT_COORD(cam, x, y, z);
	}

	static void LUA_NATIVE_CAMERA_POINT_CAM_AT_ENTITY(Cam cam, Entity entity, float p2, float p3, float p4, bool p5)
	{
		CAMERA::POINT_CAM_AT_ENTITY(cam, entity, p2, p3, p4, p5);
	}

	static void LUA_NATIVE_CAMERA_STOP_CAM_POINTING(Cam cam)
	{
		CAMERA::STOP_CAM_POINTING(cam);
	}

	static void LUA_NATIVE_CAMERA__SET_CAM_FOCUS_DISTANCE(Cam cam, float distance)
	{
		CAMERA::_SET_CAM_FOCUS_DISTANCE(cam, distance);
	}

	static void LUA_NATIVE_CAMERA__PAUSE_CAMERA_FOCUS(Cam cam, bool pause)
	{
		CAMERA::_PAUSE_CAMERA_FOCUS(cam, pause);
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_AFFECTS_AIMING(Cam cam, bool toggle)
	{
		CAMERA::SET_CAM_AFFECTS_AIMING(cam, toggle);
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_CONTROLS_MINI_MAP_HEADING(Cam cam, bool p1)
	{
		CAMERA::SET_CAM_CONTROLS_MINI_MAP_HEADING(cam, p1);
	}

	static void LUA_NATIVE_CAMERA_ALLOW_MOTION_BLUR_DECAY(Cam cam, bool p1)
	{
		CAMERA::ALLOW_MOTION_BLUR_DECAY(cam, p1);
	}

	static void LUA_NATIVE_CAMERA_ADD_CAM_SPLINE_NODE(Cam camera, float x, float y, float z, float xRot, float yRot, float zRot, int length, int p8, int p9)
	{
		CAMERA::ADD_CAM_SPLINE_NODE(camera, x, y, z, xRot, yRot, zRot, length, p8, p9);
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_SPLINE_PHASE(Cam cam, float p1)
	{
		CAMERA::SET_CAM_SPLINE_PHASE(cam, p1);
	}

	static float LUA_NATIVE_CAMERA_GET_CAM_SPLINE_PHASE(Cam cam)
	{
		auto retval = CAMERA::GET_CAM_SPLINE_PHASE(cam);
		return retval;
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_SPLINE_DURATION(Cam cam, int timeDuration)
	{
		CAMERA::SET_CAM_SPLINE_DURATION(cam, timeDuration);
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_SPLINE_SMOOTHING_STYLE(Cam cam, int smoothingStyle)
	{
		CAMERA::SET_CAM_SPLINE_SMOOTHING_STYLE(cam, smoothingStyle);
	}

	static void LUA_NATIVE_CAMERA_SET_CAM_ACTIVE_WITH_INTERP(Cam camTo, Cam camFrom, int duration, int easeLocation, int easeRotation)
	{
		CAMERA::SET_CAM_ACTIVE_WITH_INTERP(camTo, camFrom, duration, easeLocation, easeRotation);
	}

	static bool LUA_NATIVE_CAMERA_IS_CAM_INTERPOLATING(Cam cam)
	{
		auto retval = CAMERA::IS_CAM_INTERPOLATING(cam);
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA_SHAKE_CAM(Cam cam, sol::stack_object type, float amplitude)
	{
		CAMERA::SHAKE_CAM(cam, type.is<const char*>() ? type.as<const char*>() : nullptr, amplitude);
	}

	static bool LUA_NATIVE_CAMERA_IS_CAM_SHAKING(Cam cam)
	{
		auto retval = CAMERA::IS_CAM_SHAKING(cam);
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA_STOP_CAM_SHAKING(Cam cam, bool p1)
	{
		CAMERA::STOP_CAM_SHAKING(cam, p1);
	}

	static bool LUA_NATIVE_CAMERA_PLAY_CAM_ANIM(Cam cam, sol::stack_object animName, sol::stack_object animDictionary, float x, float y, float z, float xRot, float yRot, float zRot, int animFlags, int rotOrder)
	{
		auto retval = CAMERA::PLAY_CAM_ANIM(cam, animName.is<const char*>() ? animName.as<const char*>() : nullptr, animDictionary.is<const char*>() ? animDictionary.as<const char*>() : nullptr, x, y, z, xRot, yRot, zRot, animFlags, rotOrder);
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA__0xCF69EA05CD9C33C9()
	{
		CAMERA::_0xCF69EA05CD9C33C9();
	}

	static bool LUA_NATIVE_CAMERA__IS_ANIM_SCENE_CAM_ACTIVE()
	{
		auto retval = CAMERA::_IS_ANIM_SCENE_CAM_ACTIVE();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA_IS_SCREEN_FADED_OUT()
	{
		auto retval = CAMERA::IS_SCREEN_FADED_OUT();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA_IS_SCREEN_FADED_IN()
	{
		auto retval = CAMERA::IS_SCREEN_FADED_IN();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA_IS_SCREEN_FADING_OUT()
	{
		auto retval = CAMERA::IS_SCREEN_FADING_OUT();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA_IS_SCREEN_FADING_IN()
	{
		auto retval = CAMERA::IS_SCREEN_FADING_IN();
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA_DO_SCREEN_FADE_IN(int duration)
	{
		CAMERA::DO_SCREEN_FADE_IN(duration);
	}

	static void LUA_NATIVE_CAMERA_DO_SCREEN_FADE_OUT(int duration)
	{
		CAMERA::DO_SCREEN_FADE_OUT(duration);
	}

	static bool LUA_NATIVE_CAMERA_HAS_LETTER_BOX()
	{
		auto retval = CAMERA::HAS_LETTER_BOX();
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA__REQUEST_LETTER_BOX_NOW(bool p0, bool p1)
	{
		CAMERA::_REQUEST_LETTER_BOX_NOW(p0, p1);
	}

	static void LUA_NATIVE_CAMERA__REQUEST_LETTER_BOX_OVERTIME(int p0, int p1, bool p2, int p3, bool p4, bool p5)
	{
		CAMERA::_REQUEST_LETTER_BOX_OVERTIME(p0, p1, p2, p3, p4, p5);
	}

	static void LUA_NATIVE_CAMERA__FORCE_LETTER_BOX_THIS_UPDATE()
	{
		CAMERA::_FORCE_LETTER_BOX_THIS_UPDATE();
	}

	static float LUA_NATIVE_CAMERA_GET_LETTER_BOX_RATIO()
	{
		auto retval = CAMERA::GET_LETTER_BOX_RATIO();
		return retval;
	}

	static Any LUA_NATIVE_CAMERA__0x73FF6BE63DC18819()
	{
		auto retval = CAMERA::_0x73FF6BE63DC18819();
		return retval;
	}

	static Any LUA_NATIVE_CAMERA__0x450769C833D58844()
	{
		auto retval = CAMERA::_0x450769C833D58844();
		return retval;
	}

	static void LUA_NATIVE_CAMERA_SET_WIDESCREEN_BORDERS(bool p0, int p1)
	{
		CAMERA::SET_WIDESCREEN_BORDERS(p0, p1);
	}

	static Vector3 LUA_NATIVE_CAMERA_GET_GAMEPLAY_CAM_COORD()
	{
		auto retval = CAMERA::GET_GAMEPLAY_CAM_COORD();
		return retval;
	}

	static Vector3 LUA_NATIVE_CAMERA_GET_GAMEPLAY_CAM_ROT(int rotationOrder)
	{
		auto retval = CAMERA::GET_GAMEPLAY_CAM_ROT(rotationOrder);
		return retval;
	}

	static float LUA_NATIVE_CAMERA_GET_GAMEPLAY_CAM_FOV()
	{
		auto retval = CAMERA::GET_GAMEPLAY_CAM_FOV();
		return retval;
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_CAM_MAX_MOTION_BLUR_STRENGTH_THIS_UPDATE(float p0)
	{
		CAMERA::SET_GAMEPLAY_CAM_MAX_MOTION_BLUR_STRENGTH_THIS_UPDATE(p0);
	}

	static float LUA_NATIVE_CAMERA_GET_GAMEPLAY_CAM_RELATIVE_HEADING()
	{
		auto retval = CAMERA::GET_GAMEPLAY_CAM_RELATIVE_HEADING();
		return retval;
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_CAM_RELATIVE_HEADING(float heading, float p1)
	{
		CAMERA::SET_GAMEPLAY_CAM_RELATIVE_HEADING(heading, p1);
	}

	static float LUA_NATIVE_CAMERA_GET_GAMEPLAY_CAM_RELATIVE_PITCH()
	{
		auto retval = CAMERA::GET_GAMEPLAY_CAM_RELATIVE_PITCH();
		return retval;
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_CAM_RELATIVE_PITCH(float x, float Value2)
	{
		CAMERA::SET_GAMEPLAY_CAM_RELATIVE_PITCH(x, Value2);
	}

	static void LUA_NATIVE_CAMERA__0x0961B089947BA6D0(Any p0)
	{
		CAMERA::_0x0961B089947BA6D0(p0);
	}

	static void LUA_NATIVE_CAMERA__0x04084490CC302CFB()
	{
		CAMERA::_0x04084490CC302CFB();
	}

	static void LUA_NATIVE_CAMERA_SET_SCRIPTED_CAMERA_IS_FIRST_PERSON_THIS_FRAME(bool p0)
	{
		CAMERA::SET_SCRIPTED_CAMERA_IS_FIRST_PERSON_THIS_FRAME(p0);
	}

	static bool LUA_NATIVE_CAMERA__IS_IN_FULL_FIRST_PERSON_MODE()
	{
		auto retval = CAMERA::_IS_IN_FULL_FIRST_PERSON_MODE();
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA_SHAKE_GAMEPLAY_CAM(sol::stack_object shakeName, float intensity)
	{
		CAMERA::SHAKE_GAMEPLAY_CAM(shakeName.is<const char*>() ? shakeName.as<const char*>() : nullptr, intensity);
	}

	static void LUA_NATIVE_CAMERA__RESTART_GAMEPLAY_CAM_SHAKE_WITH_NAME(sol::stack_object shakeName, float intensity)
	{
		CAMERA::_RESTART_GAMEPLAY_CAM_SHAKE_WITH_NAME(shakeName.is<const char*>() ? shakeName.as<const char*>() : nullptr, intensity);
	}

	static bool LUA_NATIVE_CAMERA_IS_GAMEPLAY_CAM_SHAKING()
	{
		auto retval = CAMERA::IS_GAMEPLAY_CAM_SHAKING();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA__0x0060B31968E60E41(sol::stack_object shakeName)
	{
		auto retval = CAMERA::_0x0060B31968E60E41(shakeName.is<const char*>() ? shakeName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_CAM_SHAKE_AMPLITUDE(float amplitude)
	{
		CAMERA::SET_GAMEPLAY_CAM_SHAKE_AMPLITUDE(amplitude);
	}

	static void LUA_NATIVE_CAMERA__0xFEFDDC6E8FDF8A75(sol::stack_object shakeName, float intensity)
	{
		CAMERA::_0xFEFDDC6E8FDF8A75(shakeName.is<const char*>() ? shakeName.as<const char*>() : nullptr, intensity);
	}

	static void LUA_NATIVE_CAMERA_STOP_GAMEPLAY_CAM_SHAKING(bool p0)
	{
		CAMERA::STOP_GAMEPLAY_CAM_SHAKING(p0);
	}

	static void LUA_NATIVE_CAMERA__STOP_GAMEPLAY_CAM_SHAKING_WITH_NAME(sol::stack_object shakeName, bool p1)
	{
		CAMERA::_STOP_GAMEPLAY_CAM_SHAKING_WITH_NAME(shakeName.is<const char*>() ? shakeName.as<const char*>() : nullptr, p1);
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_CAM_FOLLOW_PED_THIS_UPDATE(Ped ped)
	{
		CAMERA::SET_GAMEPLAY_CAM_FOLLOW_PED_THIS_UPDATE(ped);
	}

	static bool LUA_NATIVE_CAMERA_IS_GAMEPLAY_CAM_RENDERING()
	{
		auto retval = CAMERA::IS_GAMEPLAY_CAM_RENDERING();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA_IS_INTERPOLATING_FROM_SCRIPT_CAMS()
	{
		auto retval = CAMERA::IS_INTERPOLATING_FROM_SCRIPT_CAMS();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA_IS_INTERPOLATING_TO_SCRIPT_CAMS()
	{
		auto retval = CAMERA::IS_INTERPOLATING_TO_SCRIPT_CAMS();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA_IS_GAMEPLAY_CAM_LOOKING_BEHIND()
	{
		auto retval = CAMERA::IS_GAMEPLAY_CAM_LOOKING_BEHIND();
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_CAM_IGNORE_ENTITY_COLLISION_THIS_UPDATE(Entity entity)
	{
		CAMERA::SET_GAMEPLAY_CAM_IGNORE_ENTITY_COLLISION_THIS_UPDATE(entity);
	}

	static void LUA_NATIVE_CAMERA_DISABLE_CAM_COLLISION_FOR_OBJECT(Entity entity)
	{
		CAMERA::DISABLE_CAM_COLLISION_FOR_OBJECT(entity);
	}

	static void LUA_NATIVE_CAMERA__0x39073DA4EDDBC91D(Any p0)
	{
		CAMERA::_0x39073DA4EDDBC91D(p0);
	}

	static void LUA_NATIVE_CAMERA__0x70A6658D476C6187()
	{
		CAMERA::_0x70A6658D476C6187();
	}

	static void LUA_NATIVE_CAMERA__0x18C3DFAC458783BB()
	{
		CAMERA::_0x18C3DFAC458783BB();
	}

	static void LUA_NATIVE_CAMERA__0xF1A6FEEDF3776EF9()
	{
		CAMERA::_0xF1A6FEEDF3776EF9();
	}

	static void LUA_NATIVE_CAMERA__0xE6F364DE6C2FDEFE()
	{
		CAMERA::_0xE6F364DE6C2FDEFE();
	}

	static void LUA_NATIVE_CAMERA__0x0F1FFEF5D54AE832()
	{
		CAMERA::_0x0F1FFEF5D54AE832();
	}

	static void LUA_NATIVE_CAMERA__0x3C8F74E8FE751614()
	{
		CAMERA::_0x3C8F74E8FE751614();
	}

	static void LUA_NATIVE_CAMERA__0x06557F6D96C86881()
	{
		CAMERA::_0x06557F6D96C86881();
	}

	static bool LUA_NATIVE_CAMERA_IS_SPHERE_VISIBLE(float x, float y, float z, float radius)
	{
		auto retval = CAMERA::IS_SPHERE_VISIBLE(x, y, z, radius);
		return (bool)retval;
	}

	static Any LUA_NATIVE_CAMERA__0x190F7DA1AC09A8EF()
	{
		auto retval = CAMERA::_0x190F7DA1AC09A8EF();
		return retval;
	}

	static void LUA_NATIVE_CAMERA__SET_GAMEPLAY_CAM_INITIAL_ZOOM(float camInitialZoom)
	{
		CAMERA::_SET_GAMEPLAY_CAM_INITIAL_ZOOM(camInitialZoom);
	}

	static void LUA_NATIVE_CAMERA__SET_GAMEPLAY_CAM_INITIAL_HEADING(float camInitialHeading)
	{
		CAMERA::_SET_GAMEPLAY_CAM_INITIAL_HEADING(camInitialHeading);
	}

	static void LUA_NATIVE_CAMERA__SET_GAMEPLAY_CAM_INITIAL_PITCH(float camInitialPitch)
	{
		CAMERA::_SET_GAMEPLAY_CAM_INITIAL_PITCH(camInitialPitch);
	}

	static void LUA_NATIVE_CAMERA_SET_THIRD_PERSON_CAM_RELATIVE_HEADING_LIMITS_THIS_UPDATE(float minimum, float maximum)
	{
		CAMERA::SET_THIRD_PERSON_CAM_RELATIVE_HEADING_LIMITS_THIS_UPDATE(minimum, maximum);
	}

	static void LUA_NATIVE_CAMERA_SET_THIRD_PERSON_CAM_RELATIVE_PITCH_LIMITS_THIS_UPDATE(float minimum, float maximum)
	{
		CAMERA::SET_THIRD_PERSON_CAM_RELATIVE_PITCH_LIMITS_THIS_UPDATE(minimum, maximum);
	}

	static void LUA_NATIVE_CAMERA_SET_THIRD_PERSON_CAM_ORBIT_DISTANCE_LIMITS_THIS_UPDATE(float p0, float distance)
	{
		CAMERA::SET_THIRD_PERSON_CAM_ORBIT_DISTANCE_LIMITS_THIS_UPDATE(p0, distance);
	}

	static void LUA_NATIVE_CAMERA_SET_IN_VEHICLE_CAM_STATE_THIS_UPDATE(Vehicle vehicle, int p1)
	{
		CAMERA::SET_IN_VEHICLE_CAM_STATE_THIS_UPDATE(vehicle, p1);
	}

	static void LUA_NATIVE_CAMERA_DISABLE_ON_FOOT_FIRST_PERSON_VIEW_THIS_UPDATE()
	{
		CAMERA::DISABLE_ON_FOOT_FIRST_PERSON_VIEW_THIS_UPDATE();
	}

	static void LUA_NATIVE_CAMERA_DISABLE_FIRST_PERSON_FLASH_EFFECT_THIS_UPDATE()
	{
		CAMERA::DISABLE_FIRST_PERSON_FLASH_EFFECT_THIS_UPDATE();
	}

	static void LUA_NATIVE_CAMERA__DISABLE_CINEMATIC_MODE_THIS_FRAME()
	{
		CAMERA::_DISABLE_CINEMATIC_MODE_THIS_FRAME();
	}

	static bool LUA_NATIVE_CAMERA__IS_IN_CINEMATIC_MODE()
	{
		auto retval = CAMERA::_IS_IN_CINEMATIC_MODE();
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA__FORCE_THIRD_PERSON_CLOSE_THIS_FRAME()
	{
		CAMERA::_FORCE_THIRD_PERSON_CLOSE_THIS_FRAME();
	}

	static void LUA_NATIVE_CAMERA__FORCE_THIRD_PERSON_CAM_THIS_FRAME()
	{
		CAMERA::_FORCE_THIRD_PERSON_CAM_THIS_FRAME();
	}

	static void LUA_NATIVE_CAMERA__FORCE_THIRD_PERSON_CAM_FAR_THIS_FRAME()
	{
		CAMERA::_FORCE_THIRD_PERSON_CAM_FAR_THIS_FRAME();
	}

	static bool LUA_NATIVE_CAMERA__FORCE_FIRST_PERSON_CAM_THIS_FRAME()
	{
		auto retval = CAMERA::_FORCE_FIRST_PERSON_CAM_THIS_FRAME();
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA__DISABLE_ON_FOOT_FIRST_PERSON_VIEW_THIS_UPDATE_2()
	{
		CAMERA::_DISABLE_ON_FOOT_FIRST_PERSON_VIEW_THIS_UPDATE_2();
	}

	static void LUA_NATIVE_CAMERA__0x632BE8D84846FA56()
	{
		CAMERA::_0x632BE8D84846FA56();
	}

	static void LUA_NATIVE_CAMERA__0x71D71E08A7ED5BD7(bool toggle)
	{
		CAMERA::_0x71D71E08A7ED5BD7(toggle);
	}

	static bool LUA_NATIVE_CAMERA_IS_FOLLOW_VEHICLE_CAM_ACTIVE()
	{
		auto retval = CAMERA::IS_FOLLOW_VEHICLE_CAM_ACTIVE();
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA__0x7E40A01B11398FCB()
	{
		CAMERA::_0x7E40A01B11398FCB();
	}

	static bool LUA_NATIVE_CAMERA_IS_AIM_CAM_ACTIVE()
	{
		auto retval = CAMERA::IS_AIM_CAM_ACTIVE();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA_IS_FIRST_PERSON_AIM_CAM_ACTIVE()
	{
		auto retval = CAMERA::IS_FIRST_PERSON_AIM_CAM_ACTIVE();
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA_IS_FIRST_PERSON_CAMERA_ACTIVE(Any p0, Any p1, Any p2)
	{
		auto retval = CAMERA::IS_FIRST_PERSON_CAMERA_ACTIVE(p0, p1, p2);
		return (bool)retval;
	}

	static Any LUA_NATIVE_CAMERA__0xDC62CD70658E7A02()
	{
		auto retval = CAMERA::_0xDC62CD70658E7A02();
		return retval;
	}

	static Any LUA_NATIVE_CAMERA__0x796085220ADCC847()
	{
		auto retval = CAMERA::_0x796085220ADCC847();
		return retval;
	}

	static Any LUA_NATIVE_CAMERA__0xB6A80E1E3A5444F1()
	{
		auto retval = CAMERA::_0xB6A80E1E3A5444F1();
		return retval;
	}

	static Any LUA_NATIVE_CAMERA__0x8B1A5FE7E41E52B2()
	{
		auto retval = CAMERA::_0x8B1A5FE7E41E52B2();
		return retval;
	}

	static float LUA_NATIVE_CAMERA_GET_FIRST_PERSON_AIM_CAM_ZOOM_FACTOR()
	{
		auto retval = CAMERA::GET_FIRST_PERSON_AIM_CAM_ZOOM_FACTOR();
		return retval;
	}

	static void LUA_NATIVE_CAMERA_SET_FIRST_PERSON_AIM_CAM_RELATIVE_HEADING_LIMITS_THIS_UPDATE(float p0, float p1)
	{
		CAMERA::SET_FIRST_PERSON_AIM_CAM_RELATIVE_HEADING_LIMITS_THIS_UPDATE(p0, p1);
	}

	static void LUA_NATIVE_CAMERA_SET_FIRST_PERSON_AIM_CAM_RELATIVE_PITCH_LIMITS_THIS_UPDATE(float p0, float p1)
	{
		CAMERA::SET_FIRST_PERSON_AIM_CAM_RELATIVE_PITCH_LIMITS_THIS_UPDATE(p0, p1);
	}

	static void LUA_NATIVE_CAMERA__0xC205B3C54C6A4E37(Any p0)
	{
		CAMERA::_0xC205B3C54C6A4E37(p0);
	}

	static Vector3 LUA_NATIVE_CAMERA_GET_FINAL_RENDERED_CAM_COORD()
	{
		auto retval = CAMERA::GET_FINAL_RENDERED_CAM_COORD();
		return retval;
	}

	static Vector3 LUA_NATIVE_CAMERA_GET_FINAL_RENDERED_CAM_ROT(int rotationOrder)
	{
		auto retval = CAMERA::GET_FINAL_RENDERED_CAM_ROT(rotationOrder);
		return retval;
	}

	static float LUA_NATIVE_CAMERA_GET_FINAL_RENDERED_CAM_FOV()
	{
		auto retval = CAMERA::GET_FINAL_RENDERED_CAM_FOV();
		return retval;
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_COORD_HINT(float x, float y, float z, int duration, int blendOutDuration, int blendInDuration, Hash p6)
	{
		CAMERA::SET_GAMEPLAY_COORD_HINT(x, y, z, duration, blendOutDuration, blendInDuration, p6);
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_PED_HINT(Ped p0, float x1, float y1, float z1, bool p4, Any p5, Any p6, Any p7)
	{
		CAMERA::SET_GAMEPLAY_PED_HINT(p0, x1, y1, z1, p4, p5, p6, p7);
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_VEHICLE_HINT(Any p0, float p1, float p2, float p3, bool p4, Any p5, Any p6, Any p7)
	{
		CAMERA::SET_GAMEPLAY_VEHICLE_HINT(p0, p1, p2, p3, p4, p5, p6, p7);
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_OBJECT_HINT(Any p0, float p1, float p2, float p3, bool p4, Any p5, Any p6, Any p7)
	{
		CAMERA::SET_GAMEPLAY_OBJECT_HINT(p0, p1, p2, p3, p4, p5, p6, p7);
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_ENTITY_HINT(Entity entity, float xOffset, float yOffset, float zOffset, bool p4, int p5, int p6, int p7, Any p8)
	{
		CAMERA::SET_GAMEPLAY_ENTITY_HINT(entity, xOffset, yOffset, zOffset, p4, p5, p6, p7, p8);
	}

	static bool LUA_NATIVE_CAMERA_IS_GAMEPLAY_HINT_ACTIVE()
	{
		auto retval = CAMERA::IS_GAMEPLAY_HINT_ACTIVE();
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA_STOP_GAMEPLAY_HINT(bool p0)
	{
		CAMERA::STOP_GAMEPLAY_HINT(p0);
	}

	static void LUA_NATIVE_CAMERA_STOP_CODE_GAMEPLAY_HINT(bool p0)
	{
		CAMERA::STOP_CODE_GAMEPLAY_HINT(p0);
	}

	static void LUA_NATIVE_CAMERA__0x88544C0E3291DCAE(bool p0)
	{
		CAMERA::_0x88544C0E3291DCAE(p0);
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_HINT_FOV(float FOV)
	{
		CAMERA::SET_GAMEPLAY_HINT_FOV(FOV);
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_HINT_FOLLOW_DISTANCE_SCALAR(float p0)
	{
		CAMERA::SET_GAMEPLAY_HINT_FOLLOW_DISTANCE_SCALAR(p0);
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_HINT_BASE_ORBIT_PITCH_OFFSET(float p0)
	{
		CAMERA::SET_GAMEPLAY_HINT_BASE_ORBIT_PITCH_OFFSET(p0);
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_HINT_CAMERA_RELATIVE_SIDE_OFFSET(float p0)
	{
		CAMERA::SET_GAMEPLAY_HINT_CAMERA_RELATIVE_SIDE_OFFSET(p0);
	}

	static void LUA_NATIVE_CAMERA_SET_GAMEPLAY_HINT_CAMERA_RELATIVE_VERTICAL_OFFSET(float p0)
	{
		CAMERA::SET_GAMEPLAY_HINT_CAMERA_RELATIVE_VERTICAL_OFFSET(p0);
	}

	static void LUA_NATIVE_CAMERA__0xF48664E9C83825E3(Any p0, Any p1)
	{
		CAMERA::_0xF48664E9C83825E3(p0, p1);
	}

	static void LUA_NATIVE_CAMERA__0x1F6EBD94680252CE(Any p0, Any p1)
	{
		CAMERA::_0x1F6EBD94680252CE(p0, p1);
	}

	static void LUA_NATIVE_CAMERA__0xE28F73212A813E82(Any p0, Any p1, Any p2, Any p3)
	{
		CAMERA::_0xE28F73212A813E82(p0, p1, p2, p3);
	}

	static void LUA_NATIVE_CAMERA__0x4D2F46D1B28D90FB(Any p0, Any p1)
	{
		CAMERA::_0x4D2F46D1B28D90FB(p0, p1);
	}

	static void LUA_NATIVE_CAMERA__START_CAMERA_ORBIT(uintptr_t p0)
	{
		CAMERA::_START_CAMERA_ORBIT(reinterpret_cast<void*>(p0));
	}

	static void LUA_NATIVE_CAMERA__0x641092322A8852AB()
	{
		CAMERA::_0x641092322A8852AB();
	}

	static void LUA_NATIVE_CAMERA__0xDB382FE20C2DA222(Any p0)
	{
		CAMERA::_0xDB382FE20C2DA222(p0);
	}

	static void LUA_NATIVE_CAMERA__0x2DD3149DC34A3F4C(Any p0)
	{
		CAMERA::_0x2DD3149DC34A3F4C(p0);
	}

	static void LUA_NATIVE_CAMERA__FREEZE_GAMEPLAY_CAM_THIS_FRAME()
	{
		CAMERA::_FREEZE_GAMEPLAY_CAM_THIS_FRAME();
	}

	static void LUA_NATIVE_CAMERA__0x3C486E334520579D()
	{
		CAMERA::_0x3C486E334520579D();
	}

	static void LUA_NATIVE_CAMERA__0x41E452A3C580D1A7()
	{
		CAMERA::_0x41E452A3C580D1A7();
	}

	static void LUA_NATIVE_CAMERA_SET_CINEMATIC_BUTTON_ACTIVE(bool p0)
	{
		CAMERA::SET_CINEMATIC_BUTTON_ACTIVE(p0);
	}

	static bool LUA_NATIVE_CAMERA_IS_CINEMATIC_CAM_RENDERING()
	{
		auto retval = CAMERA::IS_CINEMATIC_CAM_RENDERING();
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA_DISABLE_CINEMATIC_BONNET_CAMERA_THIS_UPDATE()
	{
		CAMERA::DISABLE_CINEMATIC_BONNET_CAMERA_THIS_UPDATE();
	}

	static void LUA_NATIVE_CAMERA_INVALIDATE_CINEMATIC_VEHICLE_IDLE_MODE()
	{
		CAMERA::INVALIDATE_CINEMATIC_VEHICLE_IDLE_MODE();
	}

	static void LUA_NATIVE_CAMERA_FORCE_CINEMATIC_RENDERING_THIS_UPDATE(bool p0)
	{
		CAMERA::FORCE_CINEMATIC_RENDERING_THIS_UPDATE(p0);
	}

	static void LUA_NATIVE_CAMERA__0x9AC65A36D3C0C189(Any p0)
	{
		CAMERA::_0x9AC65A36D3C0C189(p0);
	}

	static bool LUA_NATIVE_CAMERA__0x975F6EBB62632FE3()
	{
		auto retval = CAMERA::_0x975F6EBB62632FE3();
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA_SET_CINEMATIC_MODE_ACTIVE(bool p0)
	{
		CAMERA::SET_CINEMATIC_MODE_ACTIVE(p0);
	}

	static bool LUA_NATIVE_CAMERA__0x1811A02277A9E49D()
	{
		auto retval = CAMERA::_0x1811A02277A9E49D();
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA__FORCE_CINEMATIC_DEATH_CAM_ON_PED(Ped targetPed)
	{
		CAMERA::_FORCE_CINEMATIC_DEATH_CAM_ON_PED(targetPed);
	}

	static void LUA_NATIVE_CAMERA__REACTIVATE_PED_HEADSHOT_EXECUTE_SLOWCAM(Ped ped, int p1)
	{
		CAMERA::_REACTIVATE_PED_HEADSHOT_EXECUTE_SLOWCAM(ped, p1);
	}

	static void LUA_NATIVE_CAMERA__0x5B637D6F3B67716A(Any p0)
	{
		CAMERA::_0x5B637D6F3B67716A(p0);
	}

	static void LUA_NATIVE_CAMERA__0xC252C0CC969AF79A(Any p0)
	{
		CAMERA::_0xC252C0CC969AF79A(p0);
	}

	static void LUA_NATIVE_CAMERA__0xE2BB2D6A9FE2ECDE(Any p0)
	{
		CAMERA::_0xE2BB2D6A9FE2ECDE(p0);
	}

	static void LUA_NATIVE_CAMERA__SET_START_CINEMATIC_DEATH_CAM(bool p0)
	{
		CAMERA::_SET_START_CINEMATIC_DEATH_CAM(p0);
	}

	static Any LUA_NATIVE_CAMERA__0x6072B7420A83A03F()
	{
		auto retval = CAMERA::_0x6072B7420A83A03F();
		return retval;
	}

	static bool LUA_NATIVE_CAMERA__0x1204EB53A5FBC63D()
	{
		auto retval = CAMERA::_0x1204EB53A5FBC63D();
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA__0x6519238858AF5479(Any p0)
	{
		CAMERA::_0x6519238858AF5479(p0);
	}

	static void LUA_NATIVE_CAMERA__CREATE_KILL_CAM(Ped ped)
	{
		CAMERA::_CREATE_KILL_CAM(ped);
	}

	static bool LUA_NATIVE_CAMERA__IS_CAM_PHOTOFX_RUNNING()
	{
		auto retval = CAMERA::_IS_CAM_PHOTOFX_RUNNING();
		return (bool)retval;
	}

	static Any LUA_NATIVE_CAMERA__0x6DFD37E586D4F44F()
	{
		auto retval = CAMERA::_0x6DFD37E586D4F44F();
		return retval;
	}

	static Any LUA_NATIVE_CAMERA__0x80D7A3E39B120BC4()
	{
		auto retval = CAMERA::_0x80D7A3E39B120BC4();
		return retval;
	}

	static void LUA_NATIVE_CAMERA__0x63E5841A9264D016(bool toggle)
	{
		CAMERA::_0x63E5841A9264D016(toggle);
	}

	static void LUA_NATIVE_CAMERA__TRIGGER_MISSION_FAILED_CAM()
	{
		CAMERA::_TRIGGER_MISSION_FAILED_CAM();
	}

	static void LUA_NATIVE_CAMERA__0x16E9ABDD34DDD931()
	{
		CAMERA::_0x16E9ABDD34DDD931();
	}

	static bool LUA_NATIVE_CAMERA_IS_DEATH_FAIL_CAMERA_RUNNING()
	{
		auto retval = CAMERA::IS_DEATH_FAIL_CAMERA_RUNNING();
		return (bool)retval;
	}

	static Any LUA_NATIVE_CAMERA__0x7CE9DC58E3E4755F()
	{
		auto retval = CAMERA::_0x7CE9DC58E3E4755F();
		return retval;
	}

	static void LUA_NATIVE_CAMERA__0x3B8E3AD9677CE12B(Any p0, Any p1, Any p2)
	{
		CAMERA::_0x3B8E3AD9677CE12B(p0, p1, p2);
	}

	static void LUA_NATIVE_CAMERA__0xDF7F5BE9150E47E4(Any p0)
	{
		CAMERA::_0xDF7F5BE9150E47E4(p0);
	}

	static void LUA_NATIVE_CAMERA__0xB85C13E0BF1F2A1C(Any p0)
	{
		CAMERA::_0xB85C13E0BF1F2A1C(p0);
	}

	static void LUA_NATIVE_CAMERA__SET_GAMEPLAY_CAM_PARAMS_THIS_UPDATE(float speed, bool respectHorizontalOffset, float horizontalOffset, bool respectDistance, float distance)
	{
		CAMERA::_SET_GAMEPLAY_CAM_PARAMS_THIS_UPDATE(speed, respectHorizontalOffset, horizontalOffset, respectDistance, distance);
	}

	static void LUA_NATIVE_CAMERA__0xA8BA2E0204D8486F()
	{
		CAMERA::_0xA8BA2E0204D8486F();
	}

	static void LUA_NATIVE_CAMERA__0xC3742F1FDF0A6824()
	{
		CAMERA::_0xC3742F1FDF0A6824();
	}

	static void LUA_NATIVE_CAMERA__0x0FF7125F07DEB84F(Any p0, Any p1)
	{
		CAMERA::_0x0FF7125F07DEB84F(p0, p1);
	}

	static void LUA_NATIVE_CAMERA__0x6CAB0BA160B168D2()
	{
		CAMERA::_0x6CAB0BA160B168D2();
	}

	static void LUA_NATIVE_CAMERA__LOAD_CINEMATIC_CAM_LOCATION(sol::stack_object locationDictName)
	{
		CAMERA::_LOAD_CINEMATIC_CAM_LOCATION(locationDictName.is<const char*>() ? locationDictName.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_CAMERA__UNLOAD_CINEMATIC_CAMERA_LOCATION(sol::stack_object dictionaryName)
	{
		CAMERA::_UNLOAD_CINEMATIC_CAMERA_LOCATION(dictionaryName.is<const char*>() ? dictionaryName.as<const char*>() : nullptr);
	}

	static bool LUA_NATIVE_CAMERA__IS_CINEMATIC_CAM_LOCATION_LOADED(sol::stack_object sLocationDictName)
	{
		auto retval = CAMERA::_IS_CINEMATIC_CAM_LOCATION_LOADED(sLocationDictName.is<const char*>() ? sLocationDictName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA__IS_CINEMATIC_CAM_LOCATION_LOADED_2(sol::stack_object locationDictName)
	{
		auto retval = CAMERA::_IS_CINEMATIC_CAM_LOCATION_LOADED_2(locationDictName.is<const char*>() ? locationDictName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static Any LUA_NATIVE_CAMERA__0x465F04F68AD38197(sol::stack_object dictionary, sol::stack_object shotName, int duration)
	{
		auto retval = CAMERA::_0x465F04F68AD38197(dictionary.is<const char*>() ? dictionary.as<const char*>() : nullptr, shotName.is<const char*>() ? shotName.as<const char*>() : nullptr, duration);
		return retval;
	}

	static Any LUA_NATIVE_CAMERA__0xEA113BF9B0C0C5D7(sol::stack_object dictionary, sol::stack_object shotName, int duration)
	{
		auto retval = CAMERA::_0xEA113BF9B0C0C5D7(dictionary.is<const char*>() ? dictionary.as<const char*>() : nullptr, shotName.is<const char*>() ? shotName.as<const char*>() : nullptr, duration);
		return retval;
	}

	static void LUA_NATIVE_CAMERA__CINEMATIC_LOCATION_TRIGGER_SCRIPTED_SHOT_EVENT_2(sol::stack_object dictionary, sol::stack_object shotName, int duration)
	{
		CAMERA::_CINEMATIC_LOCATION_TRIGGER_SCRIPTED_SHOT_EVENT_2(dictionary.is<const char*>() ? dictionary.as<const char*>() : nullptr, shotName.is<const char*>() ? shotName.as<const char*>() : nullptr, duration);
	}

	static void LUA_NATIVE_CAMERA_CINEMATIC_LOCATION_TRIGGER_SCRIPTED_SHOT_EVENT(sol::stack_object dictionary, sol::stack_object shotName, sol::stack_object cameraName, Any p3)
	{
		CAMERA::CINEMATIC_LOCATION_TRIGGER_SCRIPTED_SHOT_EVENT(dictionary.is<const char*>() ? dictionary.as<const char*>() : nullptr, shotName.is<const char*>() ? shotName.as<const char*>() : nullptr, cameraName.is<const char*>() ? cameraName.as<const char*>() : nullptr, p3);
	}

	static void LUA_NATIVE_CAMERA__0xA54D643D0773EB65(sol::stack_object dictionary, sol::stack_object shotName, int duration)
	{
		CAMERA::_0xA54D643D0773EB65(dictionary.is<const char*>() ? dictionary.as<const char*>() : nullptr, shotName.is<const char*>() ? shotName.as<const char*>() : nullptr, duration);
	}

	static void LUA_NATIVE_CAMERA_CINEMATIC_LOCATION_STOP_SCRIPTED_SHOT_EVENT(Any p0, Any p1, Any p2)
	{
		CAMERA::CINEMATIC_LOCATION_STOP_SCRIPTED_SHOT_EVENT(p0, p1, p2);
	}

	static bool LUA_NATIVE_CAMERA__0xC3AEBB276825A359(sol::stack_object dictionary, sol::stack_object shotName, int duration)
	{
		auto retval = CAMERA::_0xC3AEBB276825A359(dictionary.is<const char*>() ? dictionary.as<const char*>() : nullptr, shotName.is<const char*>() ? shotName.as<const char*>() : nullptr, duration);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA__0x1D931B7CC0EE3956(sol::stack_object dictionary, sol::stack_object shotName, sol::stack_object cameraName)
	{
		auto retval = CAMERA::_0x1D931B7CC0EE3956(dictionary.is<const char*>() ? dictionary.as<const char*>() : nullptr, shotName.is<const char*>() ? shotName.as<const char*>() : nullptr, cameraName.is<const char*>() ? cameraName.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA__CINEMATIC_LOCATION_SET_LOCATION_AND_ROTATION(sol::stack_object name, float x, float y, float z, float rotX, float rotY, float rotZ)
	{
		CAMERA::_CINEMATIC_LOCATION_SET_LOCATION_AND_ROTATION(name.is<const char*>() ? name.as<const char*>() : nullptr, x, y, z, rotX, rotY, rotZ);
	}

	static void LUA_NATIVE_CAMERA_CINEMATIC_LOCATION_OVERRIDE_TARGET_ENTITY_THIS_UPDATE(sol::stack_object name, Entity entity)
	{
		CAMERA::CINEMATIC_LOCATION_OVERRIDE_TARGET_ENTITY_THIS_UPDATE(name.is<const char*>() ? name.as<const char*>() : nullptr, entity);
	}

	static void LUA_NATIVE_CAMERA__LOAD_CAMERA_DATA_DICT(sol::stack_object cameraDictionary)
	{
		CAMERA::_LOAD_CAMERA_DATA_DICT(cameraDictionary.is<const char*>() ? cameraDictionary.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_CAMERA__UNLOAD_CAMERA_DATA_DICT(sol::stack_object cameraDictionary)
	{
		CAMERA::_UNLOAD_CAMERA_DATA_DICT(cameraDictionary.is<const char*>() ? cameraDictionary.as<const char*>() : nullptr);
	}

	static bool LUA_NATIVE_CAMERA__IS_CAM_DATA_DICT_LOADED(sol::stack_object cameraDictionary)
	{
		auto retval = CAMERA::_IS_CAM_DATA_DICT_LOADED(cameraDictionary.is<const char*>() ? cameraDictionary.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA__0xC285FD21294A1C49(sol::stack_object cameraDictionary)
	{
		auto retval = CAMERA::_0xC285FD21294A1C49(cameraDictionary.is<const char*>() ? cameraDictionary.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA__CAM_CREATE(sol::stack_object cameraDictionary)
	{
		CAMERA::_CAM_CREATE(cameraDictionary.is<const char*>() ? cameraDictionary.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_CAMERA__CAM_DESTROY(sol::stack_object cameraDictionary)
	{
		CAMERA::_CAM_DESTROY(cameraDictionary.is<const char*>() ? cameraDictionary.as<const char*>() : nullptr);
	}

	static bool LUA_NATIVE_CAMERA__IS_CAMERA_AVAILABLE(sol::stack_object cameraDictionary)
	{
		auto retval = CAMERA::_IS_CAMERA_AVAILABLE(cameraDictionary.is<const char*>() ? cameraDictionary.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static bool LUA_NATIVE_CAMERA__0x4138EE36BC3DC0A7(sol::stack_object cameraDictionary, int p1)
	{
		auto retval = CAMERA::_0x4138EE36BC3DC0A7(cameraDictionary.is<const char*>() ? cameraDictionary.as<const char*>() : nullptr, p1);
		return (bool)retval;
	}

	static void LUA_NATIVE_CAMERA__0xFEB8646818294C75(Any p0, Any p1)
	{
		CAMERA::_0xFEB8646818294C75(p0, p1);
	}

	static void LUA_NATIVE_CAMERA__0x29E6655DF3590B0D(Any p0)
	{
		CAMERA::_0x29E6655DF3590B0D(p0);
	}

	static void LUA_NATIVE_CAMERA__0xAC77757C05DE9E5A(sol::stack_object cameraDictionary)
	{
		CAMERA::_0xAC77757C05DE9E5A(cameraDictionary.is<const char*>() ? cameraDictionary.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_CAMERA__0x8E036B41C37D0E5F(Any p0)
	{
		CAMERA::_0x8E036B41C37D0E5F(p0);
	}

	static void LUA_NATIVE_CAMERA__0x1D9F72DD4FD9A9D7(Any p0)
	{
		CAMERA::_0x1D9F72DD4FD9A9D7(p0);
	}

	static void LUA_NATIVE_CAMERA__CAM_CREATE_2(sol::stack_object cameraDictionary)
	{
		CAMERA::_CAM_CREATE_2(cameraDictionary.is<const char*>() ? cameraDictionary.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_CAMERA__0x728491FB3DFFEF99(Any p0)
	{
		CAMERA::_0x728491FB3DFFEF99(p0);
	}

	static Any LUA_NATIVE_CAMERA__0x14C4A49E36C29E49()
	{
		auto retval = CAMERA::_0x14C4A49E36C29E49();
		return retval;
	}

	static Any LUA_NATIVE_CAMERA__0xF824530B612FE0CE()
	{
		auto retval = CAMERA::_0xF824530B612FE0CE();
		return retval;
	}

	static Any LUA_NATIVE_CAMERA__0xEF9A3132A0AA6B19()
	{
		auto retval = CAMERA::_0xEF9A3132A0AA6B19();
		return retval;
	}

	static Any LUA_NATIVE_CAMERA__0x5060FA977CEA4455()
	{
		auto retval = CAMERA::_0x5060FA977CEA4455();
		return retval;
	}

	static float LUA_NATIVE_CAMERA__GET_PHOTO_MODE_FOCAL_LENGTH()
	{
		auto retval = CAMERA::_GET_PHOTO_MODE_FOCAL_LENGTH();
		return retval;
	}

	static float LUA_NATIVE_CAMERA__GET_PHOTO_MODE_FOCUS_DISTANCE()
	{
		auto retval = CAMERA::_GET_PHOTO_MODE_FOCUS_DISTANCE();
		return retval;
	}

	static float LUA_NATIVE_CAMERA__GET_PHOTO_MODE_DOF()
	{
		auto retval = CAMERA::_GET_PHOTO_MODE_DOF();
		return retval;
	}

	static Any LUA_NATIVE_CAMERA__0x2AB7C81B3F70570C()
	{
		auto retval = CAMERA::_0x2AB7C81B3F70570C();
		return retval;
	}

	static void LUA_NATIVE_CAMERA__0x8505E05FC8822843(Any p0)
	{
		CAMERA::_0x8505E05FC8822843(p0);
	}

	void RegisterNatives_CAMERA(sol::state& L)
	{
		auto CAMERA = L["CAMERA"].get_or_create<sol::table>();
		CAMERA.set_function("RENDER_SCRIPT_CAMS", LUA_NATIVE_CAMERA_RENDER_SCRIPT_CAMS);
		CAMERA.set_function("STOP_RENDERING_SCRIPT_CAMS_USING_CATCH_UP", LUA_NATIVE_CAMERA_STOP_RENDERING_SCRIPT_CAMS_USING_CATCH_UP);
		CAMERA.set_function("CREATE_CAM", LUA_NATIVE_CAMERA_CREATE_CAM);
		CAMERA.set_function("CREATE_CAM_WITH_PARAMS", LUA_NATIVE_CAMERA_CREATE_CAM_WITH_PARAMS);
		CAMERA.set_function("CREATE_CAMERA", LUA_NATIVE_CAMERA_CREATE_CAMERA);
		CAMERA.set_function("CREATE_CAMERA_WITH_PARAMS", LUA_NATIVE_CAMERA_CREATE_CAMERA_WITH_PARAMS);
		CAMERA.set_function("DESTROY_CAM", LUA_NATIVE_CAMERA_DESTROY_CAM);
		CAMERA.set_function("DESTROY_ALL_CAMS", LUA_NATIVE_CAMERA_DESTROY_ALL_CAMS);
		CAMERA.set_function("DOES_CAM_EXIST", LUA_NATIVE_CAMERA_DOES_CAM_EXIST);
		CAMERA.set_function("SET_CAM_ACTIVE", LUA_NATIVE_CAMERA_SET_CAM_ACTIVE);
		CAMERA.set_function("IS_CAM_ACTIVE", LUA_NATIVE_CAMERA_IS_CAM_ACTIVE);
		CAMERA.set_function("IS_CAM_RENDERING", LUA_NATIVE_CAMERA_IS_CAM_RENDERING);
		CAMERA.set_function("GET_RENDERING_CAM", LUA_NATIVE_CAMERA_GET_RENDERING_CAM);
		CAMERA.set_function("GET_CAM_COORD", LUA_NATIVE_CAMERA_GET_CAM_COORD);
		CAMERA.set_function("GET_CAM_ROT", LUA_NATIVE_CAMERA_GET_CAM_ROT);
		CAMERA.set_function("GET_CAM_FOV", LUA_NATIVE_CAMERA_GET_CAM_FOV);
		CAMERA.set_function("SET_CAM_PARAMS", LUA_NATIVE_CAMERA_SET_CAM_PARAMS);
		CAMERA.set_function("SET_CAM_COORD", LUA_NATIVE_CAMERA_SET_CAM_COORD);
		CAMERA.set_function("SET_CAM_ROT", LUA_NATIVE_CAMERA_SET_CAM_ROT);
		CAMERA.set_function("SET_CAM_FOV", LUA_NATIVE_CAMERA_SET_CAM_FOV);
		CAMERA.set_function("SET_CAM_NEAR_CLIP", LUA_NATIVE_CAMERA_SET_CAM_NEAR_CLIP);
		CAMERA.set_function("SET_CAM_FAR_CLIP", LUA_NATIVE_CAMERA_SET_CAM_FAR_CLIP);
		CAMERA.set_function("SET_CAM_MOTION_BLUR_STRENGTH", LUA_NATIVE_CAMERA_SET_CAM_MOTION_BLUR_STRENGTH);
		CAMERA.set_function("_0xFC3F638BE2B6BB02", LUA_NATIVE_CAMERA__0xFC3F638BE2B6BB02);
		CAMERA.set_function("_SET_CAM_DOF_PARAMS", LUA_NATIVE_CAMERA__SET_CAM_DOF_PARAMS);
		CAMERA.set_function("_0x1FC6C727D30FFDDE", LUA_NATIVE_CAMERA__0x1FC6C727D30FFDDE);
		CAMERA.set_function("ATTACH_CAM_TO_ENTITY", LUA_NATIVE_CAMERA_ATTACH_CAM_TO_ENTITY);
		CAMERA.set_function("ATTACH_CAM_TO_PED_BONE", LUA_NATIVE_CAMERA_ATTACH_CAM_TO_PED_BONE);
		CAMERA.set_function("DETACH_CAM", LUA_NATIVE_CAMERA_DETACH_CAM);
		CAMERA.set_function("POINT_CAM_AT_COORD", LUA_NATIVE_CAMERA_POINT_CAM_AT_COORD);
		CAMERA.set_function("POINT_CAM_AT_ENTITY", LUA_NATIVE_CAMERA_POINT_CAM_AT_ENTITY);
		CAMERA.set_function("STOP_CAM_POINTING", LUA_NATIVE_CAMERA_STOP_CAM_POINTING);
		CAMERA.set_function("_SET_CAM_FOCUS_DISTANCE", LUA_NATIVE_CAMERA__SET_CAM_FOCUS_DISTANCE);
		CAMERA.set_function("_PAUSE_CAMERA_FOCUS", LUA_NATIVE_CAMERA__PAUSE_CAMERA_FOCUS);
		CAMERA.set_function("SET_CAM_AFFECTS_AIMING", LUA_NATIVE_CAMERA_SET_CAM_AFFECTS_AIMING);
		CAMERA.set_function("SET_CAM_CONTROLS_MINI_MAP_HEADING", LUA_NATIVE_CAMERA_SET_CAM_CONTROLS_MINI_MAP_HEADING);
		CAMERA.set_function("ALLOW_MOTION_BLUR_DECAY", LUA_NATIVE_CAMERA_ALLOW_MOTION_BLUR_DECAY);
		CAMERA.set_function("ADD_CAM_SPLINE_NODE", LUA_NATIVE_CAMERA_ADD_CAM_SPLINE_NODE);
		CAMERA.set_function("SET_CAM_SPLINE_PHASE", LUA_NATIVE_CAMERA_SET_CAM_SPLINE_PHASE);
		CAMERA.set_function("GET_CAM_SPLINE_PHASE", LUA_NATIVE_CAMERA_GET_CAM_SPLINE_PHASE);
		CAMERA.set_function("SET_CAM_SPLINE_DURATION", LUA_NATIVE_CAMERA_SET_CAM_SPLINE_DURATION);
		CAMERA.set_function("SET_CAM_SPLINE_SMOOTHING_STYLE", LUA_NATIVE_CAMERA_SET_CAM_SPLINE_SMOOTHING_STYLE);
		CAMERA.set_function("SET_CAM_ACTIVE_WITH_INTERP", LUA_NATIVE_CAMERA_SET_CAM_ACTIVE_WITH_INTERP);
		CAMERA.set_function("IS_CAM_INTERPOLATING", LUA_NATIVE_CAMERA_IS_CAM_INTERPOLATING);
		CAMERA.set_function("SHAKE_CAM", LUA_NATIVE_CAMERA_SHAKE_CAM);
		CAMERA.set_function("IS_CAM_SHAKING", LUA_NATIVE_CAMERA_IS_CAM_SHAKING);
		CAMERA.set_function("STOP_CAM_SHAKING", LUA_NATIVE_CAMERA_STOP_CAM_SHAKING);
		CAMERA.set_function("PLAY_CAM_ANIM", LUA_NATIVE_CAMERA_PLAY_CAM_ANIM);
		CAMERA.set_function("_0xCF69EA05CD9C33C9", LUA_NATIVE_CAMERA__0xCF69EA05CD9C33C9);
		CAMERA.set_function("_IS_ANIM_SCENE_CAM_ACTIVE", LUA_NATIVE_CAMERA__IS_ANIM_SCENE_CAM_ACTIVE);
		CAMERA.set_function("IS_SCREEN_FADED_OUT", LUA_NATIVE_CAMERA_IS_SCREEN_FADED_OUT);
		CAMERA.set_function("IS_SCREEN_FADED_IN", LUA_NATIVE_CAMERA_IS_SCREEN_FADED_IN);
		CAMERA.set_function("IS_SCREEN_FADING_OUT", LUA_NATIVE_CAMERA_IS_SCREEN_FADING_OUT);
		CAMERA.set_function("IS_SCREEN_FADING_IN", LUA_NATIVE_CAMERA_IS_SCREEN_FADING_IN);
		CAMERA.set_function("DO_SCREEN_FADE_IN", LUA_NATIVE_CAMERA_DO_SCREEN_FADE_IN);
		CAMERA.set_function("DO_SCREEN_FADE_OUT", LUA_NATIVE_CAMERA_DO_SCREEN_FADE_OUT);
		CAMERA.set_function("HAS_LETTER_BOX", LUA_NATIVE_CAMERA_HAS_LETTER_BOX);
		CAMERA.set_function("_REQUEST_LETTER_BOX_NOW", LUA_NATIVE_CAMERA__REQUEST_LETTER_BOX_NOW);
		CAMERA.set_function("_REQUEST_LETTER_BOX_OVERTIME", LUA_NATIVE_CAMERA__REQUEST_LETTER_BOX_OVERTIME);
		CAMERA.set_function("_FORCE_LETTER_BOX_THIS_UPDATE", LUA_NATIVE_CAMERA__FORCE_LETTER_BOX_THIS_UPDATE);
		CAMERA.set_function("GET_LETTER_BOX_RATIO", LUA_NATIVE_CAMERA_GET_LETTER_BOX_RATIO);
		CAMERA.set_function("_0x73FF6BE63DC18819", LUA_NATIVE_CAMERA__0x73FF6BE63DC18819);
		CAMERA.set_function("_0x450769C833D58844", LUA_NATIVE_CAMERA__0x450769C833D58844);
		CAMERA.set_function("SET_WIDESCREEN_BORDERS", LUA_NATIVE_CAMERA_SET_WIDESCREEN_BORDERS);
		CAMERA.set_function("GET_GAMEPLAY_CAM_COORD", LUA_NATIVE_CAMERA_GET_GAMEPLAY_CAM_COORD);
		CAMERA.set_function("GET_GAMEPLAY_CAM_ROT", LUA_NATIVE_CAMERA_GET_GAMEPLAY_CAM_ROT);
		CAMERA.set_function("GET_GAMEPLAY_CAM_FOV", LUA_NATIVE_CAMERA_GET_GAMEPLAY_CAM_FOV);
		CAMERA.set_function("SET_GAMEPLAY_CAM_MAX_MOTION_BLUR_STRENGTH_THIS_UPDATE", LUA_NATIVE_CAMERA_SET_GAMEPLAY_CAM_MAX_MOTION_BLUR_STRENGTH_THIS_UPDATE);
		CAMERA.set_function("GET_GAMEPLAY_CAM_RELATIVE_HEADING", LUA_NATIVE_CAMERA_GET_GAMEPLAY_CAM_RELATIVE_HEADING);
		CAMERA.set_function("SET_GAMEPLAY_CAM_RELATIVE_HEADING", LUA_NATIVE_CAMERA_SET_GAMEPLAY_CAM_RELATIVE_HEADING);
		CAMERA.set_function("GET_GAMEPLAY_CAM_RELATIVE_PITCH", LUA_NATIVE_CAMERA_GET_GAMEPLAY_CAM_RELATIVE_PITCH);
		CAMERA.set_function("SET_GAMEPLAY_CAM_RELATIVE_PITCH", LUA_NATIVE_CAMERA_SET_GAMEPLAY_CAM_RELATIVE_PITCH);
		CAMERA.set_function("_0x0961B089947BA6D0", LUA_NATIVE_CAMERA__0x0961B089947BA6D0);
		CAMERA.set_function("_0x04084490CC302CFB", LUA_NATIVE_CAMERA__0x04084490CC302CFB);
		CAMERA.set_function("SET_SCRIPTED_CAMERA_IS_FIRST_PERSON_THIS_FRAME", LUA_NATIVE_CAMERA_SET_SCRIPTED_CAMERA_IS_FIRST_PERSON_THIS_FRAME);
		CAMERA.set_function("_IS_IN_FULL_FIRST_PERSON_MODE", LUA_NATIVE_CAMERA__IS_IN_FULL_FIRST_PERSON_MODE);
		CAMERA.set_function("SHAKE_GAMEPLAY_CAM", LUA_NATIVE_CAMERA_SHAKE_GAMEPLAY_CAM);
		CAMERA.set_function("_RESTART_GAMEPLAY_CAM_SHAKE_WITH_NAME", LUA_NATIVE_CAMERA__RESTART_GAMEPLAY_CAM_SHAKE_WITH_NAME);
		CAMERA.set_function("IS_GAMEPLAY_CAM_SHAKING", LUA_NATIVE_CAMERA_IS_GAMEPLAY_CAM_SHAKING);
		CAMERA.set_function("_0x0060B31968E60E41", LUA_NATIVE_CAMERA__0x0060B31968E60E41);
		CAMERA.set_function("SET_GAMEPLAY_CAM_SHAKE_AMPLITUDE", LUA_NATIVE_CAMERA_SET_GAMEPLAY_CAM_SHAKE_AMPLITUDE);
		CAMERA.set_function("_0xFEFDDC6E8FDF8A75", LUA_NATIVE_CAMERA__0xFEFDDC6E8FDF8A75);
		CAMERA.set_function("STOP_GAMEPLAY_CAM_SHAKING", LUA_NATIVE_CAMERA_STOP_GAMEPLAY_CAM_SHAKING);
		CAMERA.set_function("_STOP_GAMEPLAY_CAM_SHAKING_WITH_NAME", LUA_NATIVE_CAMERA__STOP_GAMEPLAY_CAM_SHAKING_WITH_NAME);
		CAMERA.set_function("SET_GAMEPLAY_CAM_FOLLOW_PED_THIS_UPDATE", LUA_NATIVE_CAMERA_SET_GAMEPLAY_CAM_FOLLOW_PED_THIS_UPDATE);
		CAMERA.set_function("IS_GAMEPLAY_CAM_RENDERING", LUA_NATIVE_CAMERA_IS_GAMEPLAY_CAM_RENDERING);
		CAMERA.set_function("IS_INTERPOLATING_FROM_SCRIPT_CAMS", LUA_NATIVE_CAMERA_IS_INTERPOLATING_FROM_SCRIPT_CAMS);
		CAMERA.set_function("IS_INTERPOLATING_TO_SCRIPT_CAMS", LUA_NATIVE_CAMERA_IS_INTERPOLATING_TO_SCRIPT_CAMS);
		CAMERA.set_function("IS_GAMEPLAY_CAM_LOOKING_BEHIND", LUA_NATIVE_CAMERA_IS_GAMEPLAY_CAM_LOOKING_BEHIND);
		CAMERA.set_function("SET_GAMEPLAY_CAM_IGNORE_ENTITY_COLLISION_THIS_UPDATE", LUA_NATIVE_CAMERA_SET_GAMEPLAY_CAM_IGNORE_ENTITY_COLLISION_THIS_UPDATE);
		CAMERA.set_function("DISABLE_CAM_COLLISION_FOR_OBJECT", LUA_NATIVE_CAMERA_DISABLE_CAM_COLLISION_FOR_OBJECT);
		CAMERA.set_function("_0x39073DA4EDDBC91D", LUA_NATIVE_CAMERA__0x39073DA4EDDBC91D);
		CAMERA.set_function("_0x70A6658D476C6187", LUA_NATIVE_CAMERA__0x70A6658D476C6187);
		CAMERA.set_function("_0x18C3DFAC458783BB", LUA_NATIVE_CAMERA__0x18C3DFAC458783BB);
		CAMERA.set_function("_0xF1A6FEEDF3776EF9", LUA_NATIVE_CAMERA__0xF1A6FEEDF3776EF9);
		CAMERA.set_function("_0xE6F364DE6C2FDEFE", LUA_NATIVE_CAMERA__0xE6F364DE6C2FDEFE);
		CAMERA.set_function("_0x0F1FFEF5D54AE832", LUA_NATIVE_CAMERA__0x0F1FFEF5D54AE832);
		CAMERA.set_function("_0x3C8F74E8FE751614", LUA_NATIVE_CAMERA__0x3C8F74E8FE751614);
		CAMERA.set_function("_0x06557F6D96C86881", LUA_NATIVE_CAMERA__0x06557F6D96C86881);
		CAMERA.set_function("IS_SPHERE_VISIBLE", LUA_NATIVE_CAMERA_IS_SPHERE_VISIBLE);
		CAMERA.set_function("_0x190F7DA1AC09A8EF", LUA_NATIVE_CAMERA__0x190F7DA1AC09A8EF);
		CAMERA.set_function("_SET_GAMEPLAY_CAM_INITIAL_ZOOM", LUA_NATIVE_CAMERA__SET_GAMEPLAY_CAM_INITIAL_ZOOM);
		CAMERA.set_function("_SET_GAMEPLAY_CAM_INITIAL_HEADING", LUA_NATIVE_CAMERA__SET_GAMEPLAY_CAM_INITIAL_HEADING);
		CAMERA.set_function("_SET_GAMEPLAY_CAM_INITIAL_PITCH", LUA_NATIVE_CAMERA__SET_GAMEPLAY_CAM_INITIAL_PITCH);
		CAMERA.set_function("SET_THIRD_PERSON_CAM_RELATIVE_HEADING_LIMITS_THIS_UPDATE", LUA_NATIVE_CAMERA_SET_THIRD_PERSON_CAM_RELATIVE_HEADING_LIMITS_THIS_UPDATE);
		CAMERA.set_function("SET_THIRD_PERSON_CAM_RELATIVE_PITCH_LIMITS_THIS_UPDATE", LUA_NATIVE_CAMERA_SET_THIRD_PERSON_CAM_RELATIVE_PITCH_LIMITS_THIS_UPDATE);
		CAMERA.set_function("SET_THIRD_PERSON_CAM_ORBIT_DISTANCE_LIMITS_THIS_UPDATE", LUA_NATIVE_CAMERA_SET_THIRD_PERSON_CAM_ORBIT_DISTANCE_LIMITS_THIS_UPDATE);
		CAMERA.set_function("SET_IN_VEHICLE_CAM_STATE_THIS_UPDATE", LUA_NATIVE_CAMERA_SET_IN_VEHICLE_CAM_STATE_THIS_UPDATE);
		CAMERA.set_function("DISABLE_ON_FOOT_FIRST_PERSON_VIEW_THIS_UPDATE", LUA_NATIVE_CAMERA_DISABLE_ON_FOOT_FIRST_PERSON_VIEW_THIS_UPDATE);
		CAMERA.set_function("DISABLE_FIRST_PERSON_FLASH_EFFECT_THIS_UPDATE", LUA_NATIVE_CAMERA_DISABLE_FIRST_PERSON_FLASH_EFFECT_THIS_UPDATE);
		CAMERA.set_function("_DISABLE_CINEMATIC_MODE_THIS_FRAME", LUA_NATIVE_CAMERA__DISABLE_CINEMATIC_MODE_THIS_FRAME);
		CAMERA.set_function("_IS_IN_CINEMATIC_MODE", LUA_NATIVE_CAMERA__IS_IN_CINEMATIC_MODE);
		CAMERA.set_function("_FORCE_THIRD_PERSON_CLOSE_THIS_FRAME", LUA_NATIVE_CAMERA__FORCE_THIRD_PERSON_CLOSE_THIS_FRAME);
		CAMERA.set_function("_FORCE_THIRD_PERSON_CAM_THIS_FRAME", LUA_NATIVE_CAMERA__FORCE_THIRD_PERSON_CAM_THIS_FRAME);
		CAMERA.set_function("_FORCE_THIRD_PERSON_CAM_FAR_THIS_FRAME", LUA_NATIVE_CAMERA__FORCE_THIRD_PERSON_CAM_FAR_THIS_FRAME);
		CAMERA.set_function("_FORCE_FIRST_PERSON_CAM_THIS_FRAME", LUA_NATIVE_CAMERA__FORCE_FIRST_PERSON_CAM_THIS_FRAME);
		CAMERA.set_function("_DISABLE_ON_FOOT_FIRST_PERSON_VIEW_THIS_UPDATE_2", LUA_NATIVE_CAMERA__DISABLE_ON_FOOT_FIRST_PERSON_VIEW_THIS_UPDATE_2);
		CAMERA.set_function("_0x632BE8D84846FA56", LUA_NATIVE_CAMERA__0x632BE8D84846FA56);
		CAMERA.set_function("_0x71D71E08A7ED5BD7", LUA_NATIVE_CAMERA__0x71D71E08A7ED5BD7);
		CAMERA.set_function("IS_FOLLOW_VEHICLE_CAM_ACTIVE", LUA_NATIVE_CAMERA_IS_FOLLOW_VEHICLE_CAM_ACTIVE);
		CAMERA.set_function("_0x7E40A01B11398FCB", LUA_NATIVE_CAMERA__0x7E40A01B11398FCB);
		CAMERA.set_function("IS_AIM_CAM_ACTIVE", LUA_NATIVE_CAMERA_IS_AIM_CAM_ACTIVE);
		CAMERA.set_function("IS_FIRST_PERSON_AIM_CAM_ACTIVE", LUA_NATIVE_CAMERA_IS_FIRST_PERSON_AIM_CAM_ACTIVE);
		CAMERA.set_function("IS_FIRST_PERSON_CAMERA_ACTIVE", LUA_NATIVE_CAMERA_IS_FIRST_PERSON_CAMERA_ACTIVE);
		CAMERA.set_function("_0xDC62CD70658E7A02", LUA_NATIVE_CAMERA__0xDC62CD70658E7A02);
		CAMERA.set_function("_0x796085220ADCC847", LUA_NATIVE_CAMERA__0x796085220ADCC847);
		CAMERA.set_function("_0xB6A80E1E3A5444F1", LUA_NATIVE_CAMERA__0xB6A80E1E3A5444F1);
		CAMERA.set_function("_0x8B1A5FE7E41E52B2", LUA_NATIVE_CAMERA__0x8B1A5FE7E41E52B2);
		CAMERA.set_function("GET_FIRST_PERSON_AIM_CAM_ZOOM_FACTOR", LUA_NATIVE_CAMERA_GET_FIRST_PERSON_AIM_CAM_ZOOM_FACTOR);
		CAMERA.set_function("SET_FIRST_PERSON_AIM_CAM_RELATIVE_HEADING_LIMITS_THIS_UPDATE", LUA_NATIVE_CAMERA_SET_FIRST_PERSON_AIM_CAM_RELATIVE_HEADING_LIMITS_THIS_UPDATE);
		CAMERA.set_function("SET_FIRST_PERSON_AIM_CAM_RELATIVE_PITCH_LIMITS_THIS_UPDATE", LUA_NATIVE_CAMERA_SET_FIRST_PERSON_AIM_CAM_RELATIVE_PITCH_LIMITS_THIS_UPDATE);
		CAMERA.set_function("_0xC205B3C54C6A4E37", LUA_NATIVE_CAMERA__0xC205B3C54C6A4E37);
		CAMERA.set_function("GET_FINAL_RENDERED_CAM_COORD", LUA_NATIVE_CAMERA_GET_FINAL_RENDERED_CAM_COORD);
		CAMERA.set_function("GET_FINAL_RENDERED_CAM_ROT", LUA_NATIVE_CAMERA_GET_FINAL_RENDERED_CAM_ROT);
		CAMERA.set_function("GET_FINAL_RENDERED_CAM_FOV", LUA_NATIVE_CAMERA_GET_FINAL_RENDERED_CAM_FOV);
		CAMERA.set_function("SET_GAMEPLAY_COORD_HINT", LUA_NATIVE_CAMERA_SET_GAMEPLAY_COORD_HINT);
		CAMERA.set_function("SET_GAMEPLAY_PED_HINT", LUA_NATIVE_CAMERA_SET_GAMEPLAY_PED_HINT);
		CAMERA.set_function("SET_GAMEPLAY_VEHICLE_HINT", LUA_NATIVE_CAMERA_SET_GAMEPLAY_VEHICLE_HINT);
		CAMERA.set_function("SET_GAMEPLAY_OBJECT_HINT", LUA_NATIVE_CAMERA_SET_GAMEPLAY_OBJECT_HINT);
		CAMERA.set_function("SET_GAMEPLAY_ENTITY_HINT", LUA_NATIVE_CAMERA_SET_GAMEPLAY_ENTITY_HINT);
		CAMERA.set_function("IS_GAMEPLAY_HINT_ACTIVE", LUA_NATIVE_CAMERA_IS_GAMEPLAY_HINT_ACTIVE);
		CAMERA.set_function("STOP_GAMEPLAY_HINT", LUA_NATIVE_CAMERA_STOP_GAMEPLAY_HINT);
		CAMERA.set_function("STOP_CODE_GAMEPLAY_HINT", LUA_NATIVE_CAMERA_STOP_CODE_GAMEPLAY_HINT);
		CAMERA.set_function("_0x88544C0E3291DCAE", LUA_NATIVE_CAMERA__0x88544C0E3291DCAE);
		CAMERA.set_function("SET_GAMEPLAY_HINT_FOV", LUA_NATIVE_CAMERA_SET_GAMEPLAY_HINT_FOV);
		CAMERA.set_function("SET_GAMEPLAY_HINT_FOLLOW_DISTANCE_SCALAR", LUA_NATIVE_CAMERA_SET_GAMEPLAY_HINT_FOLLOW_DISTANCE_SCALAR);
		CAMERA.set_function("SET_GAMEPLAY_HINT_BASE_ORBIT_PITCH_OFFSET", LUA_NATIVE_CAMERA_SET_GAMEPLAY_HINT_BASE_ORBIT_PITCH_OFFSET);
		CAMERA.set_function("SET_GAMEPLAY_HINT_CAMERA_RELATIVE_SIDE_OFFSET", LUA_NATIVE_CAMERA_SET_GAMEPLAY_HINT_CAMERA_RELATIVE_SIDE_OFFSET);
		CAMERA.set_function("SET_GAMEPLAY_HINT_CAMERA_RELATIVE_VERTICAL_OFFSET", LUA_NATIVE_CAMERA_SET_GAMEPLAY_HINT_CAMERA_RELATIVE_VERTICAL_OFFSET);
		CAMERA.set_function("_0xF48664E9C83825E3", LUA_NATIVE_CAMERA__0xF48664E9C83825E3);
		CAMERA.set_function("_0x1F6EBD94680252CE", LUA_NATIVE_CAMERA__0x1F6EBD94680252CE);
		CAMERA.set_function("_0xE28F73212A813E82", LUA_NATIVE_CAMERA__0xE28F73212A813E82);
		CAMERA.set_function("_0x4D2F46D1B28D90FB", LUA_NATIVE_CAMERA__0x4D2F46D1B28D90FB);
		CAMERA.set_function("_START_CAMERA_ORBIT", LUA_NATIVE_CAMERA__START_CAMERA_ORBIT);
		CAMERA.set_function("_0x641092322A8852AB", LUA_NATIVE_CAMERA__0x641092322A8852AB);
		CAMERA.set_function("_0xDB382FE20C2DA222", LUA_NATIVE_CAMERA__0xDB382FE20C2DA222);
		CAMERA.set_function("_0x2DD3149DC34A3F4C", LUA_NATIVE_CAMERA__0x2DD3149DC34A3F4C);
		CAMERA.set_function("_FREEZE_GAMEPLAY_CAM_THIS_FRAME", LUA_NATIVE_CAMERA__FREEZE_GAMEPLAY_CAM_THIS_FRAME);
		CAMERA.set_function("_0x3C486E334520579D", LUA_NATIVE_CAMERA__0x3C486E334520579D);
		CAMERA.set_function("_0x41E452A3C580D1A7", LUA_NATIVE_CAMERA__0x41E452A3C580D1A7);
		CAMERA.set_function("SET_CINEMATIC_BUTTON_ACTIVE", LUA_NATIVE_CAMERA_SET_CINEMATIC_BUTTON_ACTIVE);
		CAMERA.set_function("IS_CINEMATIC_CAM_RENDERING", LUA_NATIVE_CAMERA_IS_CINEMATIC_CAM_RENDERING);
		CAMERA.set_function("DISABLE_CINEMATIC_BONNET_CAMERA_THIS_UPDATE", LUA_NATIVE_CAMERA_DISABLE_CINEMATIC_BONNET_CAMERA_THIS_UPDATE);
		CAMERA.set_function("INVALIDATE_CINEMATIC_VEHICLE_IDLE_MODE", LUA_NATIVE_CAMERA_INVALIDATE_CINEMATIC_VEHICLE_IDLE_MODE);
		CAMERA.set_function("FORCE_CINEMATIC_RENDERING_THIS_UPDATE", LUA_NATIVE_CAMERA_FORCE_CINEMATIC_RENDERING_THIS_UPDATE);
		CAMERA.set_function("_0x9AC65A36D3C0C189", LUA_NATIVE_CAMERA__0x9AC65A36D3C0C189);
		CAMERA.set_function("_0x975F6EBB62632FE3", LUA_NATIVE_CAMERA__0x975F6EBB62632FE3);
		CAMERA.set_function("SET_CINEMATIC_MODE_ACTIVE", LUA_NATIVE_CAMERA_SET_CINEMATIC_MODE_ACTIVE);
		CAMERA.set_function("_0x1811A02277A9E49D", LUA_NATIVE_CAMERA__0x1811A02277A9E49D);
		CAMERA.set_function("_FORCE_CINEMATIC_DEATH_CAM_ON_PED", LUA_NATIVE_CAMERA__FORCE_CINEMATIC_DEATH_CAM_ON_PED);
		CAMERA.set_function("_REACTIVATE_PED_HEADSHOT_EXECUTE_SLOWCAM", LUA_NATIVE_CAMERA__REACTIVATE_PED_HEADSHOT_EXECUTE_SLOWCAM);
		CAMERA.set_function("_0x5B637D6F3B67716A", LUA_NATIVE_CAMERA__0x5B637D6F3B67716A);
		CAMERA.set_function("_0xC252C0CC969AF79A", LUA_NATIVE_CAMERA__0xC252C0CC969AF79A);
		CAMERA.set_function("_0xE2BB2D6A9FE2ECDE", LUA_NATIVE_CAMERA__0xE2BB2D6A9FE2ECDE);
		CAMERA.set_function("_SET_START_CINEMATIC_DEATH_CAM", LUA_NATIVE_CAMERA__SET_START_CINEMATIC_DEATH_CAM);
		CAMERA.set_function("_0x6072B7420A83A03F", LUA_NATIVE_CAMERA__0x6072B7420A83A03F);
		CAMERA.set_function("_0x1204EB53A5FBC63D", LUA_NATIVE_CAMERA__0x1204EB53A5FBC63D);
		CAMERA.set_function("_0x6519238858AF5479", LUA_NATIVE_CAMERA__0x6519238858AF5479);
		CAMERA.set_function("_CREATE_KILL_CAM", LUA_NATIVE_CAMERA__CREATE_KILL_CAM);
		CAMERA.set_function("_IS_CAM_PHOTOFX_RUNNING", LUA_NATIVE_CAMERA__IS_CAM_PHOTOFX_RUNNING);
		CAMERA.set_function("_0x6DFD37E586D4F44F", LUA_NATIVE_CAMERA__0x6DFD37E586D4F44F);
		CAMERA.set_function("_0x80D7A3E39B120BC4", LUA_NATIVE_CAMERA__0x80D7A3E39B120BC4);
		CAMERA.set_function("_0x63E5841A9264D016", LUA_NATIVE_CAMERA__0x63E5841A9264D016);
		CAMERA.set_function("_TRIGGER_MISSION_FAILED_CAM", LUA_NATIVE_CAMERA__TRIGGER_MISSION_FAILED_CAM);
		CAMERA.set_function("_0x16E9ABDD34DDD931", LUA_NATIVE_CAMERA__0x16E9ABDD34DDD931);
		CAMERA.set_function("IS_DEATH_FAIL_CAMERA_RUNNING", LUA_NATIVE_CAMERA_IS_DEATH_FAIL_CAMERA_RUNNING);
		CAMERA.set_function("_0x7CE9DC58E3E4755F", LUA_NATIVE_CAMERA__0x7CE9DC58E3E4755F);
		CAMERA.set_function("_0x3B8E3AD9677CE12B", LUA_NATIVE_CAMERA__0x3B8E3AD9677CE12B);
		CAMERA.set_function("_0xDF7F5BE9150E47E4", LUA_NATIVE_CAMERA__0xDF7F5BE9150E47E4);
		CAMERA.set_function("_0xB85C13E0BF1F2A1C", LUA_NATIVE_CAMERA__0xB85C13E0BF1F2A1C);
		CAMERA.set_function("_SET_GAMEPLAY_CAM_PARAMS_THIS_UPDATE", LUA_NATIVE_CAMERA__SET_GAMEPLAY_CAM_PARAMS_THIS_UPDATE);
		CAMERA.set_function("_0xA8BA2E0204D8486F", LUA_NATIVE_CAMERA__0xA8BA2E0204D8486F);
		CAMERA.set_function("_0xC3742F1FDF0A6824", LUA_NATIVE_CAMERA__0xC3742F1FDF0A6824);
		CAMERA.set_function("_0x0FF7125F07DEB84F", LUA_NATIVE_CAMERA__0x0FF7125F07DEB84F);
		CAMERA.set_function("_0x6CAB0BA160B168D2", LUA_NATIVE_CAMERA__0x6CAB0BA160B168D2);
		CAMERA.set_function("_LOAD_CINEMATIC_CAM_LOCATION", LUA_NATIVE_CAMERA__LOAD_CINEMATIC_CAM_LOCATION);
		CAMERA.set_function("_UNLOAD_CINEMATIC_CAMERA_LOCATION", LUA_NATIVE_CAMERA__UNLOAD_CINEMATIC_CAMERA_LOCATION);
		CAMERA.set_function("_IS_CINEMATIC_CAM_LOCATION_LOADED", LUA_NATIVE_CAMERA__IS_CINEMATIC_CAM_LOCATION_LOADED);
		CAMERA.set_function("_IS_CINEMATIC_CAM_LOCATION_LOADED_2", LUA_NATIVE_CAMERA__IS_CINEMATIC_CAM_LOCATION_LOADED_2);
		CAMERA.set_function("_0x465F04F68AD38197", LUA_NATIVE_CAMERA__0x465F04F68AD38197);
		CAMERA.set_function("_0xEA113BF9B0C0C5D7", LUA_NATIVE_CAMERA__0xEA113BF9B0C0C5D7);
		CAMERA.set_function("_CINEMATIC_LOCATION_TRIGGER_SCRIPTED_SHOT_EVENT_2", LUA_NATIVE_CAMERA__CINEMATIC_LOCATION_TRIGGER_SCRIPTED_SHOT_EVENT_2);
		CAMERA.set_function("CINEMATIC_LOCATION_TRIGGER_SCRIPTED_SHOT_EVENT", LUA_NATIVE_CAMERA_CINEMATIC_LOCATION_TRIGGER_SCRIPTED_SHOT_EVENT);
		CAMERA.set_function("_0xA54D643D0773EB65", LUA_NATIVE_CAMERA__0xA54D643D0773EB65);
		CAMERA.set_function("CINEMATIC_LOCATION_STOP_SCRIPTED_SHOT_EVENT", LUA_NATIVE_CAMERA_CINEMATIC_LOCATION_STOP_SCRIPTED_SHOT_EVENT);
		CAMERA.set_function("_0xC3AEBB276825A359", LUA_NATIVE_CAMERA__0xC3AEBB276825A359);
		CAMERA.set_function("_0x1D931B7CC0EE3956", LUA_NATIVE_CAMERA__0x1D931B7CC0EE3956);
		CAMERA.set_function("_CINEMATIC_LOCATION_SET_LOCATION_AND_ROTATION", LUA_NATIVE_CAMERA__CINEMATIC_LOCATION_SET_LOCATION_AND_ROTATION);
		CAMERA.set_function("CINEMATIC_LOCATION_OVERRIDE_TARGET_ENTITY_THIS_UPDATE", LUA_NATIVE_CAMERA_CINEMATIC_LOCATION_OVERRIDE_TARGET_ENTITY_THIS_UPDATE);
		CAMERA.set_function("_LOAD_CAMERA_DATA_DICT", LUA_NATIVE_CAMERA__LOAD_CAMERA_DATA_DICT);
		CAMERA.set_function("_UNLOAD_CAMERA_DATA_DICT", LUA_NATIVE_CAMERA__UNLOAD_CAMERA_DATA_DICT);
		CAMERA.set_function("_IS_CAM_DATA_DICT_LOADED", LUA_NATIVE_CAMERA__IS_CAM_DATA_DICT_LOADED);
		CAMERA.set_function("_0xC285FD21294A1C49", LUA_NATIVE_CAMERA__0xC285FD21294A1C49);
		CAMERA.set_function("_CAM_CREATE", LUA_NATIVE_CAMERA__CAM_CREATE);
		CAMERA.set_function("_CAM_DESTROY", LUA_NATIVE_CAMERA__CAM_DESTROY);
		CAMERA.set_function("_IS_CAMERA_AVAILABLE", LUA_NATIVE_CAMERA__IS_CAMERA_AVAILABLE);
		CAMERA.set_function("_0x4138EE36BC3DC0A7", LUA_NATIVE_CAMERA__0x4138EE36BC3DC0A7);
		CAMERA.set_function("_0xFEB8646818294C75", LUA_NATIVE_CAMERA__0xFEB8646818294C75);
		CAMERA.set_function("_0x29E6655DF3590B0D", LUA_NATIVE_CAMERA__0x29E6655DF3590B0D);
		CAMERA.set_function("_0xAC77757C05DE9E5A", LUA_NATIVE_CAMERA__0xAC77757C05DE9E5A);
		CAMERA.set_function("_0x8E036B41C37D0E5F", LUA_NATIVE_CAMERA__0x8E036B41C37D0E5F);
		CAMERA.set_function("_0x1D9F72DD4FD9A9D7", LUA_NATIVE_CAMERA__0x1D9F72DD4FD9A9D7);
		CAMERA.set_function("_CAM_CREATE_2", LUA_NATIVE_CAMERA__CAM_CREATE_2);
		CAMERA.set_function("_0x728491FB3DFFEF99", LUA_NATIVE_CAMERA__0x728491FB3DFFEF99);
		CAMERA.set_function("_0x14C4A49E36C29E49", LUA_NATIVE_CAMERA__0x14C4A49E36C29E49);
		CAMERA.set_function("_0xF824530B612FE0CE", LUA_NATIVE_CAMERA__0xF824530B612FE0CE);
		CAMERA.set_function("_0xEF9A3132A0AA6B19", LUA_NATIVE_CAMERA__0xEF9A3132A0AA6B19);
		CAMERA.set_function("_0x5060FA977CEA4455", LUA_NATIVE_CAMERA__0x5060FA977CEA4455);
		CAMERA.set_function("_GET_PHOTO_MODE_FOCAL_LENGTH", LUA_NATIVE_CAMERA__GET_PHOTO_MODE_FOCAL_LENGTH);
		CAMERA.set_function("_GET_PHOTO_MODE_FOCUS_DISTANCE", LUA_NATIVE_CAMERA__GET_PHOTO_MODE_FOCUS_DISTANCE);
		CAMERA.set_function("_GET_PHOTO_MODE_DOF", LUA_NATIVE_CAMERA__GET_PHOTO_MODE_DOF);
		CAMERA.set_function("_0x2AB7C81B3F70570C", LUA_NATIVE_CAMERA__0x2AB7C81B3F70570C);
		CAMERA.set_function("_0x8505E05FC8822843", LUA_NATIVE_CAMERA__0x8505E05FC8822843);
	}
}
