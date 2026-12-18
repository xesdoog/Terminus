---@meta

---@class CAMERA
CAMERA = {}

---@param render boolean
---@param ease boolean
---@param easeTime integer
---@param p3 boolean
---@param p4 boolean
---@param renderingFlags integer
function CAMERA.RENDER_SCRIPT_CAMS(render, ease, easeTime, p3, p4, renderingFlags) end

---@param render boolean
---@param distance number
---@param blendBackSmoothingType integer
---@param p3 boolean
---@param p4 boolean
---@param p5 boolean
function CAMERA.STOP_RENDERING_SCRIPT_CAMS_USING_CATCH_UP(render, distance, blendBackSmoothingType, p3, p4, p5) end

---@param camName any
---@param p1 boolean
---@return integer
function CAMERA.CREATE_CAM(camName, p1) end

---@param camName any
---@param posX number
---@param posY number
---@param posZ number
---@param rotX number
---@param rotY number
---@param rotZ number
---@param fov number
---@param p8 boolean
---@param p9 integer
---@return integer
function CAMERA.CREATE_CAM_WITH_PARAMS(camName, posX, posY, posZ, rotX, rotY, rotZ, fov, p8, p9) end

---@param camHash integer
---@param p1 boolean
---@return integer
function CAMERA.CREATE_CAMERA(camHash, p1) end

---@param camHash integer
---@param posX number
---@param posY number
---@param posZ number
---@param rotX number
---@param rotY number
---@param rotZ number
---@param fov number
---@param p8 boolean
---@param p9 any
---@return integer
function CAMERA.CREATE_CAMERA_WITH_PARAMS(camHash, posX, posY, posZ, rotX, rotY, rotZ, fov, p8, p9) end

---@param cam integer
---@param p1 boolean
function CAMERA.DESTROY_CAM(cam, p1) end

---@param p0 boolean
function CAMERA.DESTROY_ALL_CAMS(p0) end

---@param cam integer
---@return boolean
function CAMERA.DOES_CAM_EXIST(cam) end

---@param cam integer
---@param active boolean
function CAMERA.SET_CAM_ACTIVE(cam, active) end

---@param cam integer
---@return boolean
function CAMERA.IS_CAM_ACTIVE(cam) end

---@param cam integer
---@return boolean
function CAMERA.IS_CAM_RENDERING(cam) end

---@return integer
function CAMERA.GET_RENDERING_CAM() end

---@param cam integer
---@return Vector3
function CAMERA.GET_CAM_COORD(cam) end

---@param cam integer
---@param rotationOrder integer
---@return Vector3
function CAMERA.GET_CAM_ROT(cam, rotationOrder) end

---@param cam integer
---@return number
function CAMERA.GET_CAM_FOV(cam) end

---@param cam integer
---@param posX number
---@param posY number
---@param posZ number
---@param rotX number
---@param rotY number
---@param rotZ number
---@param fieldOfView number
---@param p8 any
---@param graphType1 integer
---@param graphType2 integer
---@param rotationOrder integer
---@param p12 any
---@param p13 any
function CAMERA.SET_CAM_PARAMS(cam, posX, posY, posZ, rotX, rotY, rotZ, fieldOfView, p8, graphType1, graphType2, rotationOrder, p12, p13) end

---@param cam integer
---@param posX number
---@param posY number
---@param posZ number
function CAMERA.SET_CAM_COORD(cam, posX, posY, posZ) end

---@param cam integer
---@param rotX number
---@param rotY number
---@param rotZ number
---@param rotationOrder integer
function CAMERA.SET_CAM_ROT(cam, rotX, rotY, rotZ, rotationOrder) end

---@param cam integer
---@param fieldOfView number
function CAMERA.SET_CAM_FOV(cam, fieldOfView) end

---@param cam integer
---@param nearClip number
function CAMERA.SET_CAM_NEAR_CLIP(cam, nearClip) end

---@param cam integer
---@param farClip number
function CAMERA.SET_CAM_FAR_CLIP(cam, farClip) end

---@param cam integer
---@param strength number
function CAMERA.SET_CAM_MOTION_BLUR_STRENGTH(cam, strength) end

function CAMERA._0xFC3F638BE2B6BB02() end

---@param cam integer
---@param args integer
function CAMERA._SET_CAM_DOF_PARAMS(cam, args) end

---@param p0 any
function CAMERA._0x1FC6C727D30FFDDE(p0) end

---@param cam integer
---@param entity integer
---@param xOffset number
---@param yOffset number
---@param zOffset number
---@param isRelative boolean
function CAMERA.ATTACH_CAM_TO_ENTITY(cam, entity, xOffset, yOffset, zOffset, isRelative) end

---@param cam integer
---@param ped integer
---@param boneIndex integer
---@param x number
---@param y number
---@param z number
---@param heading boolean
function CAMERA.ATTACH_CAM_TO_PED_BONE(cam, ped, boneIndex, x, y, z, heading) end

---@param cam integer
function CAMERA.DETACH_CAM(cam) end

---@param cam integer
---@param x number
---@param y number
---@param z number
function CAMERA.POINT_CAM_AT_COORD(cam, x, y, z) end

---@param cam integer
---@param entity integer
---@param p2 number
---@param p3 number
---@param p4 number
---@param p5 boolean
function CAMERA.POINT_CAM_AT_ENTITY(cam, entity, p2, p3, p4, p5) end

---@param cam integer
function CAMERA.STOP_CAM_POINTING(cam) end

---@param cam integer
---@param distance number
function CAMERA._SET_CAM_FOCUS_DISTANCE(cam, distance) end

---@param cam integer
---@param pause boolean
function CAMERA._PAUSE_CAMERA_FOCUS(cam, pause) end

---@param cam integer
---@param toggle boolean
function CAMERA.SET_CAM_AFFECTS_AIMING(cam, toggle) end

---@param cam integer
---@param p1 boolean
function CAMERA.SET_CAM_CONTROLS_MINI_MAP_HEADING(cam, p1) end

---@param cam integer
---@param p1 boolean
function CAMERA.ALLOW_MOTION_BLUR_DECAY(cam, p1) end

---@param camera integer
---@param x number
---@param y number
---@param z number
---@param xRot number
---@param yRot number
---@param zRot number
---@param length integer
---@param p8 integer
---@param p9 integer
function CAMERA.ADD_CAM_SPLINE_NODE(camera, x, y, z, xRot, yRot, zRot, length, p8, p9) end

---@param cam integer
---@param p1 number
function CAMERA.SET_CAM_SPLINE_PHASE(cam, p1) end

---@param cam integer
---@return number
function CAMERA.GET_CAM_SPLINE_PHASE(cam) end

---@param cam integer
---@param timeDuration integer
function CAMERA.SET_CAM_SPLINE_DURATION(cam, timeDuration) end

---@param cam integer
---@param smoothingStyle integer
function CAMERA.SET_CAM_SPLINE_SMOOTHING_STYLE(cam, smoothingStyle) end

---@param camTo integer
---@param camFrom integer
---@param duration integer
---@param easeLocation integer
---@param easeRotation integer
function CAMERA.SET_CAM_ACTIVE_WITH_INTERP(camTo, camFrom, duration, easeLocation, easeRotation) end

---@param cam integer
---@return boolean
function CAMERA.IS_CAM_INTERPOLATING(cam) end

---@param cam integer
---@param type any
---@param amplitude number
function CAMERA.SHAKE_CAM(cam, type, amplitude) end

---@param cam integer
---@return boolean
function CAMERA.IS_CAM_SHAKING(cam) end

---@param cam integer
---@param p1 boolean
function CAMERA.STOP_CAM_SHAKING(cam, p1) end

---@param cam integer
---@param animName any
---@param animDictionary any
---@param x number
---@param y number
---@param z number
---@param xRot number
---@param yRot number
---@param zRot number
---@param animFlags integer
---@param rotOrder integer
---@return boolean
function CAMERA.PLAY_CAM_ANIM(cam, animName, animDictionary, x, y, z, xRot, yRot, zRot, animFlags, rotOrder) end

function CAMERA._0xCF69EA05CD9C33C9() end

---@return boolean
function CAMERA._IS_ANIM_SCENE_CAM_ACTIVE() end

---@return boolean
function CAMERA.IS_SCREEN_FADED_OUT() end

---@return boolean
function CAMERA.IS_SCREEN_FADED_IN() end

---@return boolean
function CAMERA.IS_SCREEN_FADING_OUT() end

---@return boolean
function CAMERA.IS_SCREEN_FADING_IN() end

---@param duration integer
function CAMERA.DO_SCREEN_FADE_IN(duration) end

---@param duration integer
function CAMERA.DO_SCREEN_FADE_OUT(duration) end

---@return boolean
function CAMERA.HAS_LETTER_BOX() end

---@param p0 boolean
---@param p1 boolean
function CAMERA._REQUEST_LETTER_BOX_NOW(p0, p1) end

---@param p0 integer
---@param p1 integer
---@param p2 boolean
---@param p3 integer
---@param p4 boolean
---@param p5 boolean
function CAMERA._REQUEST_LETTER_BOX_OVERTIME(p0, p1, p2, p3, p4, p5) end

function CAMERA._FORCE_LETTER_BOX_THIS_UPDATE() end

---@return number
function CAMERA.GET_LETTER_BOX_RATIO() end

---@return any
function CAMERA._0x73FF6BE63DC18819() end

---@return any
function CAMERA._0x450769C833D58844() end

---@param p0 boolean
---@param p1 integer
function CAMERA.SET_WIDESCREEN_BORDERS(p0, p1) end

---@return Vector3
function CAMERA.GET_GAMEPLAY_CAM_COORD() end

---@param rotationOrder integer
---@return Vector3
function CAMERA.GET_GAMEPLAY_CAM_ROT(rotationOrder) end

---@return number
function CAMERA.GET_GAMEPLAY_CAM_FOV() end

---@param p0 number
function CAMERA.SET_GAMEPLAY_CAM_MAX_MOTION_BLUR_STRENGTH_THIS_UPDATE(p0) end

---@return number
function CAMERA.GET_GAMEPLAY_CAM_RELATIVE_HEADING() end

---@param heading number
---@param p1 number
function CAMERA.SET_GAMEPLAY_CAM_RELATIVE_HEADING(heading, p1) end

---@return number
function CAMERA.GET_GAMEPLAY_CAM_RELATIVE_PITCH() end

---@param x number
---@param Value2 number
function CAMERA.SET_GAMEPLAY_CAM_RELATIVE_PITCH(x, Value2) end

---@param p0 any
function CAMERA._0x0961B089947BA6D0(p0) end

function CAMERA._0x04084490CC302CFB() end

---@param p0 boolean
function CAMERA.SET_SCRIPTED_CAMERA_IS_FIRST_PERSON_THIS_FRAME(p0) end

---@return boolean
function CAMERA._IS_IN_FULL_FIRST_PERSON_MODE() end

---@param shakeName any
---@param intensity number
function CAMERA.SHAKE_GAMEPLAY_CAM(shakeName, intensity) end

---@param shakeName any
---@param intensity number
function CAMERA._RESTART_GAMEPLAY_CAM_SHAKE_WITH_NAME(shakeName, intensity) end

---@return boolean
function CAMERA.IS_GAMEPLAY_CAM_SHAKING() end

---@param shakeName any
---@return boolean
function CAMERA._0x0060B31968E60E41(shakeName) end

---@param amplitude number
function CAMERA.SET_GAMEPLAY_CAM_SHAKE_AMPLITUDE(amplitude) end

---@param shakeName any
---@param intensity number
function CAMERA._0xFEFDDC6E8FDF8A75(shakeName, intensity) end

---@param p0 boolean
function CAMERA.STOP_GAMEPLAY_CAM_SHAKING(p0) end

---@param shakeName any
---@param p1 boolean
function CAMERA._STOP_GAMEPLAY_CAM_SHAKING_WITH_NAME(shakeName, p1) end

---@param ped integer
function CAMERA.SET_GAMEPLAY_CAM_FOLLOW_PED_THIS_UPDATE(ped) end

---@return boolean
function CAMERA.IS_GAMEPLAY_CAM_RENDERING() end

---@return boolean
function CAMERA.IS_INTERPOLATING_FROM_SCRIPT_CAMS() end

---@return boolean
function CAMERA.IS_INTERPOLATING_TO_SCRIPT_CAMS() end

---@return boolean
function CAMERA.IS_GAMEPLAY_CAM_LOOKING_BEHIND() end

---@param entity integer
function CAMERA.SET_GAMEPLAY_CAM_IGNORE_ENTITY_COLLISION_THIS_UPDATE(entity) end

---@param entity integer
function CAMERA.DISABLE_CAM_COLLISION_FOR_OBJECT(entity) end

---@param p0 any
function CAMERA._0x39073DA4EDDBC91D(p0) end

function CAMERA._0x70A6658D476C6187() end

function CAMERA._0x18C3DFAC458783BB() end

function CAMERA._0xF1A6FEEDF3776EF9() end

function CAMERA._0xE6F364DE6C2FDEFE() end

function CAMERA._0x0F1FFEF5D54AE832() end

function CAMERA._0x3C8F74E8FE751614() end

function CAMERA._0x06557F6D96C86881() end

---@param x number
---@param y number
---@param z number
---@param radius number
---@return boolean
function CAMERA.IS_SPHERE_VISIBLE(x, y, z, radius) end

---@return any
function CAMERA._0x190F7DA1AC09A8EF() end

---@param camInitialZoom number
function CAMERA._SET_GAMEPLAY_CAM_INITIAL_ZOOM(camInitialZoom) end

---@param camInitialHeading number
function CAMERA._SET_GAMEPLAY_CAM_INITIAL_HEADING(camInitialHeading) end

---@param camInitialPitch number
function CAMERA._SET_GAMEPLAY_CAM_INITIAL_PITCH(camInitialPitch) end

---@param minimum number
---@param maximum number
function CAMERA.SET_THIRD_PERSON_CAM_RELATIVE_HEADING_LIMITS_THIS_UPDATE(minimum, maximum) end

---@param minimum number
---@param maximum number
function CAMERA.SET_THIRD_PERSON_CAM_RELATIVE_PITCH_LIMITS_THIS_UPDATE(minimum, maximum) end

---@param p0 number
---@param distance number
function CAMERA.SET_THIRD_PERSON_CAM_ORBIT_DISTANCE_LIMITS_THIS_UPDATE(p0, distance) end

---@param vehicle integer
---@param p1 integer
function CAMERA.SET_IN_VEHICLE_CAM_STATE_THIS_UPDATE(vehicle, p1) end

function CAMERA.DISABLE_ON_FOOT_FIRST_PERSON_VIEW_THIS_UPDATE() end

function CAMERA.DISABLE_FIRST_PERSON_FLASH_EFFECT_THIS_UPDATE() end

function CAMERA._DISABLE_CINEMATIC_MODE_THIS_FRAME() end

---@return boolean
function CAMERA._IS_IN_CINEMATIC_MODE() end

function CAMERA._FORCE_THIRD_PERSON_CLOSE_THIS_FRAME() end

function CAMERA._FORCE_THIRD_PERSON_CAM_THIS_FRAME() end

function CAMERA._FORCE_THIRD_PERSON_CAM_FAR_THIS_FRAME() end

---@return boolean
function CAMERA._FORCE_FIRST_PERSON_CAM_THIS_FRAME() end

function CAMERA._DISABLE_ON_FOOT_FIRST_PERSON_VIEW_THIS_UPDATE_2() end

function CAMERA._0x632BE8D84846FA56() end

---@param toggle boolean
function CAMERA._0x71D71E08A7ED5BD7(toggle) end

---@return boolean
function CAMERA.IS_FOLLOW_VEHICLE_CAM_ACTIVE() end

function CAMERA._0x7E40A01B11398FCB() end

---@return boolean
function CAMERA.IS_AIM_CAM_ACTIVE() end

---@return boolean
function CAMERA.IS_FIRST_PERSON_AIM_CAM_ACTIVE() end

---@param p0 any
---@param p1 any
---@param p2 any
---@return boolean
function CAMERA.IS_FIRST_PERSON_CAMERA_ACTIVE(p0, p1, p2) end

---@return any
function CAMERA._0xDC62CD70658E7A02() end

---@return any
function CAMERA._0x796085220ADCC847() end

---@return any
function CAMERA._0xB6A80E1E3A5444F1() end

---@return any
function CAMERA._0x8B1A5FE7E41E52B2() end

---@return number
function CAMERA.GET_FIRST_PERSON_AIM_CAM_ZOOM_FACTOR() end

---@param p0 number
---@param p1 number
function CAMERA.SET_FIRST_PERSON_AIM_CAM_RELATIVE_HEADING_LIMITS_THIS_UPDATE(p0, p1) end

---@param p0 number
---@param p1 number
function CAMERA.SET_FIRST_PERSON_AIM_CAM_RELATIVE_PITCH_LIMITS_THIS_UPDATE(p0, p1) end

---@param p0 any
function CAMERA._0xC205B3C54C6A4E37(p0) end

---@return Vector3
function CAMERA.GET_FINAL_RENDERED_CAM_COORD() end

---@param rotationOrder integer
---@return Vector3
function CAMERA.GET_FINAL_RENDERED_CAM_ROT(rotationOrder) end

---@return number
function CAMERA.GET_FINAL_RENDERED_CAM_FOV() end

---@param x number
---@param y number
---@param z number
---@param duration integer
---@param blendOutDuration integer
---@param blendInDuration integer
---@param p6 integer
function CAMERA.SET_GAMEPLAY_COORD_HINT(x, y, z, duration, blendOutDuration, blendInDuration, p6) end

---@param p0 integer
---@param x1 number
---@param y1 number
---@param z1 number
---@param p4 boolean
---@param p5 any
---@param p6 any
---@param p7 any
function CAMERA.SET_GAMEPLAY_PED_HINT(p0, x1, y1, z1, p4, p5, p6, p7) end

---@param p0 any
---@param p1 number
---@param p2 number
---@param p3 number
---@param p4 boolean
---@param p5 any
---@param p6 any
---@param p7 any
function CAMERA.SET_GAMEPLAY_VEHICLE_HINT(p0, p1, p2, p3, p4, p5, p6, p7) end

---@param p0 any
---@param p1 number
---@param p2 number
---@param p3 number
---@param p4 boolean
---@param p5 any
---@param p6 any
---@param p7 any
function CAMERA.SET_GAMEPLAY_OBJECT_HINT(p0, p1, p2, p3, p4, p5, p6, p7) end

---@param entity integer
---@param xOffset number
---@param yOffset number
---@param zOffset number
---@param p4 boolean
---@param p5 integer
---@param p6 integer
---@param p7 integer
---@param p8 any
function CAMERA.SET_GAMEPLAY_ENTITY_HINT(entity, xOffset, yOffset, zOffset, p4, p5, p6, p7, p8) end

---@return boolean
function CAMERA.IS_GAMEPLAY_HINT_ACTIVE() end

---@param p0 boolean
function CAMERA.STOP_GAMEPLAY_HINT(p0) end

---@param p0 boolean
function CAMERA.STOP_CODE_GAMEPLAY_HINT(p0) end

---@param p0 boolean
function CAMERA._0x88544C0E3291DCAE(p0) end

---@param FOV number
function CAMERA.SET_GAMEPLAY_HINT_FOV(FOV) end

---@param p0 number
function CAMERA.SET_GAMEPLAY_HINT_FOLLOW_DISTANCE_SCALAR(p0) end

---@param p0 number
function CAMERA.SET_GAMEPLAY_HINT_BASE_ORBIT_PITCH_OFFSET(p0) end

---@param p0 number
function CAMERA.SET_GAMEPLAY_HINT_CAMERA_RELATIVE_SIDE_OFFSET(p0) end

---@param p0 number
function CAMERA.SET_GAMEPLAY_HINT_CAMERA_RELATIVE_VERTICAL_OFFSET(p0) end

---@param p0 any
---@param p1 any
function CAMERA._0xF48664E9C83825E3(p0, p1) end

---@param p0 any
---@param p1 any
function CAMERA._0x1F6EBD94680252CE(p0, p1) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
function CAMERA._0xE28F73212A813E82(p0, p1, p2, p3) end

---@param p0 any
---@param p1 any
function CAMERA._0x4D2F46D1B28D90FB(p0, p1) end

---@param p0 integer
function CAMERA._START_CAMERA_ORBIT(p0) end

function CAMERA._0x641092322A8852AB() end

---@param p0 any
function CAMERA._0xDB382FE20C2DA222(p0) end

---@param p0 any
function CAMERA._0x2DD3149DC34A3F4C(p0) end

function CAMERA._FREEZE_GAMEPLAY_CAM_THIS_FRAME() end

function CAMERA._0x3C486E334520579D() end

function CAMERA._0x41E452A3C580D1A7() end

---@param p0 boolean
function CAMERA.SET_CINEMATIC_BUTTON_ACTIVE(p0) end

---@return boolean
function CAMERA.IS_CINEMATIC_CAM_RENDERING() end

function CAMERA.DISABLE_CINEMATIC_BONNET_CAMERA_THIS_UPDATE() end

function CAMERA.INVALIDATE_CINEMATIC_VEHICLE_IDLE_MODE() end

---@param p0 boolean
function CAMERA.FORCE_CINEMATIC_RENDERING_THIS_UPDATE(p0) end

---@param p0 any
function CAMERA._0x9AC65A36D3C0C189(p0) end

---@return boolean
function CAMERA._0x975F6EBB62632FE3() end

---@param p0 boolean
function CAMERA.SET_CINEMATIC_MODE_ACTIVE(p0) end

---@return boolean
function CAMERA._0x1811A02277A9E49D() end

---@param targetPed integer
function CAMERA._FORCE_CINEMATIC_DEATH_CAM_ON_PED(targetPed) end

---@param ped integer
---@param p1 integer
function CAMERA._REACTIVATE_PED_HEADSHOT_EXECUTE_SLOWCAM(ped, p1) end

---@param p0 any
function CAMERA._0x5B637D6F3B67716A(p0) end

---@param p0 any
function CAMERA._0xC252C0CC969AF79A(p0) end

---@param p0 any
function CAMERA._0xE2BB2D6A9FE2ECDE(p0) end

---@param p0 boolean
function CAMERA._SET_START_CINEMATIC_DEATH_CAM(p0) end

---@return any
function CAMERA._0x6072B7420A83A03F() end

---@return boolean
function CAMERA._0x1204EB53A5FBC63D() end

---@param p0 any
function CAMERA._0x6519238858AF5479(p0) end

---@param ped integer
function CAMERA._CREATE_KILL_CAM(ped) end

---@return boolean
function CAMERA._IS_CAM_PHOTOFX_RUNNING() end

---@return any
function CAMERA._0x6DFD37E586D4F44F() end

---@return any
function CAMERA._0x80D7A3E39B120BC4() end

---@param toggle boolean
function CAMERA._0x63E5841A9264D016(toggle) end

function CAMERA._TRIGGER_MISSION_FAILED_CAM() end

function CAMERA._0x16E9ABDD34DDD931() end

---@return boolean
function CAMERA.IS_DEATH_FAIL_CAMERA_RUNNING() end

---@return any
function CAMERA._0x7CE9DC58E3E4755F() end

---@param p0 any
---@param p1 any
---@param p2 any
function CAMERA._0x3B8E3AD9677CE12B(p0, p1, p2) end

---@param p0 any
function CAMERA._0xDF7F5BE9150E47E4(p0) end

---@param p0 any
function CAMERA._0xB85C13E0BF1F2A1C(p0) end

---@param speed number
---@param respectHorizontalOffset boolean
---@param horizontalOffset number
---@param respectDistance boolean
---@param distance number
function CAMERA._SET_GAMEPLAY_CAM_PARAMS_THIS_UPDATE(speed, respectHorizontalOffset, horizontalOffset, respectDistance, distance) end

function CAMERA._0xA8BA2E0204D8486F() end

function CAMERA._0xC3742F1FDF0A6824() end

---@param p0 any
---@param p1 any
function CAMERA._0x0FF7125F07DEB84F(p0, p1) end

function CAMERA._0x6CAB0BA160B168D2() end

---@param locationDictName any
function CAMERA._LOAD_CINEMATIC_CAM_LOCATION(locationDictName) end

---@param dictionaryName any
function CAMERA._UNLOAD_CINEMATIC_CAMERA_LOCATION(dictionaryName) end

---@param sLocationDictName any
---@return boolean
function CAMERA._IS_CINEMATIC_CAM_LOCATION_LOADED(sLocationDictName) end

---@param locationDictName any
---@return boolean
function CAMERA._IS_CINEMATIC_CAM_LOCATION_LOADED_2(locationDictName) end

---@param dictionary any
---@param shotName any
---@param duration integer
---@return any
function CAMERA._0x465F04F68AD38197(dictionary, shotName, duration) end

---@param dictionary any
---@param shotName any
---@param duration integer
---@return any
function CAMERA._0xEA113BF9B0C0C5D7(dictionary, shotName, duration) end

---@param dictionary any
---@param shotName any
---@param duration integer
function CAMERA._CINEMATIC_LOCATION_TRIGGER_SCRIPTED_SHOT_EVENT_2(dictionary, shotName, duration) end

---@param dictionary any
---@param shotName any
---@param cameraName any
---@param p3 any
function CAMERA.CINEMATIC_LOCATION_TRIGGER_SCRIPTED_SHOT_EVENT(dictionary, shotName, cameraName, p3) end

---@param dictionary any
---@param shotName any
---@param duration integer
function CAMERA._0xA54D643D0773EB65(dictionary, shotName, duration) end

---@param p0 any
---@param p1 any
---@param p2 any
function CAMERA.CINEMATIC_LOCATION_STOP_SCRIPTED_SHOT_EVENT(p0, p1, p2) end

---@param dictionary any
---@param shotName any
---@param duration integer
---@return boolean
function CAMERA._0xC3AEBB276825A359(dictionary, shotName, duration) end

---@param dictionary any
---@param shotName any
---@param cameraName any
---@return boolean
function CAMERA._0x1D931B7CC0EE3956(dictionary, shotName, cameraName) end

---@param name any
---@param x number
---@param y number
---@param z number
---@param rotX number
---@param rotY number
---@param rotZ number
function CAMERA._CINEMATIC_LOCATION_SET_LOCATION_AND_ROTATION(name, x, y, z, rotX, rotY, rotZ) end

---@param name any
---@param entity integer
function CAMERA.CINEMATIC_LOCATION_OVERRIDE_TARGET_ENTITY_THIS_UPDATE(name, entity) end

---@param cameraDictionary any
function CAMERA._LOAD_CAMERA_DATA_DICT(cameraDictionary) end

---@param cameraDictionary any
function CAMERA._UNLOAD_CAMERA_DATA_DICT(cameraDictionary) end

---@param cameraDictionary any
---@return boolean
function CAMERA._IS_CAM_DATA_DICT_LOADED(cameraDictionary) end

---@param cameraDictionary any
---@return boolean
function CAMERA._0xC285FD21294A1C49(cameraDictionary) end

---@param cameraDictionary any
function CAMERA._CAM_CREATE(cameraDictionary) end

---@param cameraDictionary any
function CAMERA._CAM_DESTROY(cameraDictionary) end

---@param cameraDictionary any
---@return boolean
function CAMERA._IS_CAMERA_AVAILABLE(cameraDictionary) end

---@param cameraDictionary any
---@param p1 integer
---@return boolean
function CAMERA._0x4138EE36BC3DC0A7(cameraDictionary, p1) end

---@param p0 any
---@param p1 any
function CAMERA._0xFEB8646818294C75(p0, p1) end

---@param p0 any
function CAMERA._0x29E6655DF3590B0D(p0) end

---@param cameraDictionary any
function CAMERA._0xAC77757C05DE9E5A(cameraDictionary) end

---@param p0 any
function CAMERA._0x8E036B41C37D0E5F(p0) end

---@param p0 any
function CAMERA._0x1D9F72DD4FD9A9D7(p0) end

---@param cameraDictionary any
function CAMERA._CAM_CREATE_2(cameraDictionary) end

---@param p0 any
function CAMERA._0x728491FB3DFFEF99(p0) end

---@return any
function CAMERA._0x14C4A49E36C29E49() end

---@return any
function CAMERA._0xF824530B612FE0CE() end

---@return any
function CAMERA._0xEF9A3132A0AA6B19() end

---@return any
function CAMERA._0x5060FA977CEA4455() end

---@return number
function CAMERA._GET_PHOTO_MODE_FOCAL_LENGTH() end

---@return number
function CAMERA._GET_PHOTO_MODE_FOCUS_DISTANCE() end

---@return number
function CAMERA._GET_PHOTO_MODE_DOF() end

---@return any
function CAMERA._0x2AB7C81B3F70570C() end

---@param p0 any
function CAMERA._0x8505E05FC8822843(p0) end
