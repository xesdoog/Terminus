#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static Blip LUA_NATIVE_MAP_GET_BLIP_FROM_ENTITY(Entity entity)
	{
		auto retval = MAP::GET_BLIP_FROM_ENTITY(entity);
		return retval;
	}

	static Blip LUA_NATIVE_MAP_GET_MAIN_PLAYER_BLIP_ID()
	{
		auto retval = MAP::GET_MAIN_PLAYER_BLIP_ID();
		return retval;
	}

	static Blip LUA_NATIVE_MAP__BLIP_ADD_FOR_STYLE(Hash styleHash)
	{
		auto retval = MAP::_BLIP_ADD_FOR_STYLE(styleHash);
		return retval;
	}

	static Blip LUA_NATIVE_MAP_BLIP_ADD_FOR_COORDS(Hash blipHash, float x, float y, float z)
	{
		auto retval = MAP::BLIP_ADD_FOR_COORDS(blipHash, x, y, z);
		return retval;
	}

	static Blip LUA_NATIVE_MAP_BLIP_ADD_FOR_ENTITY(Hash blipHash, Entity entity)
	{
		auto retval = MAP::BLIP_ADD_FOR_ENTITY(blipHash, entity);
		return retval;
	}

	static Blip LUA_NATIVE_MAP_BLIP_ADD_FOR_PICKUP_PLACEMENT(Hash blipHash, Pickup pickup)
	{
		auto retval = MAP::BLIP_ADD_FOR_PICKUP_PLACEMENT(blipHash, pickup);
		return retval;
	}

	static Blip LUA_NATIVE_MAP_BLIP_ADD_FOR_RADIUS(Hash blipHash, float x, float y, float z, float radius)
	{
		auto retval = MAP::BLIP_ADD_FOR_RADIUS(blipHash, x, y, z, radius);
		return retval;
	}

	static Blip LUA_NATIVE_MAP__BLIP_ADD_FOR_AREA(Hash blipHash, float x, float y, float z, float scaleX, float scaleY, float scaleZ, int p7)
	{
		auto retval = MAP::_BLIP_ADD_FOR_AREA(blipHash, x, y, z, scaleX, scaleY, scaleZ, p7);
		return retval;
	}

	static Blip LUA_NATIVE_MAP__BLIP_ADD_FOR_VOLUME(Hash blipHash, Volume volume)
	{
		auto retval = MAP::_BLIP_ADD_FOR_VOLUME(blipHash, volume);
		return retval;
	}

	static bool LUA_NATIVE_MAP__BLIP_SET_STYLE(Blip blip, Hash styleHash)
	{
		auto retval = MAP::_BLIP_SET_STYLE(blip, styleHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_MAP__BLIP_ADD_STYLE(Blip blip, Hash styleHash)
	{
		auto retval = MAP::_BLIP_ADD_STYLE(blip, styleHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_MAP_BLIP_ADD_MODIFIER(Blip blip, Hash modifierHash)
	{
		auto retval = MAP::BLIP_ADD_MODIFIER(blip, modifierHash);
		return (bool)retval;
	}

	static bool LUA_NATIVE_MAP_BLIP_REMOVE_MODIFIER(Blip blip, Hash modifierHash)
	{
		auto retval = MAP::BLIP_REMOVE_MODIFIER(blip, modifierHash);
		return (bool)retval;
	}

	static void LUA_NATIVE_MAP__SET_BLIP_FROZEN(Blip blip)
	{
		MAP::_SET_BLIP_FROZEN(blip);
	}

	static void LUA_NATIVE_MAP_SET_BLIP_FLASH_TIMER(Blip blip, int blipType, Hash mapCardId)
	{
		MAP::SET_BLIP_FLASH_TIMER(blip, blipType, mapCardId);
	}

	static std::tuple<bool, int, Hash> LUA_NATIVE_MAP_SET_BLIP_FLASHES(Blip blip, int blipType, Hash mapCardId)
	{
		auto retval = MAP::SET_BLIP_FLASHES(blip, &blipType, &mapCardId);
		std::tuple<bool, int, Hash> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = blipType;
		std::get<2>(return_values) = mapCardId;
		return return_values;
	}

	static void LUA_NATIVE_MAP_TRIGGER_SONAR_BLIP(Hash typeHash, float x, float y, float z)
	{
		MAP::TRIGGER_SONAR_BLIP(typeHash, x, y, z);
	}

	static void LUA_NATIVE_MAP__TRIGGER_SONAR_BLIP_ON_ENTITY(Hash typeHash, Entity entity)
	{
		MAP::_TRIGGER_SONAR_BLIP_ON_ENTITY(typeHash, entity);
	}

	static void LUA_NATIVE_MAP_ALLOW_SONAR_BLIPS(bool toggle)
	{
		MAP::ALLOW_SONAR_BLIPS(toggle);
	}

	static void LUA_NATIVE_MAP_SET_BLIP_COORDS(Blip blip, float posX, float posY, float posZ)
	{
		MAP::SET_BLIP_COORDS(blip, posX, posY, posZ);
	}

	static Vector3 LUA_NATIVE_MAP_GET_BLIP_COORDS(Blip blip)
	{
		auto retval = MAP::GET_BLIP_COORDS(blip);
		return retval;
	}

	static void LUA_NATIVE_MAP_SET_BLIP_SPRITE(Blip blip, Hash hash, bool p2)
	{
		MAP::SET_BLIP_SPRITE(blip, hash, p2);
	}

	static bool LUA_NATIVE_MAP__CLEAR_BLIP(Blip blip)
	{
		auto retval = MAP::_CLEAR_BLIP(blip);
		return (bool)retval;
	}

	static void LUA_NATIVE_MAP_SET_BLIP_NAME_FROM_TEXT_FILE(Blip blip, sol::stack_object textLabel)
	{
		MAP::SET_BLIP_NAME_FROM_TEXT_FILE(blip, textLabel.is<const char*>() ? textLabel.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_MAP__SET_BLIP_NAME(Blip blip, sol::stack_object name)
	{
		MAP::_SET_BLIP_NAME(blip, name.is<const char*>() ? name.as<const char*>() : nullptr);
	}

	static void LUA_NATIVE_MAP_SET_BLIP_NAME_TO_PLAYER_NAME(Blip blip, Player player)
	{
		MAP::SET_BLIP_NAME_TO_PLAYER_NAME(blip, player);
	}

	static void LUA_NATIVE_MAP_SET_BLIP_ROTATION(Blip blip, int rotation)
	{
		MAP::SET_BLIP_ROTATION(blip, rotation);
	}

	static void LUA_NATIVE_MAP_SET_BLIP_SCALE(Blip blip, float scale)
	{
		MAP::SET_BLIP_SCALE(blip, scale);
	}

	static Blip LUA_NATIVE_MAP_REMOVE_BLIP(Blip blip)
	{
		MAP::REMOVE_BLIP(&blip);
		return blip;
	}

	static bool LUA_NATIVE_MAP_DOES_BLIP_EXIST(Blip blip)
	{
		auto retval = MAP::DOES_BLIP_EXIST(blip);
		return (bool)retval;
	}

	static bool LUA_NATIVE_MAP__DOES_ENTITY_HAVE_BLIP(Entity entity)
	{
		auto retval = MAP::_DOES_ENTITY_HAVE_BLIP(entity);
		return (bool)retval;
	}

	static void LUA_NATIVE_MAP_SET_RADAR_ZOOM(int zoomLevel)
	{
		MAP::SET_RADAR_ZOOM(zoomLevel);
	}

	static void LUA_NATIVE_MAP__ABANDON_BLIP(Blip blip)
	{
		MAP::_ABANDON_BLIP(blip);
	}

	static bool LUA_NATIVE_MAP__IS_BLIP_ATTACHED_TO_ANY_ENTITY(Blip blip)
	{
		auto retval = MAP::_IS_BLIP_ATTACHED_TO_ANY_ENTITY(blip);
		return (bool)retval;
	}

	static bool LUA_NATIVE_MAP_IS_BLIP_ON_MINIMAP(Blip blip)
	{
		auto retval = MAP::IS_BLIP_ON_MINIMAP(blip);
		return (bool)retval;
	}

	static Any LUA_NATIVE_MAP_FORCE_SONAR_BLIPS_THIS_FRAME()
	{
		auto retval = MAP::FORCE_SONAR_BLIPS_THIS_FRAME();
		return retval;
	}

	static void LUA_NATIVE_MAP_SET_GPS_FLAGS(int p0, float p1)
	{
		MAP::SET_GPS_FLAGS(p0, p1);
	}

	static void LUA_NATIVE_MAP_CLEAR_GPS_FLAGS()
	{
		MAP::CLEAR_GPS_FLAGS();
	}

	static void LUA_NATIVE_MAP_SET_GPS_CUSTOM_ROUTE_RENDER(bool p0, int p1, int p2)
	{
		MAP::SET_GPS_CUSTOM_ROUTE_RENDER(p0, p1, p2);
	}

	static void LUA_NATIVE_MAP_CLEAR_GPS_CUSTOM_ROUTE()
	{
		MAP::CLEAR_GPS_CUSTOM_ROUTE();
	}

	static void LUA_NATIVE_MAP_START_GPS_MULTI_ROUTE(Hash colorNameHash, bool onFoot, bool inVehicle)
	{
		MAP::START_GPS_MULTI_ROUTE(colorNameHash, onFoot, inVehicle);
	}

	static void LUA_NATIVE_MAP_ADD_POINT_TO_GPS_MULTI_ROUTE(float x, float y, float z, bool p3)
	{
		MAP::ADD_POINT_TO_GPS_MULTI_ROUTE(x, y, z, p3);
	}

	static void LUA_NATIVE_MAP_SET_GPS_MULTI_ROUTE_RENDER(bool toggle)
	{
		MAP::SET_GPS_MULTI_ROUTE_RENDER(toggle);
	}

	static void LUA_NATIVE_MAP_CLEAR_GPS_MULTI_ROUTE()
	{
		MAP::CLEAR_GPS_MULTI_ROUTE();
	}

	static void LUA_NATIVE_MAP__START_GPS_CUSTOM_ROUTE_FROM_WAYPOINT_RECORDING_ROUTE(sol::stack_object waypointRecording, int point, int numPoints, Hash colorNameHash, bool p4, bool p5)
	{
		MAP::_START_GPS_CUSTOM_ROUTE_FROM_WAYPOINT_RECORDING_ROUTE(waypointRecording.is<const char*>() ? waypointRecording.as<const char*>() : nullptr, point, numPoints, colorNameHash, p4, p5);
	}

	static void LUA_NATIVE_MAP_CLEAR_GPS_PLAYER_WAYPOINT()
	{
		MAP::CLEAR_GPS_PLAYER_WAYPOINT();
	}

	static void LUA_NATIVE_MAP__0xD3F58E9316B7FC2A(Any p0)
	{
		MAP::_0xD3F58E9316B7FC2A(p0);
	}

	static void LUA_NATIVE_MAP_SET_WAYPOINT_OFF()
	{
		MAP::SET_WAYPOINT_OFF();
	}

	static bool LUA_NATIVE_MAP_IS_WAYPOINT_ACTIVE()
	{
		auto retval = MAP::IS_WAYPOINT_ACTIVE();
		return (bool)retval;
	}

	static Vector3 LUA_NATIVE_MAP__GET_WAYPOINT_COORDS()
	{
		auto retval = MAP::_GET_WAYPOINT_COORDS();
		return retval;
	}

	static std::tuple<bool, float, float> LUA_NATIVE_MAP__GET_WAYPOINT_POSITION(float x, float y)
	{
		auto retval = MAP::_GET_WAYPOINT_POSITION(&x, &y);
		std::tuple<bool, float, float> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = x;
		std::get<2>(return_values) = y;
		return return_values;
	}

	static void LUA_NATIVE_MAP__HIDE_ACTIVE_POINTS_OF_INTEREST()
	{
		MAP::_HIDE_ACTIVE_POINTS_OF_INTEREST();
	}

	static void LUA_NATIVE_MAP__SHOW_ACTIVE_POINTS_OF_INTEREST()
	{
		MAP::_SHOW_ACTIVE_POINTS_OF_INTEREST();
	}

	static bool LUA_NATIVE_MAP__IS_PATH_FOR_GPS_ON_ROAD()
	{
		auto retval = MAP::_IS_PATH_FOR_GPS_ON_ROAD();
		return (bool)retval;
	}

	static std::tuple<bool, Vector3> LUA_NATIVE_MAP__FIND_CLOSEST_GPS_POSITION(float x, float y, float z, Vector3 outPosition)
	{
		auto retval = MAP::_FIND_CLOSEST_GPS_POSITION(x, y, z, &outPosition);
		std::tuple<bool, Vector3> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outPosition;
		return return_values;
	}

	static void LUA_NATIVE_MAP_DISPLAY_RADAR(bool toggle)
	{
		MAP::DISPLAY_RADAR(toggle);
	}

	static void LUA_NATIVE_MAP__SET_RADAR_CONFIG_TYPE(Hash configHash, Hash p1)
	{
		MAP::_SET_RADAR_CONFIG_TYPE(configHash, p1);
	}

	static void LUA_NATIVE_MAP__ADD_PROP_TO_MINIMAP(Hash minimapProp, float x, float y, float rotation, int p4)
	{
		MAP::_ADD_PROP_TO_MINIMAP(minimapProp, x, y, rotation, p4);
	}

	static void LUA_NATIVE_MAP__REMOVE_PROP_FROM_MINIMAP(Hash minimapProp)
	{
		MAP::_REMOVE_PROP_FROM_MINIMAP(minimapProp);
	}

	static void LUA_NATIVE_MAP_SET_RADAR_AS_EXTERIOR_THIS_FRAME()
	{
		MAP::SET_RADAR_AS_EXTERIOR_THIS_FRAME();
	}

	static void LUA_NATIVE_MAP_SET_MINIMAP_HIDE_FOW(bool toggle)
	{
		MAP::SET_MINIMAP_HIDE_FOW(toggle);
	}

	static void LUA_NATIVE_MAP__SET_FOW_UPDATE_PLAYER_OVERRIDE(bool toggle, Hash p1)
	{
		MAP::_SET_FOW_UPDATE_PLAYER_OVERRIDE(toggle, p1);
	}

	static void LUA_NATIVE_MAP__SET_MINIMAP_FOW_OVERRIDE_REVEAL_SCALE(float scale, Hash p1)
	{
		MAP::_SET_MINIMAP_FOW_OVERRIDE_REVEAL_SCALE(scale, p1);
	}

	static void LUA_NATIVE_MAP__SET_MINIMAP_FOW_SHOULD_UPDATE(bool toggle, Hash p1)
	{
		MAP::_SET_MINIMAP_FOW_SHOULD_UPDATE(toggle, p1);
	}

	static void LUA_NATIVE_MAP_SET_MINIMAP_FOW_REVEAL_COORDINATE(float x, float y, float z, Hash p3)
	{
		MAP::SET_MINIMAP_FOW_REVEAL_COORDINATE(x, y, z, p3);
	}

	static void LUA_NATIVE_MAP_SET_MINIMAP_FOW_REVEAL_VOLUME(Volume volume, Hash p1)
	{
		MAP::SET_MINIMAP_FOW_REVEAL_VOLUME(volume, p1);
	}

	static void LUA_NATIVE_MAP_RESET_MINIMAP_FOW(Hash hash)
	{
		MAP::RESET_MINIMAP_FOW(hash);
	}

	static void LUA_NATIVE_MAP__REVEAL_MINIMAP_FOW(Hash hash)
	{
		MAP::_REVEAL_MINIMAP_FOW(hash);
	}

	static void LUA_NATIVE_MAP__SET_MINIMAP_ZONE(Hash zone)
	{
		MAP::_SET_MINIMAP_ZONE(zone);
	}

	static void LUA_NATIVE_MAP_LOCK_MINIMAP_ANGLE(int angle)
	{
		MAP::LOCK_MINIMAP_ANGLE(angle);
	}

	static void LUA_NATIVE_MAP_UNLOCK_MINIMAP_ANGLE()
	{
		MAP::UNLOCK_MINIMAP_ANGLE();
	}

	static void LUA_NATIVE_MAP__MAP_ENABLE_REGION_BLIP(Hash regionHash, Hash styleHash)
	{
		MAP::_MAP_ENABLE_REGION_BLIP(regionHash, styleHash);
	}

	static void LUA_NATIVE_MAP__MAP_DISABLE_REGION_BLIP(Hash regionHash)
	{
		MAP::_MAP_DISABLE_REGION_BLIP(regionHash);
	}

	static bool LUA_NATIVE_MAP__MAP_IS_REGION_HIGHLIGHTED_WITH_STYLE(Hash regionHash, Hash styleHash)
	{
		auto retval = MAP::_MAP_IS_REGION_HIGHLIGHTED_WITH_STYLE(regionHash, styleHash);
		return (bool)retval;
	}

	static void LUA_NATIVE_MAP__MAP_DISCOVER_REGION(Hash discoveryHash)
	{
		MAP::_MAP_DISCOVER_REGION(discoveryHash);
	}

	static void LUA_NATIVE_MAP__MAP_DISCOVERY_SET_ENABLED(Hash discoveryHash)
	{
		MAP::_MAP_DISCOVERY_SET_ENABLED(discoveryHash);
	}

	static bool LUA_NATIVE_MAP__MAP_IS_DISCOVERY_ACTIVE(Hash discoveryHash)
	{
		auto retval = MAP::_MAP_IS_DISCOVERY_ACTIVE(discoveryHash);
		return (bool)retval;
	}

	static void LUA_NATIVE_MAP__SET_PAUSEMAP_COORDS_WITH_RADIUS(float x, float y, float z, float radius)
	{
		MAP::_SET_PAUSEMAP_COORDS_WITH_RADIUS(x, y, z, radius);
	}

	static void LUA_NATIVE_MAP__CLEAR_PAUSEMAP_COORDS()
	{
		MAP::_CLEAR_PAUSEMAP_COORDS();
	}

	static void LUA_NATIVE_MAP__CLEAR_BLIP_ICON_FROM_LOCKON_ENTITY_PROMPT(Entity entity, Blip blip)
	{
		MAP::_CLEAR_BLIP_ICON_FROM_LOCKON_ENTITY_PROMPT(entity, blip);
	}

	static void LUA_NATIVE_MAP__SET_DISPLAY_BLIP_ICON_TO_LOCKON_ENTITY_PROMPT(Entity entity, Blip blip)
	{
		MAP::_SET_DISPLAY_BLIP_ICON_TO_LOCKON_ENTITY_PROMPT(entity, blip);
	}

	static void LUA_NATIVE_MAP__SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_REMOVED(Entity entity, int p1)
	{
		MAP::_SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_REMOVED(entity, p1);
	}

	static bool LUA_NATIVE_MAP__IS_DISPLAY_BLIP_ICON_ON_LOCKON_ENTITY_PROMPT(Entity entity, Blip blip)
	{
		auto retval = MAP::_IS_DISPLAY_BLIP_ICON_ON_LOCKON_ENTITY_PROMPT(entity, blip);
		return (bool)retval;
	}

	static void LUA_NATIVE_MAP__SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_WITH_LOCKON(Entity entity, Hash blipIcon)
	{
		MAP::_SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_WITH_LOCKON(entity, blipIcon);
	}

	static void LUA_NATIVE_MAP__SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_WITHOUT_LOCKON(Entity entity)
	{
		MAP::_SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_WITHOUT_LOCKON(entity);
	}

	void RegisterNatives_MAP(sol::state& L)
	{
		auto MAP = L["MAP"].get_or_create<sol::table>();
		MAP.set_function("GET_BLIP_FROM_ENTITY", LUA_NATIVE_MAP_GET_BLIP_FROM_ENTITY);
		MAP.set_function("GET_MAIN_PLAYER_BLIP_ID", LUA_NATIVE_MAP_GET_MAIN_PLAYER_BLIP_ID);
		MAP.set_function("_BLIP_ADD_FOR_STYLE", LUA_NATIVE_MAP__BLIP_ADD_FOR_STYLE);
		MAP.set_function("BLIP_ADD_FOR_COORDS", LUA_NATIVE_MAP_BLIP_ADD_FOR_COORDS);
		MAP.set_function("BLIP_ADD_FOR_ENTITY", LUA_NATIVE_MAP_BLIP_ADD_FOR_ENTITY);
		MAP.set_function("BLIP_ADD_FOR_PICKUP_PLACEMENT", LUA_NATIVE_MAP_BLIP_ADD_FOR_PICKUP_PLACEMENT);
		MAP.set_function("BLIP_ADD_FOR_RADIUS", LUA_NATIVE_MAP_BLIP_ADD_FOR_RADIUS);
		MAP.set_function("_BLIP_ADD_FOR_AREA", LUA_NATIVE_MAP__BLIP_ADD_FOR_AREA);
		MAP.set_function("_BLIP_ADD_FOR_VOLUME", LUA_NATIVE_MAP__BLIP_ADD_FOR_VOLUME);
		MAP.set_function("_BLIP_SET_STYLE", LUA_NATIVE_MAP__BLIP_SET_STYLE);
		MAP.set_function("_BLIP_ADD_STYLE", LUA_NATIVE_MAP__BLIP_ADD_STYLE);
		MAP.set_function("BLIP_ADD_MODIFIER", LUA_NATIVE_MAP_BLIP_ADD_MODIFIER);
		MAP.set_function("BLIP_REMOVE_MODIFIER", LUA_NATIVE_MAP_BLIP_REMOVE_MODIFIER);
		MAP.set_function("_SET_BLIP_FROZEN", LUA_NATIVE_MAP__SET_BLIP_FROZEN);
		MAP.set_function("SET_BLIP_FLASH_TIMER", LUA_NATIVE_MAP_SET_BLIP_FLASH_TIMER);
		MAP.set_function("SET_BLIP_FLASHES", LUA_NATIVE_MAP_SET_BLIP_FLASHES);
		MAP.set_function("TRIGGER_SONAR_BLIP", LUA_NATIVE_MAP_TRIGGER_SONAR_BLIP);
		MAP.set_function("_TRIGGER_SONAR_BLIP_ON_ENTITY", LUA_NATIVE_MAP__TRIGGER_SONAR_BLIP_ON_ENTITY);
		MAP.set_function("ALLOW_SONAR_BLIPS", LUA_NATIVE_MAP_ALLOW_SONAR_BLIPS);
		MAP.set_function("SET_BLIP_COORDS", LUA_NATIVE_MAP_SET_BLIP_COORDS);
		MAP.set_function("GET_BLIP_COORDS", LUA_NATIVE_MAP_GET_BLIP_COORDS);
		MAP.set_function("SET_BLIP_SPRITE", LUA_NATIVE_MAP_SET_BLIP_SPRITE);
		MAP.set_function("_CLEAR_BLIP", LUA_NATIVE_MAP__CLEAR_BLIP);
		MAP.set_function("SET_BLIP_NAME_FROM_TEXT_FILE", LUA_NATIVE_MAP_SET_BLIP_NAME_FROM_TEXT_FILE);
		MAP.set_function("_SET_BLIP_NAME", LUA_NATIVE_MAP__SET_BLIP_NAME);
		MAP.set_function("SET_BLIP_NAME_TO_PLAYER_NAME", LUA_NATIVE_MAP_SET_BLIP_NAME_TO_PLAYER_NAME);
		MAP.set_function("SET_BLIP_ROTATION", LUA_NATIVE_MAP_SET_BLIP_ROTATION);
		MAP.set_function("SET_BLIP_SCALE", LUA_NATIVE_MAP_SET_BLIP_SCALE);
		MAP.set_function("REMOVE_BLIP", LUA_NATIVE_MAP_REMOVE_BLIP);
		MAP.set_function("DOES_BLIP_EXIST", LUA_NATIVE_MAP_DOES_BLIP_EXIST);
		MAP.set_function("_DOES_ENTITY_HAVE_BLIP", LUA_NATIVE_MAP__DOES_ENTITY_HAVE_BLIP);
		MAP.set_function("SET_RADAR_ZOOM", LUA_NATIVE_MAP_SET_RADAR_ZOOM);
		MAP.set_function("_ABANDON_BLIP", LUA_NATIVE_MAP__ABANDON_BLIP);
		MAP.set_function("_IS_BLIP_ATTACHED_TO_ANY_ENTITY", LUA_NATIVE_MAP__IS_BLIP_ATTACHED_TO_ANY_ENTITY);
		MAP.set_function("IS_BLIP_ON_MINIMAP", LUA_NATIVE_MAP_IS_BLIP_ON_MINIMAP);
		MAP.set_function("FORCE_SONAR_BLIPS_THIS_FRAME", LUA_NATIVE_MAP_FORCE_SONAR_BLIPS_THIS_FRAME);
		MAP.set_function("SET_GPS_FLAGS", LUA_NATIVE_MAP_SET_GPS_FLAGS);
		MAP.set_function("CLEAR_GPS_FLAGS", LUA_NATIVE_MAP_CLEAR_GPS_FLAGS);
		MAP.set_function("SET_GPS_CUSTOM_ROUTE_RENDER", LUA_NATIVE_MAP_SET_GPS_CUSTOM_ROUTE_RENDER);
		MAP.set_function("CLEAR_GPS_CUSTOM_ROUTE", LUA_NATIVE_MAP_CLEAR_GPS_CUSTOM_ROUTE);
		MAP.set_function("START_GPS_MULTI_ROUTE", LUA_NATIVE_MAP_START_GPS_MULTI_ROUTE);
		MAP.set_function("ADD_POINT_TO_GPS_MULTI_ROUTE", LUA_NATIVE_MAP_ADD_POINT_TO_GPS_MULTI_ROUTE);
		MAP.set_function("SET_GPS_MULTI_ROUTE_RENDER", LUA_NATIVE_MAP_SET_GPS_MULTI_ROUTE_RENDER);
		MAP.set_function("CLEAR_GPS_MULTI_ROUTE", LUA_NATIVE_MAP_CLEAR_GPS_MULTI_ROUTE);
		MAP.set_function("_START_GPS_CUSTOM_ROUTE_FROM_WAYPOINT_RECORDING_ROUTE", LUA_NATIVE_MAP__START_GPS_CUSTOM_ROUTE_FROM_WAYPOINT_RECORDING_ROUTE);
		MAP.set_function("CLEAR_GPS_PLAYER_WAYPOINT", LUA_NATIVE_MAP_CLEAR_GPS_PLAYER_WAYPOINT);
		MAP.set_function("_0xD3F58E9316B7FC2A", LUA_NATIVE_MAP__0xD3F58E9316B7FC2A);
		MAP.set_function("SET_WAYPOINT_OFF", LUA_NATIVE_MAP_SET_WAYPOINT_OFF);
		MAP.set_function("IS_WAYPOINT_ACTIVE", LUA_NATIVE_MAP_IS_WAYPOINT_ACTIVE);
		MAP.set_function("_GET_WAYPOINT_COORDS", LUA_NATIVE_MAP__GET_WAYPOINT_COORDS);
		MAP.set_function("_GET_WAYPOINT_POSITION", LUA_NATIVE_MAP__GET_WAYPOINT_POSITION);
		MAP.set_function("_HIDE_ACTIVE_POINTS_OF_INTEREST", LUA_NATIVE_MAP__HIDE_ACTIVE_POINTS_OF_INTEREST);
		MAP.set_function("_SHOW_ACTIVE_POINTS_OF_INTEREST", LUA_NATIVE_MAP__SHOW_ACTIVE_POINTS_OF_INTEREST);
		MAP.set_function("_IS_PATH_FOR_GPS_ON_ROAD", LUA_NATIVE_MAP__IS_PATH_FOR_GPS_ON_ROAD);
		MAP.set_function("_FIND_CLOSEST_GPS_POSITION", LUA_NATIVE_MAP__FIND_CLOSEST_GPS_POSITION);
		MAP.set_function("DISPLAY_RADAR", LUA_NATIVE_MAP_DISPLAY_RADAR);
		MAP.set_function("_SET_RADAR_CONFIG_TYPE", LUA_NATIVE_MAP__SET_RADAR_CONFIG_TYPE);
		MAP.set_function("_ADD_PROP_TO_MINIMAP", LUA_NATIVE_MAP__ADD_PROP_TO_MINIMAP);
		MAP.set_function("_REMOVE_PROP_FROM_MINIMAP", LUA_NATIVE_MAP__REMOVE_PROP_FROM_MINIMAP);
		MAP.set_function("SET_RADAR_AS_EXTERIOR_THIS_FRAME", LUA_NATIVE_MAP_SET_RADAR_AS_EXTERIOR_THIS_FRAME);
		MAP.set_function("SET_MINIMAP_HIDE_FOW", LUA_NATIVE_MAP_SET_MINIMAP_HIDE_FOW);
		MAP.set_function("_SET_FOW_UPDATE_PLAYER_OVERRIDE", LUA_NATIVE_MAP__SET_FOW_UPDATE_PLAYER_OVERRIDE);
		MAP.set_function("_SET_MINIMAP_FOW_OVERRIDE_REVEAL_SCALE", LUA_NATIVE_MAP__SET_MINIMAP_FOW_OVERRIDE_REVEAL_SCALE);
		MAP.set_function("_SET_MINIMAP_FOW_SHOULD_UPDATE", LUA_NATIVE_MAP__SET_MINIMAP_FOW_SHOULD_UPDATE);
		MAP.set_function("SET_MINIMAP_FOW_REVEAL_COORDINATE", LUA_NATIVE_MAP_SET_MINIMAP_FOW_REVEAL_COORDINATE);
		MAP.set_function("SET_MINIMAP_FOW_REVEAL_VOLUME", LUA_NATIVE_MAP_SET_MINIMAP_FOW_REVEAL_VOLUME);
		MAP.set_function("RESET_MINIMAP_FOW", LUA_NATIVE_MAP_RESET_MINIMAP_FOW);
		MAP.set_function("_REVEAL_MINIMAP_FOW", LUA_NATIVE_MAP__REVEAL_MINIMAP_FOW);
		MAP.set_function("_SET_MINIMAP_ZONE", LUA_NATIVE_MAP__SET_MINIMAP_ZONE);
		MAP.set_function("LOCK_MINIMAP_ANGLE", LUA_NATIVE_MAP_LOCK_MINIMAP_ANGLE);
		MAP.set_function("UNLOCK_MINIMAP_ANGLE", LUA_NATIVE_MAP_UNLOCK_MINIMAP_ANGLE);
		MAP.set_function("_MAP_ENABLE_REGION_BLIP", LUA_NATIVE_MAP__MAP_ENABLE_REGION_BLIP);
		MAP.set_function("_MAP_DISABLE_REGION_BLIP", LUA_NATIVE_MAP__MAP_DISABLE_REGION_BLIP);
		MAP.set_function("_MAP_IS_REGION_HIGHLIGHTED_WITH_STYLE", LUA_NATIVE_MAP__MAP_IS_REGION_HIGHLIGHTED_WITH_STYLE);
		MAP.set_function("_MAP_DISCOVER_REGION", LUA_NATIVE_MAP__MAP_DISCOVER_REGION);
		MAP.set_function("_MAP_DISCOVERY_SET_ENABLED", LUA_NATIVE_MAP__MAP_DISCOVERY_SET_ENABLED);
		MAP.set_function("_MAP_IS_DISCOVERY_ACTIVE", LUA_NATIVE_MAP__MAP_IS_DISCOVERY_ACTIVE);
		MAP.set_function("_SET_PAUSEMAP_COORDS_WITH_RADIUS", LUA_NATIVE_MAP__SET_PAUSEMAP_COORDS_WITH_RADIUS);
		MAP.set_function("_CLEAR_PAUSEMAP_COORDS", LUA_NATIVE_MAP__CLEAR_PAUSEMAP_COORDS);
		MAP.set_function("_CLEAR_BLIP_ICON_FROM_LOCKON_ENTITY_PROMPT", LUA_NATIVE_MAP__CLEAR_BLIP_ICON_FROM_LOCKON_ENTITY_PROMPT);
		MAP.set_function("_SET_DISPLAY_BLIP_ICON_TO_LOCKON_ENTITY_PROMPT", LUA_NATIVE_MAP__SET_DISPLAY_BLIP_ICON_TO_LOCKON_ENTITY_PROMPT);
		MAP.set_function("_SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_REMOVED", LUA_NATIVE_MAP__SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_REMOVED);
		MAP.set_function("_IS_DISPLAY_BLIP_ICON_ON_LOCKON_ENTITY_PROMPT", LUA_NATIVE_MAP__IS_DISPLAY_BLIP_ICON_ON_LOCKON_ENTITY_PROMPT);
		MAP.set_function("_SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_WITH_LOCKON", LUA_NATIVE_MAP__SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_WITH_LOCKON);
		MAP.set_function("_SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_WITHOUT_LOCKON", LUA_NATIVE_MAP__SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_WITHOUT_LOCKON);
	}
}
