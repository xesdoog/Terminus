#include "NativeBinding.hpp"
#include "game/rdr/Natives.hpp"

namespace Terminus::LuaJIT::Natives
{
	static void LUA_NATIVE_VEHICLE__0x6355602C02EDC6DF(Entity entity, Any p1)
	{
		VEHICLE::_0x6355602C02EDC6DF(entity, p1);
	}

	static void LUA_NATIVE_VEHICLE__SET_VEHICLE_IS_IN_HURRY(Vehicle vehicle, bool enabled)
	{
		VEHICLE::_SET_VEHICLE_IS_IN_HURRY(vehicle, enabled);
	}

	static Vehicle LUA_NATIVE_VEHICLE_CREATE_VEHICLE(Hash modelHash, float x, float y, float z, float heading, bool isNetwork, bool bScriptHostVeh, bool bDontAutoCreateDraftAnimals, bool p8)
	{
		auto retval = VEHICLE::CREATE_VEHICLE(modelHash, x, y, z, heading, isNetwork, bScriptHostVeh, bDontAutoCreateDraftAnimals, p8);
		return retval;
	}

	static Vehicle LUA_NATIVE_VEHICLE__CREATE_DRAFT_VEHICLE(Hash modelHash, float x, float y, float z, float heading, bool isNetwork, bool bScriptHostVeh, bool bDontAutoCreateDraftAnimals, Hash draftAnimalPopGroup, bool p9)
	{
		auto retval = VEHICLE::_CREATE_DRAFT_VEHICLE(modelHash, x, y, z, heading, isNetwork, bScriptHostVeh, bDontAutoCreateDraftAnimals, draftAnimalPopGroup, p9);
		return retval;
	}

	static Vehicle LUA_NATIVE_VEHICLE_DELETE_VEHICLE(Vehicle vehicle)
	{
		VEHICLE::DELETE_VEHICLE(&vehicle);
		return vehicle;
	}

	static Vehicle LUA_NATIVE_VEHICLE__FADE_AND_DESTROY_VEHICLE(Vehicle vehicle)
	{
		VEHICLE::_FADE_AND_DESTROY_VEHICLE(&vehicle);
		return vehicle;
	}

	static bool LUA_NATIVE_VEHICLE__IS_VEHICLE_FADING_OUT(Vehicle vehicle)
	{
		auto retval = VEHICLE::_IS_VEHICLE_FADING_OUT(vehicle);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_ALLOW_HOMING_MISSLE_LOCKON(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_ALLOW_HOMING_MISSLE_LOCKON(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_ALLOW_NO_PASSENGERS_LOCKON(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_ALLOW_NO_PASSENGERS_LOCKON(vehicle, toggle);
	}

	static bool LUA_NATIVE_VEHICLE_IS_VEHICLE_MODEL(Vehicle vehicle, Hash model)
	{
		auto retval = VEHICLE::IS_VEHICLE_MODEL(vehicle, model);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE__SET_ALL_VEHICLE_GENERATORS_DISABLED_FOR_VOLUME(Volume volume, bool toggle)
	{
		VEHICLE::_SET_ALL_VEHICLE_GENERATORS_DISABLED_FOR_VOLUME(volume, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_ALL_VEHICLE_GENERATORS_ACTIVE_IN_AREA(float x1, float y1, float z1, float x2, float y2, float z2, bool p6, bool p7)
	{
		VEHICLE::SET_ALL_VEHICLE_GENERATORS_ACTIVE_IN_AREA(x1, y1, z1, x2, y2, z2, p6, p7);
	}

	static void LUA_NATIVE_VEHICLE_SET_ALL_VEHICLE_GENERATORS_ACTIVE()
	{
		VEHICLE::SET_ALL_VEHICLE_GENERATORS_ACTIVE();
	}

	static bool LUA_NATIVE_VEHICLE_SET_VEHICLE_ON_GROUND_PROPERLY(Vehicle vehicle, bool p1)
	{
		auto retval = VEHICLE::SET_VEHICLE_ON_GROUND_PROPERLY(vehicle, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE_IS_VEHICLE_STOPPED(Vehicle vehicle)
	{
		auto retval = VEHICLE::IS_VEHICLE_STOPPED(vehicle);
		return (bool)retval;
	}

	static int LUA_NATIVE_VEHICLE_GET_VEHICLE_NUMBER_OF_PASSENGERS(Vehicle vehicle)
	{
		auto retval = VEHICLE::GET_VEHICLE_NUMBER_OF_PASSENGERS(vehicle);
		return retval;
	}

	static int LUA_NATIVE_VEHICLE_GET_VEHICLE_MAX_NUMBER_OF_PASSENGERS(Vehicle vehicle)
	{
		auto retval = VEHICLE::GET_VEHICLE_MAX_NUMBER_OF_PASSENGERS(vehicle);
		return retval;
	}

	static int LUA_NATIVE_VEHICLE_GET_VEHICLE_MODEL_NUMBER_OF_SEATS(Hash modelHash)
	{
		auto retval = VEHICLE::GET_VEHICLE_MODEL_NUMBER_OF_SEATS(modelHash);
		return retval;
	}

	static bool LUA_NATIVE_VEHICLE_IS_SEAT_WARP_ONLY(Vehicle vehicle, int seatIndex)
	{
		auto retval = VEHICLE::IS_SEAT_WARP_ONLY(vehicle, seatIndex);
		return (bool)retval;
	}

	static std::tuple<bool, int> LUA_NATIVE_VEHICLE__GET_VEHICLE_TURRET_SEAT(Vehicle vehicle, int seatIndex)
	{
		auto retval = VEHICLE::_GET_VEHICLE_TURRET_SEAT(vehicle, &seatIndex);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = seatIndex;
		return return_values;
	}

	static Any LUA_NATIVE_VEHICLE__0xA9E185D498B9AC67(Any p0, Any p1)
	{
		auto retval = VEHICLE::_0xA9E185D498B9AC67(p0, p1);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(float multiplier)
	{
		VEHICLE::SET_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(multiplier);
	}

	static void LUA_NATIVE_VEHICLE_SET_RANDOM_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(float multiplier)
	{
		VEHICLE::SET_RANDOM_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(multiplier);
	}

	static void LUA_NATIVE_VEHICLE_SET_PARKED_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(float multiplier)
	{
		VEHICLE::SET_PARKED_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(multiplier);
	}

	static void LUA_NATIVE_VEHICLE_SET_DISABLE_RANDOM_TRAINS_THIS_FRAME(bool toggle)
	{
		VEHICLE::SET_DISABLE_RANDOM_TRAINS_THIS_FRAME(toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DOORS_LOCKED(Vehicle vehicle, int doorLockStatus)
	{
		VEHICLE::SET_VEHICLE_DOORS_LOCKED(vehicle, doorLockStatus);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_INDIVIDUAL_DOORS_LOCKED(Vehicle vehicle, int doorId, int doorLockStatus)
	{
		VEHICLE::SET_VEHICLE_INDIVIDUAL_DOORS_LOCKED(vehicle, doorId, doorLockStatus);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DOORS_LOCKED_FOR_PLAYER(Vehicle vehicle, Player player, bool toggle)
	{
		VEHICLE::SET_VEHICLE_DOORS_LOCKED_FOR_PLAYER(vehicle, player, toggle);
	}

	static bool LUA_NATIVE_VEHICLE_GET_VEHICLE_DOORS_LOCKED_FOR_PLAYER(Vehicle vehicle, Player player)
	{
		auto retval = VEHICLE::GET_VEHICLE_DOORS_LOCKED_FOR_PLAYER(vehicle, player);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DOORS_LOCKED_FOR_ALL_PLAYERS(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_DOORS_LOCKED_FOR_ALL_PLAYERS(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DOORS_LOCKED_FOR_TEAM(Vehicle vehicle, int team, bool toggle)
	{
		VEHICLE::SET_VEHICLE_DOORS_LOCKED_FOR_TEAM(vehicle, team, toggle);
	}

	static bool LUA_NATIVE_VEHICLE__GET_VEHICLE_DOORS_LOCKED_FOR_TEAM(Vehicle vehicle, int team)
	{
		auto retval = VEHICLE::_GET_VEHICLE_DOORS_LOCKED_FOR_TEAM(vehicle, team);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_EXPLODE_VEHICLE(Vehicle vehicle, bool isAudible, bool isInvisible, Any p3, Any p4)
	{
		VEHICLE::EXPLODE_VEHICLE(vehicle, isAudible, isInvisible, p3, p4);
	}

	static void LUA_NATIVE_VEHICLE__0x750D42C013F64AE7(Any p0, Any p1)
	{
		VEHICLE::_0x750D42C013F64AE7(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__0xE78993FF9022C064(Any p0)
	{
		VEHICLE::_0xE78993FF9022C064(p0);
	}

	static void LUA_NATIVE_VEHICLE__0x9868C0D0134855F7(Any p0)
	{
		VEHICLE::_0x9868C0D0134855F7(p0);
	}

	static void LUA_NATIVE_VEHICLE__HIDE_HORSE_REINS(Vehicle vehicle)
	{
		VEHICLE::_HIDE_HORSE_REINS(vehicle);
	}

	static void LUA_NATIVE_VEHICLE__SHOW_HORSE_REINS(Vehicle vehicle)
	{
		VEHICLE::_SHOW_HORSE_REINS(vehicle);
	}

	static void LUA_NATIVE_VEHICLE__0xD21A3D421E7F09F7(Any p0, Any p1)
	{
		VEHICLE::_0xD21A3D421E7F09F7(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__SET_VEHICLE_STOP_DISTANCE_BUFFER(Vehicle vehicle, float bufferDistance)
	{
		VEHICLE::_SET_VEHICLE_STOP_DISTANCE_BUFFER(vehicle, bufferDistance);
	}

	static void LUA_NATIVE_VEHICLE__0x485B05EF05B9AEE9(Any p0, Any p1)
	{
		VEHICLE::_0x485B05EF05B9AEE9(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE_SET_BOAT_ANCHOR(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_BOAT_ANCHOR(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE__0x6B53F4B811E583D2(Vehicle vehicle, bool toggle)
	{
		VEHICLE::_0x6B53F4B811E583D2(vehicle, toggle);
	}

	static bool LUA_NATIVE_VEHICLE_CAN_ANCHOR_BOAT_HERE(Vehicle vehicle)
	{
		auto retval = VEHICLE::CAN_ANCHOR_BOAT_HERE(vehicle);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_BOAT_REMAINS_ANCHORED_WHILE_PLAYER_IS_DRIVER(Vehicle vehicle, bool p1, bool p2)
	{
		VEHICLE::SET_BOAT_REMAINS_ANCHORED_WHILE_PLAYER_IS_DRIVER(vehicle, p1, p2);
	}

	static void LUA_NATIVE_VEHICLE_SET_FORCE_LOW_LOD_ANCHOR_MODE(Vehicle vehicle, bool p1)
	{
		VEHICLE::SET_FORCE_LOW_LOD_ANCHOR_MODE(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE_SET_BOAT_LOW_LOD_ANCHOR_DISTANCE(Vehicle vehicle, float value)
	{
		VEHICLE::SET_BOAT_LOW_LOD_ANCHOR_DISTANCE(vehicle, value);
	}

	static void LUA_NATIVE_VEHICLE_SET_BOAT_SINKS_WHEN_WRECKED(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_BOAT_SINKS_WHEN_WRECKED(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE__SET_FORCE_HIGH_LOD_VEHICLE(Vehicle vehicle, bool p1)
	{
		VEHICLE::_SET_FORCE_HIGH_LOD_VEHICLE(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x98A7598C579EE871(Any p0, Any p1, Any p2)
	{
		VEHICLE::_0x98A7598C579EE871(p0, p1, p2);
	}

	static void LUA_NATIVE_VEHICLE__0x9E8711C81AA17876(Vehicle vehicle, bool p1)
	{
		VEHICLE::_0x9E8711C81AA17876(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_STRONG(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_STRONG(vehicle, toggle);
	}

	static bool LUA_NATIVE_VEHICLE_IS_VEHICLE_SEAT_FREE(Vehicle vehicle, int seatIndex)
	{
		auto retval = VEHICLE::IS_VEHICLE_SEAT_FREE(vehicle, seatIndex);
		return (bool)retval;
	}

	static Ped LUA_NATIVE_VEHICLE_GET_PED_IN_VEHICLE_SEAT(Vehicle vehicle, int seatIndex)
	{
		auto retval = VEHICLE::GET_PED_IN_VEHICLE_SEAT(vehicle, seatIndex);
		return retval;
	}

	static Ped LUA_NATIVE_VEHICLE_GET_LAST_PED_IN_VEHICLE_SEAT(Vehicle vehicle, int seatIndex)
	{
		auto retval = VEHICLE::GET_LAST_PED_IN_VEHICLE_SEAT(vehicle, seatIndex);
		return retval;
	}

	static bool LUA_NATIVE_VEHICLE_IS_DRAFT_VEHICLE(Vehicle vehicle)
	{
		auto retval = VEHICLE::IS_DRAFT_VEHICLE(vehicle);
		return (bool)retval;
	}

	static Ped LUA_NATIVE_VEHICLE__GET_PED_IN_DRAFT_HARNESS(Vehicle vehicle, int harnessId)
	{
		auto retval = VEHICLE::_GET_PED_IN_DRAFT_HARNESS(vehicle, harnessId);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_FORWARD_SPEED(Vehicle vehicle, float speed)
	{
		VEHICLE::SET_VEHICLE_FORWARD_SPEED(vehicle, speed);
	}

	static void LUA_NATIVE_VEHICLE_BRING_VEHICLE_TO_HALT(Vehicle vehicle, float distance, int duration, bool unknown)
	{
		VEHICLE::BRING_VEHICLE_TO_HALT(vehicle, distance, duration, unknown);
	}

	static bool LUA_NATIVE_VEHICLE__IS_VEHICLE_BROUGHT_TO_HALT(Vehicle vehicle)
	{
		auto retval = VEHICLE::_IS_VEHICLE_BROUGHT_TO_HALT(vehicle);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_STOP_BRINGING_VEHICLE_TO_HALT(Vehicle vehicle)
	{
		VEHICLE::STOP_BRINGING_VEHICLE_TO_HALT(vehicle);
	}

	static void LUA_NATIVE_VEHICLE__0xE12F5ED49F44D40D(Any p0)
	{
		VEHICLE::_0xE12F5ED49F44D40D(p0);
	}

	static void LUA_NATIVE_VEHICLE__SET_CARGO_COMPARTMENT_OPEN(Vehicle vehicle)
	{
		VEHICLE::_SET_CARGO_COMPARTMENT_OPEN(vehicle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DOORS_SHUT(Vehicle vehicle, bool closeInstantly)
	{
		VEHICLE::SET_VEHICLE_DOORS_SHUT(vehicle, closeInstantly);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_TYRES_CAN_BURST(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_TYRES_CAN_BURST(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_WHEELS_CAN_BREAK(Vehicle vehicle, bool enabled)
	{
		VEHICLE::SET_VEHICLE_WHEELS_CAN_BREAK(vehicle, enabled);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DOORS_TO_OPEN_AT_ANY_DISTANCE(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_DOORS_TO_OPEN_AT_ANY_DISTANCE(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DOOR_OPEN(Vehicle vehicle, int doorId, bool loose, bool openInstantly)
	{
		VEHICLE::SET_VEHICLE_DOOR_OPEN(vehicle, doorId, loose, openInstantly);
	}

	static void LUA_NATIVE_VEHICLE_REMOVE_VEHICLE_WINDOW(Vehicle vehicle, int windowIndex)
	{
		VEHICLE::REMOVE_VEHICLE_WINDOW(vehicle, windowIndex);
	}

	static void LUA_NATIVE_VEHICLE__0x8878FF3EEE2868A9(Any p0, Any p1)
	{
		VEHICLE::_0x8878FF3EEE2868A9(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__SET_VEHICLE_DIRT_LEVEL_2(Vehicle vehicle, float dirtLevel)
	{
		VEHICLE::_SET_VEHICLE_DIRT_LEVEL_2(vehicle, dirtLevel);
	}

	static void LUA_NATIVE_VEHICLE__SET_VEHICLE_MUD_LEVEL(Vehicle vehicle, float mudLevel)
	{
		VEHICLE::_SET_VEHICLE_MUD_LEVEL(vehicle, mudLevel);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_LIGHTS(Vehicle vehicle, int state)
	{
		VEHICLE::SET_VEHICLE_LIGHTS(vehicle, state);
	}

	static void LUA_NATIVE_VEHICLE_SET_RANDOM_TRAINS(bool toggle)
	{
		VEHICLE::SET_RANDOM_TRAINS(toggle);
	}

	static int LUA_NATIVE_VEHICLE__0x331CBD247FC5DAA8(Hash configHash, float x, float y, float z, bool direction, bool p5)
	{
		auto retval = VEHICLE::_0x331CBD247FC5DAA8(configHash, x, y, z, direction, p5);
		return retval;
	}

	static bool LUA_NATIVE_VEHICLE__0x0516FAE561276EFC(int trackIndex)
	{
		auto retval = VEHICLE::_0x0516FAE561276EFC(trackIndex);
		return (bool)retval;
	}

	static int LUA_NATIVE_VEHICLE__GET_TRAIN_TRACK_FROM_TRAIN_VEHICLE(Vehicle train)
	{
		auto retval = VEHICLE::_GET_TRAIN_TRACK_FROM_TRAIN_VEHICLE(train);
		return retval;
	}

	static Vehicle LUA_NATIVE_VEHICLE__GET_TRAIN_VEHICLE_FROM_TRACK_INDEX(int trackIndex)
	{
		auto retval = VEHICLE::_GET_TRAIN_VEHICLE_FROM_TRACK_INDEX(trackIndex);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__0x15206E88FF7617DF(int trackIndex, float p1)
	{
		VEHICLE::_0x15206E88FF7617DF(trackIndex, p1);
	}

	static void LUA_NATIVE_VEHICLE__0xA7966807953A18EE(int trackIndex, float p1)
	{
		VEHICLE::_0xA7966807953A18EE(trackIndex, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x6B34BE961F639E21(int trackIndex, int p1)
	{
		VEHICLE::_0x6B34BE961F639E21(trackIndex, p1);
	}

	static void LUA_NATIVE_VEHICLE__SET_TRAIN_COLLISION_AVOIDANCE_ENABLED(Vehicle train, bool toggle)
	{
		VEHICLE::_SET_TRAIN_COLLISION_AVOIDANCE_ENABLED(train, toggle);
	}

	static void LUA_NATIVE_VEHICLE__0x615B3B8E73634509(int trackIndex, float p1)
	{
		VEHICLE::_0x615B3B8E73634509(trackIndex, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x38E7DD70A242D5CB(int trackIndex, int p1)
	{
		VEHICLE::_0x38E7DD70A242D5CB(trackIndex, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x63509DDF102E08E8(int trackIndex, int p1)
	{
		VEHICLE::_0x63509DDF102E08E8(trackIndex, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x7408B5C66BA31ADB(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10)
	{
		VEHICLE::_0x7408B5C66BA31ADB(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
	}

	static void LUA_NATIVE_VEHICLE__0x41365DB586CD9E8E(int trackIndex, float p1)
	{
		VEHICLE::_0x41365DB586CD9E8E(trackIndex, p1);
	}

	static void LUA_NATIVE_VEHICLE__0xD0AABE5B9F8FA589(int trackIndex, float p1)
	{
		VEHICLE::_0xD0AABE5B9F8FA589(trackIndex, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x427C919E9809E370(int trackIndex, int p1)
	{
		VEHICLE::_0x427C919E9809E370(trackIndex, p1);
	}

	static bool LUA_NATIVE_VEHICLE__DOES_TRAIN_EXIST_ON_TRACK(int trackIndex)
	{
		auto retval = VEHICLE::_DOES_TRAIN_EXIST_ON_TRACK(trackIndex);
		return (bool)retval;
	}

	static Vector3 LUA_NATIVE_VEHICLE__GET_TRAIN_POSITION_ON_TRACK(int trackIndex)
	{
		auto retval = VEHICLE::_GET_TRAIN_POSITION_ON_TRACK(trackIndex);
		return retval;
	}

	static bool LUA_NATIVE_VEHICLE__0xB4241AD8F5AEE9ED(int trackIndex)
	{
		auto retval = VEHICLE::_0xB4241AD8F5AEE9ED(trackIndex);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE__0xA230A5DDE12ED374(Any p0)
	{
		VEHICLE::_0xA230A5DDE12ED374(p0);
	}

	static void LUA_NATIVE_VEHICLE__0x0D5FDF0D36FA10CD(int trackIndex)
	{
		VEHICLE::_0x0D5FDF0D36FA10CD(trackIndex);
	}

	static void LUA_NATIVE_VEHICLE__0xE682002DB1F30669(Any p0)
	{
		VEHICLE::_0xE682002DB1F30669(p0);
	}

	static void LUA_NATIVE_VEHICLE__0x718EB706B6E998A0(int trackIndex)
	{
		VEHICLE::_0x718EB706B6E998A0(trackIndex);
	}

	static bool LUA_NATIVE_VEHICLE__IS_POSITION_VALID_FOR_TRAIN(Hash trainConfig, float x, float y, float z, bool direction, bool p5)
	{
		auto retval = VEHICLE::_IS_POSITION_VALID_FOR_TRAIN(trainConfig, x, y, z, direction, p5);
		return (bool)retval;
	}

	static Any LUA_NATIVE_VEHICLE__0xD1DF5E54F4ACBE1A(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6)
	{
		auto retval = VEHICLE::_0xD1DF5E54F4ACBE1A(p0, p1, p2, p3, p4, p5, p6);
		return retval;
	}

	static Any LUA_NATIVE_VEHICLE__0x0FDDEE66E3465726(Any p0)
	{
		auto retval = VEHICLE::_0x0FDDEE66E3465726(p0);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__0x4C05B42A8D937796()
	{
		VEHICLE::_0x4C05B42A8D937796();
	}

	static void LUA_NATIVE_VEHICLE__0xB961DD799A837BD7()
	{
		VEHICLE::_0xB961DD799A837BD7();
	}

	static void LUA_NATIVE_VEHICLE__0x16B86A49E072AA85()
	{
		VEHICLE::_0x16B86A49E072AA85();
	}

	static void LUA_NATIVE_VEHICLE__0x2A7413168F6CD5A8()
	{
		VEHICLE::_0x2A7413168F6CD5A8();
	}

	static void LUA_NATIVE_VEHICLE__0xFFFE15B433300B8C(Any p0, Any p1, Any p2)
	{
		VEHICLE::_0xFFFE15B433300B8C(p0, p1, p2);
	}

	static void LUA_NATIVE_VEHICLE__0x6EA1273D525427F4(Any p0, Any p1, Any p2)
	{
		VEHICLE::_0x6EA1273D525427F4(p0, p1, p2);
	}

	static Any LUA_NATIVE_VEHICLE__0x7BE0746539DEF0C8(Any p0, Any p1)
	{
		auto retval = VEHICLE::_0x7BE0746539DEF0C8(p0, p1);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__0x3137EDC899E6DAE4(Any p0, Any p1)
	{
		VEHICLE::_0x3137EDC899E6DAE4(p0, p1);
	}

	static int LUA_NATIVE_VEHICLE__0x6C87F49BFA181DB5(float x, float y, float z)
	{
		auto retval = VEHICLE::_0x6C87F49BFA181DB5(x, y, z);
		return retval;
	}

	static int LUA_NATIVE_VEHICLE__GET_TRACK_INDEX_FROM_COORDS(float x, float y, float z)
	{
		auto retval = VEHICLE::_GET_TRACK_INDEX_FROM_COORDS(x, y, z);
		return retval;
	}

	static Vector3 LUA_NATIVE_VEHICLE__GET_NEAREST_TRAIN_TRACK_POSITION(float x, float y, float z)
	{
		auto retval = VEHICLE::_GET_NEAREST_TRAIN_TRACK_POSITION(x, y, z);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_DELETE_ALL_TRAINS()
	{
		VEHICLE::DELETE_ALL_TRAINS();
	}

	static int LUA_NATIVE_VEHICLE__GET_ALL_WAGON_PASSENGERS(Vehicle wagon, ItemSet itemSet)
	{
		auto retval = VEHICLE::_GET_ALL_WAGON_PASSENGERS(wagon, itemSet);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__0xD4907EF4334C7602(Any p0, Any p1)
	{
		VEHICLE::_0xD4907EF4334C7602(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x68830738A6BFB370(Any p0, Any p1)
	{
		VEHICLE::_0x68830738A6BFB370(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE_SET_TRAIN_SPEED(Vehicle train, float speed)
	{
		VEHICLE::SET_TRAIN_SPEED(train, speed);
	}

	static void LUA_NATIVE_VEHICLE__SET_TRAIN_MAX_SPEED(Vehicle train, float speed)
	{
		VEHICLE::_SET_TRAIN_MAX_SPEED(train, speed);
	}

	static void LUA_NATIVE_VEHICLE_SET_TRAIN_CRUISE_SPEED(Vehicle train, float speed)
	{
		VEHICLE::SET_TRAIN_CRUISE_SPEED(train, speed);
	}

	static int LUA_NATIVE_VEHICLE__GET_TRAIN_CARRIAGE_TRAILER_NUMBER(Vehicle train)
	{
		auto retval = VEHICLE::_GET_TRAIN_CARRIAGE_TRAILER_NUMBER(train);
		return retval;
	}

	static Hash LUA_NATIVE_VEHICLE__GET_TRAIN_MODEL_FROM_TRAIN_CONFIG_BY_CAR_INDEX(Hash trainConfig, int trainCarIndex)
	{
		auto retval = VEHICLE::_GET_TRAIN_MODEL_FROM_TRAIN_CONFIG_BY_CAR_INDEX(trainConfig, trainCarIndex);
		return retval;
	}

	static int LUA_NATIVE_VEHICLE__GET_NUM_CARS_FROM_TRAIN_CONFIG(Hash trainConfig)
	{
		auto retval = VEHICLE::_GET_NUM_CARS_FROM_TRAIN_CONFIG(trainConfig);
		return retval;
	}

	static Entity LUA_NATIVE_VEHICLE__GET_TRAIN_CAR(Vehicle train)
	{
		auto retval = VEHICLE::_GET_TRAIN_CAR(train);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__SET_TRAIN_STOPS_FOR_STATIONS(Vehicle train, bool toggle)
	{
		VEHICLE::_SET_TRAIN_STOPS_FOR_STATIONS(train, toggle);
	}

	static void LUA_NATIVE_VEHICLE__0xDD100CE1EBBF37E3(Any p0, Any p1)
	{
		VEHICLE::_0xDD100CE1EBBF37E3(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x160C1B5AB48AB87C(Vehicle train, float p1)
	{
		VEHICLE::_0x160C1B5AB48AB87C(train, p1);
	}

	static bool LUA_NATIVE_VEHICLE_IS_TRAIN_WAITING_AT_STATION(Vehicle train)
	{
		auto retval = VEHICLE::IS_TRAIN_WAITING_AT_STATION(train);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE__SET_TRAIN_HALT(Vehicle train)
	{
		VEHICLE::_SET_TRAIN_HALT(train);
	}

	static void LUA_NATIVE_VEHICLE__SET_TRAIN_LEAVE_STATION(Vehicle train)
	{
		VEHICLE::_SET_TRAIN_LEAVE_STATION(train);
	}

	static void LUA_NATIVE_VEHICLE_SET_RANDOM_BOATS(bool toggle)
	{
		VEHICLE::SET_RANDOM_BOATS(toggle);
	}

	static void LUA_NATIVE_VEHICLE_REQUEST_VEHICLE_RECORDING(int recording, sol::stack_object script)
	{
		VEHICLE::REQUEST_VEHICLE_RECORDING(recording, script.is<const char*>() ? script.as<const char*>() : nullptr);
	}

	static bool LUA_NATIVE_VEHICLE_HAS_VEHICLE_RECORDING_BEEN_LOADED(int recording, sol::stack_object script)
	{
		auto retval = VEHICLE::HAS_VEHICLE_RECORDING_BEEN_LOADED(recording, script.is<const char*>() ? script.as<const char*>() : nullptr);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_REMOVE_VEHICLE_RECORDING(Any p0, uintptr_t p1)
	{
		VEHICLE::REMOVE_VEHICLE_RECORDING(p0, reinterpret_cast<void*>(p1));
	}

	static Vector3 LUA_NATIVE_VEHICLE_GET_POSITION_OF_VEHICLE_RECORDING_AT_TIME(int recording, float time, sol::stack_object script)
	{
		auto retval = VEHICLE::GET_POSITION_OF_VEHICLE_RECORDING_AT_TIME(recording, time, script.is<const char*>() ? script.as<const char*>() : nullptr);
		return retval;
	}

	static Vector3 LUA_NATIVE_VEHICLE_GET_ROTATION_OF_VEHICLE_RECORDING_AT_TIME(int recording, float time, sol::stack_object script)
	{
		auto retval = VEHICLE::GET_ROTATION_OF_VEHICLE_RECORDING_AT_TIME(recording, time, script.is<const char*>() ? script.as<const char*>() : nullptr);
		return retval;
	}

	static float LUA_NATIVE_VEHICLE_GET_TIME_POSITION_IN_RECORDING(Vehicle vehicle)
	{
		auto retval = VEHICLE::GET_TIME_POSITION_IN_RECORDING(vehicle);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_START_PLAYBACK_RECORDED_VEHICLE(Vehicle vehicle, int recording, sol::stack_object script, bool p3)
	{
		VEHICLE::START_PLAYBACK_RECORDED_VEHICLE(vehicle, recording, script.is<const char*>() ? script.as<const char*>() : nullptr, p3);
	}

	static void LUA_NATIVE_VEHICLE_FORCE_PLAYBACK_RECORDED_VEHICLE_UPDATE(Vehicle vehicle, bool p1)
	{
		VEHICLE::FORCE_PLAYBACK_RECORDED_VEHICLE_UPDATE(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE_STOP_PLAYBACK_RECORDED_VEHICLE(Vehicle vehicle)
	{
		VEHICLE::STOP_PLAYBACK_RECORDED_VEHICLE(vehicle);
	}

	static bool LUA_NATIVE_VEHICLE_IS_PLAYBACK_GOING_ON_FOR_VEHICLE(Vehicle vehicle)
	{
		auto retval = VEHICLE::IS_PLAYBACK_GOING_ON_FOR_VEHICLE(vehicle);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE_IS_PLAYBACK_USING_AI_GOING_ON_FOR_VEHICLE(Vehicle vehicle)
	{
		auto retval = VEHICLE::IS_PLAYBACK_USING_AI_GOING_ON_FOR_VEHICLE(vehicle);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_PLAYBACK_SPEED(Vehicle vehicle, float speed)
	{
		VEHICLE::SET_PLAYBACK_SPEED(vehicle, speed);
	}

	static void LUA_NATIVE_VEHICLE_SKIP_TIME_IN_PLAYBACK_RECORDED_VEHICLE(Vehicle vehicle, float time)
	{
		VEHICLE::SKIP_TIME_IN_PLAYBACK_RECORDED_VEHICLE(vehicle, time);
	}

	static Vehicle LUA_NATIVE_VEHICLE_GET_CLOSEST_VEHICLE(float x, float y, float z, float radius, Hash modelHash, int flags)
	{
		auto retval = VEHICLE::GET_CLOSEST_VEHICLE(x, y, z, radius, modelHash, flags);
		return retval;
	}

	static Vehicle LUA_NATIVE_VEHICLE_GET_TRAIN_CARRIAGE(Vehicle train, int trailerNumber)
	{
		auto retval = VEHICLE::GET_TRAIN_CARRIAGE(train, trailerNumber);
		return retval;
	}

	static Vehicle LUA_NATIVE_VEHICLE_DELETE_MISSION_TRAIN(Vehicle train)
	{
		VEHICLE::DELETE_MISSION_TRAIN(&train);
		return train;
	}

	static Vehicle LUA_NATIVE_VEHICLE_SET_MISSION_TRAIN_AS_NO_LONGER_NEEDED(Vehicle train, int flags)
	{
		VEHICLE::SET_MISSION_TRAIN_AS_NO_LONGER_NEEDED(&train, flags);
		return train;
	}

	static void LUA_NATIVE_VEHICLE_SET_MISSION_TRAIN_COORDS(Vehicle train, float x, float y, float z)
	{
		VEHICLE::SET_MISSION_TRAIN_COORDS(train, x, y, z);
	}

	static void LUA_NATIVE_VEHICLE__SET_MISSION_TRAIN_WARP_TO_COORDS(Vehicle train, float x, float y, float z, bool direction)
	{
		VEHICLE::_SET_MISSION_TRAIN_WARP_TO_COORDS(train, x, y, z, direction);
	}

	static void LUA_NATIVE_VEHICLE__0xA72B1BF3857B94D7(Vehicle train, bool p1)
	{
		VEHICLE::_0xA72B1BF3857B94D7(train, p1);
	}

	static bool LUA_NATIVE_VEHICLE__IS_THIS_MODEL_A_DRAFT_VEHICLE(Hash model)
	{
		auto retval = VEHICLE::_IS_THIS_MODEL_A_DRAFT_VEHICLE(model);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE_IS_THIS_MODEL_A_BOAT(Hash model)
	{
		auto retval = VEHICLE::IS_THIS_MODEL_A_BOAT(model);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE_IS_THIS_MODEL_A_TRAIN(Hash model)
	{
		auto retval = VEHICLE::IS_THIS_MODEL_A_TRAIN(model);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_CAN_BE_TARGETTED(Vehicle vehicle, bool state)
	{
		VEHICLE::SET_VEHICLE_CAN_BE_TARGETTED(vehicle, state);
	}

	static void LUA_NATIVE_VEHICLE_SET_DONT_ALLOW_PLAYER_TO_ENTER_VEHICLE_IF_LOCKED_FOR_PLAYER(Vehicle vehicle, bool p1)
	{
		VEHICLE::SET_DONT_ALLOW_PLAYER_TO_ENTER_VEHICLE_IF_LOCKED_FOR_PLAYER(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_CAN_BE_VISIBLY_DAMAGED(Vehicle vehicle, bool state)
	{
		VEHICLE::SET_VEHICLE_CAN_BE_VISIBLY_DAMAGED(vehicle, state);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_HAS_UNBREAKABLE_LIGHTS(Vehicle vehicle, bool p1)
	{
		VEHICLE::SET_VEHICLE_HAS_UNBREAKABLE_LIGHTS(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_RESPECTS_LOCKS_WHEN_HAS_DRIVER(Vehicle vehicle, bool p1)
	{
		VEHICLE::SET_VEHICLE_RESPECTS_LOCKS_WHEN_HAS_DRIVER(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_CAN_EJECT_PASSENGERS_IF_LOCKED(Vehicle vehicle, bool p1)
	{
		VEHICLE::SET_VEHICLE_CAN_EJECT_PASSENGERS_IF_LOCKED(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DIRT_LEVEL(Vehicle vehicle, float dirtLevel)
	{
		VEHICLE::SET_VEHICLE_DIRT_LEVEL(vehicle, dirtLevel);
	}

	static bool LUA_NATIVE_VEHICLE_IS_VEHICLE_DOOR_FULLY_OPEN(Vehicle vehicle, int doorId)
	{
		auto retval = VEHICLE::IS_VEHICLE_DOOR_FULLY_OPEN(vehicle, doorId);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_ENGINE_ON(Vehicle vehicle, bool value, bool instantly)
	{
		VEHICLE::SET_VEHICLE_ENGINE_ON(vehicle, value, instantly);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_UNDRIVEABLE(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_UNDRIVEABLE(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_PROVIDES_COVER(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_PROVIDES_COVER(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE__0x3053064F909B5F42(Any p0, Any p1)
	{
		VEHICLE::_0x3053064F909B5F42(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DOOR_CONTROL(Vehicle vehicle, int doorId, int speed, float angle)
	{
		VEHICLE::SET_VEHICLE_DOOR_CONTROL(vehicle, doorId, speed, angle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DOOR_LATCHED(Vehicle vehicle, int doorId, bool p2, bool p3, bool p4)
	{
		VEHICLE::SET_VEHICLE_DOOR_LATCHED(vehicle, doorId, p2, p3, p4);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DOOR_SHUT(Vehicle vehicle, int doorId, bool closeInstantly)
	{
		VEHICLE::SET_VEHICLE_DOOR_SHUT(vehicle, doorId, closeInstantly);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DOOR_BROKEN(Vehicle vehicle, int doorId, bool deleteDoor)
	{
		VEHICLE::SET_VEHICLE_DOOR_BROKEN(vehicle, doorId, deleteDoor);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_CAN_BREAK(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_CAN_BREAK(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_IS_CONSIDERED_BY_PLAYER(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_IS_CONSIDERED_BY_PLAYER(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_MAY_BE_USED_BY_GOTO_POINT_ANY_MEANS(Vehicle vehicle, bool p1)
	{
		VEHICLE::SET_VEHICLE_MAY_BE_USED_BY_GOTO_POINT_ANY_MEANS(vehicle, p1);
	}

	static int LUA_NATIVE_VEHICLE_GET_VEHICLE_DOOR_LOCK_STATUS(Vehicle vehicle)
	{
		auto retval = VEHICLE::GET_VEHICLE_DOOR_LOCK_STATUS(vehicle);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_DOOR_ALLOWED_TO_BE_BROKEN_OFF(Vehicle vehicle, int doorId, bool isBreakable)
	{
		VEHICLE::SET_DOOR_ALLOWED_TO_BE_BROKEN_OFF(vehicle, doorId, isBreakable);
	}

	static bool LUA_NATIVE_VEHICLE_IS_VEHICLE_ON_ALL_WHEELS(Vehicle vehicle)
	{
		auto retval = VEHICLE::IS_VEHICLE_ON_ALL_WHEELS(vehicle);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE__GET_TRAIN_DIRECTION(Vehicle train)
	{
		auto retval = VEHICLE::_GET_TRAIN_DIRECTION(train);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE__GET_TRAIN_DIRECTION_FROM_INDEX(int trackIndex)
	{
		auto retval = VEHICLE::_GET_TRAIN_DIRECTION_FROM_INDEX(trackIndex);
		return (bool)retval;
	}

	static std::tuple<bool, Hash, int> LUA_NATIVE_VEHICLE__RETURN_TRAIN_INFO_FROM_HANDLE(Vehicle train, Hash trainTrack, int junctionIndex)
	{
		auto retval = VEHICLE::_RETURN_TRAIN_INFO_FROM_HANDLE(train, &trainTrack, &junctionIndex);
		std::tuple<bool, Hash, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = trainTrack;
		std::get<2>(return_values) = junctionIndex;
		return return_values;
	}

	static std::tuple<bool, int> LUA_NATIVE_VEHICLE__GET_TRAIN_TRACK_JUNCTION_AT_COORDS(Hash trainTrack, float x, float y, float z, int junctionIndex)
	{
		auto retval = VEHICLE::_GET_TRAIN_TRACK_JUNCTION_AT_COORDS(trainTrack, x, y, z, &junctionIndex);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = junctionIndex;
		return return_values;
	}

	static Any LUA_NATIVE_VEHICLE__0xD9BF3ED8EFB67EA3(Any p0, Any p1, Any p2, Any p3, Any p4)
	{
		auto retval = VEHICLE::_0xD9BF3ED8EFB67EA3(p0, p1, p2, p3, p4);
		return retval;
	}

	static Vector3 LUA_NATIVE_VEHICLE__GET_JUNCTION_COORDS_FOR_TRAIN_TRACK(Hash trainTrack, int junctionIndex)
	{
		auto retval = VEHICLE::_GET_JUNCTION_COORDS_FOR_TRAIN_TRACK(trainTrack, junctionIndex);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__SET_TRAIN_TRACK_JUNCTION_SWITCH(Hash trainTrack, int junctionIndex, bool enabled)
	{
		VEHICLE::_SET_TRAIN_TRACK_JUNCTION_SWITCH(trainTrack, junctionIndex, enabled);
	}

	static void LUA_NATIVE_VEHICLE__0x3ABFA128F5BF5A70(Hash trainTrack, int junctionIndex, bool enabled)
	{
		VEHICLE::_0x3ABFA128F5BF5A70(trainTrack, junctionIndex, enabled);
	}

	static Any LUA_NATIVE_VEHICLE__0x2C46D2A591D8C322(Any p0, Any p1, Any p2)
	{
		auto retval = VEHICLE::_0x2C46D2A591D8C322(p0, p1, p2);
		return retval;
	}

	static Any LUA_NATIVE_VEHICLE__0xCAFF2C9747103C02(Any p0, Any p1, Any p2)
	{
		auto retval = VEHICLE::_0xCAFF2C9747103C02(p0, p1, p2);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__SET_ALL_JUNCTIONS_CLEARED()
	{
		VEHICLE::_SET_ALL_JUNCTIONS_CLEARED();
	}

	static void LUA_NATIVE_VEHICLE__0x34BCF6209B9668A7(int trackIndex, Any p1)
	{
		VEHICLE::_0x34BCF6209B9668A7(trackIndex, p1);
	}

	static void LUA_NATIVE_VEHICLE__0xD0BA1853D76683C8(int trackIndex, float x, float y, float z, Any p4)
	{
		VEHICLE::_0xD0BA1853D76683C8(trackIndex, x, y, z, p4);
	}

	static void LUA_NATIVE_VEHICLE_SET_TRAIN_OFFSET_FROM_STATION(Vehicle train, float offset)
	{
		VEHICLE::SET_TRAIN_OFFSET_FROM_STATION(train, offset);
	}

	static void LUA_NATIVE_VEHICLE__0xDC69F6913CCA0B99(Any p0, Any p1)
	{
		VEHICLE::_0xDC69F6913CCA0B99(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x7840576C50A13DBA(Vehicle train, bool p1)
	{
		VEHICLE::_0x7840576C50A13DBA(train, p1);
	}

	static Any LUA_NATIVE_VEHICLE__0xD0116DF21E6C7B36(Any p0, Any p1)
	{
		auto retval = VEHICLE::_0xD0116DF21E6C7B36(p0, p1);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__DETACH_WAGON_ENTITY_FROM_TRAIN(Entity entity)
	{
		VEHICLE::_DETACH_WAGON_ENTITY_FROM_TRAIN(entity);
	}

	static int LUA_NATIVE_VEHICLE__0x1180A2974D251B7B(Vehicle train)
	{
		auto retval = VEHICLE::_0x1180A2974D251B7B(train);
		return retval;
	}

	static int LUA_NATIVE_VEHICLE_GET_CURRENT_STATION_FOR_TRAIN(Vehicle train)
	{
		auto retval = VEHICLE::GET_CURRENT_STATION_FOR_TRAIN(train);
		return retval;
	}

	static Hash LUA_NATIVE_VEHICLE__GET_STATION_AT_INDEX(int trackIndex, int stationIndex)
	{
		auto retval = VEHICLE::_GET_STATION_AT_INDEX(trackIndex, stationIndex);
		return retval;
	}

	static Any LUA_NATIVE_VEHICLE__0xDE8C5B9F65017FA1(Vehicle train)
	{
		auto retval = VEHICLE::_0xDE8C5B9F65017FA1(train);
		return retval;
	}

	static int LUA_NATIVE_VEHICLE__GET_CURRENT_TRACK_FOR_TRAIN(Vehicle train)
	{
		auto retval = VEHICLE::_GET_CURRENT_TRACK_FOR_TRAIN(train);
		return retval;
	}

	static Vector3 LUA_NATIVE_VEHICLE__GET_STATION_COORDS_FROM_TRAIN_STATION_DATA(int trackIndex, int stationIndex)
	{
		auto retval = VEHICLE::_GET_STATION_COORDS_FROM_TRAIN_STATION_DATA(trackIndex, stationIndex);
		return retval;
	}

	static int LUA_NATIVE_VEHICLE_GET_TRACK_INDEX_OF_TRAIN(Vehicle train)
	{
		auto retval = VEHICLE::GET_TRACK_INDEX_OF_TRAIN(train);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__0x1A861F899EBBE17C(Vehicle train, bool p1)
	{
		VEHICLE::_0x1A861F899EBBE17C(train, p1);
	}

	static void LUA_NATIVE_VEHICLE__0xF8F7DA13CFBD4532(int trackIndex, bool p1)
	{
		VEHICLE::_0xF8F7DA13CFBD4532(trackIndex, p1);
	}

	static void LUA_NATIVE_VEHICLE__TRIGGER_TRAIN_WHISTLE(Vehicle train, sol::stack_object whistleSequence, bool p2, bool p3)
	{
		VEHICLE::_TRIGGER_TRAIN_WHISTLE(train, whistleSequence.is<const char*>() ? whistleSequence.as<const char*>() : nullptr, p2, p3);
	}

	static void LUA_NATIVE_VEHICLE__0x2BB2B5BCF0DF8008(Any p0, Any p1)
	{
		VEHICLE::_0x2BB2B5BCF0DF8008(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x6703872EC09BC158(Any p0, Any p1)
	{
		VEHICLE::_0x6703872EC09BC158(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__SET_RANDOM_TRAINS_WHISTLE_ENABLED(Vehicle train, bool enabled)
	{
		VEHICLE::_SET_RANDOM_TRAINS_WHISTLE_ENABLED(train, enabled);
	}

	static Any LUA_NATIVE_VEHICLE__0xF5EA41C1408695FB(Any p0, Any p1, Any p2, Any p3)
	{
		auto retval = VEHICLE::_0xF5EA41C1408695FB(p0, p1, p2, p3);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_FIXED(Vehicle vehicle)
	{
		VEHICLE::SET_VEHICLE_FIXED(vehicle);
	}

	static void LUA_NATIVE_VEHICLE_SET_DISABLE_VEHICLE_PETROL_TANK_FIRES(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_DISABLE_VEHICLE_PETROL_TANK_FIRES(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_DISABLE_VEHICLE_PETROL_TANK_DAMAGE(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_DISABLE_VEHICLE_PETROL_TANK_DAMAGE(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_DISABLE_VEHICLE_ENGINE_FIRES(Vehicle vehicle, bool p1)
	{
		VEHICLE::SET_DISABLE_VEHICLE_ENGINE_FIRES(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_LIMIT_SPEED_WHEN_PLAYER_INACTIVE(Vehicle vehicle, bool p1)
	{
		VEHICLE::SET_VEHICLE_LIMIT_SPEED_WHEN_PLAYER_INACTIVE(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_STOP_INSTANTLY_WHEN_PLAYER_INACTIVE(Vehicle vehicle, bool p1)
	{
		VEHICLE::SET_VEHICLE_STOP_INSTANTLY_WHEN_PLAYER_INACTIVE(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE_REMOVE_VEHICLES_FROM_GENERATORS_IN_AREA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5)
	{
		VEHICLE::REMOVE_VEHICLES_FROM_GENERATORS_IN_AREA(p0, p1, p2, p3, p4, p5);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_STEER_BIAS(Vehicle vehicle, float value)
	{
		VEHICLE::SET_VEHICLE_STEER_BIAS(vehicle, value);
	}

	static bool LUA_NATIVE_VEHICLE_IS_VEHICLE_EXTRA_TURNED_ON(Vehicle vehicle, int extraId)
	{
		auto retval = VEHICLE::IS_VEHICLE_EXTRA_TURNED_ON(vehicle, extraId);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_EXTRA(Vehicle vehicle, int extraId, bool disable)
	{
		VEHICLE::SET_VEHICLE_EXTRA(vehicle, extraId, disable);
	}

	static bool LUA_NATIVE_VEHICLE_DOES_EXTRA_EXIST(Vehicle vehicle, int extraId)
	{
		auto retval = VEHICLE::DOES_EXTRA_EXIST(vehicle, extraId);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_DAMAGE(Vehicle vehicle, float xOffset, float yOffset, float zOffset, float damage, float radius, bool p6)
	{
		VEHICLE::SET_VEHICLE_DAMAGE(vehicle, xOffset, yOffset, zOffset, damage, radius, p6);
	}

	static float LUA_NATIVE_VEHICLE_GET_VEHICLE_ENGINE_HEALTH(Vehicle vehicle)
	{
		auto retval = VEHICLE::GET_VEHICLE_ENGINE_HEALTH(vehicle);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_ENGINE_HEALTH(Vehicle vehicle, float health)
	{
		VEHICLE::SET_VEHICLE_ENGINE_HEALTH(vehicle, health);
	}

	static float LUA_NATIVE_VEHICLE_GET_VEHICLE_PETROL_TANK_HEALTH(Vehicle vehicle)
	{
		auto retval = VEHICLE::GET_VEHICLE_PETROL_TANK_HEALTH(vehicle);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_PETROL_TANK_HEALTH(Vehicle vehicle, float health)
	{
		VEHICLE::SET_VEHICLE_PETROL_TANK_HEALTH(vehicle, health);
	}

	static bool LUA_NATIVE_VEHICLE_IS_VEHICLE_STUCK_TIMER_UP(Vehicle vehicle, int stuckType, int ms)
	{
		auto retval = VEHICLE::IS_VEHICLE_STUCK_TIMER_UP(vehicle, stuckType, ms);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_RESET_VEHICLE_STUCK_TIMER(Vehicle vehicle, int nullAttributes)
	{
		VEHICLE::RESET_VEHICLE_STUCK_TIMER(vehicle, nullAttributes);
	}

	static bool LUA_NATIVE_VEHICLE_IS_VEHICLE_DRIVEABLE(Vehicle vehicle, bool p1, bool p2)
	{
		auto retval = VEHICLE::IS_VEHICLE_DRIVEABLE(vehicle, p1, p2);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE_IS_VEHICLE_WRECKED(Vehicle vehicle)
	{
		auto retval = VEHICLE::IS_VEHICLE_WRECKED(vehicle);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE__IS_VEHICLE_ON_FIRE(Vehicle vehicle)
	{
		auto retval = VEHICLE::_IS_VEHICLE_ON_FIRE(vehicle);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_HAS_BEEN_OWNED_BY_PLAYER(Vehicle vehicle, bool owned)
	{
		VEHICLE::SET_VEHICLE_HAS_BEEN_OWNED_BY_PLAYER(vehicle, owned);
	}

	static void LUA_NATIVE_VEHICLE_START_VEHICLE_HORN(Vehicle vehicle, int duration, Hash mode, bool forever)
	{
		VEHICLE::START_VEHICLE_HORN(vehicle, duration, mode, forever);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_HAS_STRONG_AXLES(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_HAS_STRONG_AXLES(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE__SET_VEHICLE_SNOW_LEVEL(Vehicle vehicle, float snowLevel)
	{
		VEHICLE::_SET_VEHICLE_SNOW_LEVEL(vehicle, snowLevel);
	}

	static void LUA_NATIVE_VEHICLE__SET_VEHICLE_WET_LEVEL(Vehicle vehicle, float wetLevel)
	{
		VEHICLE::_SET_VEHICLE_WET_LEVEL(vehicle, wetLevel);
	}

	static void LUA_NATIVE_VEHICLE__SET_VEHICLE_TINT(Vehicle vehicle, int tintId)
	{
		VEHICLE::_SET_VEHICLE_TINT(vehicle, tintId);
	}

	static void LUA_NATIVE_VEHICLE__SET_VEHICLE_LIVERY(Vehicle vehicle, int liveryIndex)
	{
		VEHICLE::_SET_VEHICLE_LIVERY(vehicle, liveryIndex);
	}

	static int LUA_NATIVE_VEHICLE__GET_VEHICLE_TINT(Vehicle vehicle)
	{
		auto retval = VEHICLE::_GET_VEHICLE_TINT(vehicle);
		return retval;
	}

	static int LUA_NATIVE_VEHICLE__GET_VEHICLE_LIVERY(Vehicle vehicle)
	{
		auto retval = VEHICLE::_GET_VEHICLE_LIVERY(vehicle);
		return retval;
	}

	static bool LUA_NATIVE_VEHICLE_IS_VEHICLE_WINDOW_INTACT(Vehicle vehicle, int windowIndex)
	{
		auto retval = VEHICLE::IS_VEHICLE_WINDOW_INTACT(vehicle, windowIndex);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE_ARE_ANY_VEHICLE_SEATS_FREE(Vehicle vehicle)
	{
		auto retval = VEHICLE::ARE_ANY_VEHICLE_SEATS_FREE(vehicle);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_EXPLODES_ON_HIGH_EXPLOSION_DAMAGE(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_EXPLODES_ON_HIGH_EXPLOSION_DAMAGE(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_ALLOW_VEHICLE_EXPLODES_ON_CONTACT(Vehicle vehicle, bool p1)
	{
		VEHICLE::SET_ALLOW_VEHICLE_EXPLODES_ON_CONTACT(vehicle, p1);
	}

	static bool LUA_NATIVE_VEHICLE_IS_ANY_VEHICLE_NEAR_POINT(float x, float y, float z, float radius)
	{
		auto retval = VEHICLE::IS_ANY_VEHICLE_NEAR_POINT(x, y, z, radius);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_REQUEST_VEHICLE_HIGH_DETAIL_MODEL(Vehicle vehicle)
	{
		VEHICLE::REQUEST_VEHICLE_HIGH_DETAIL_MODEL(vehicle);
	}

	static void LUA_NATIVE_VEHICLE_REQUEST_VEHICLE_ASSET(Hash vehicleHash, int vehicleAsset)
	{
		VEHICLE::REQUEST_VEHICLE_ASSET(vehicleHash, vehicleAsset);
	}

	static void LUA_NATIVE_VEHICLE__REQUEST_VEHICLE_ASSET_ANIMS(Ped ped, Entity entity, int vehicleAsset)
	{
		VEHICLE::_REQUEST_VEHICLE_ASSET_ANIMS(ped, entity, vehicleAsset);
	}

	static bool LUA_NATIVE_VEHICLE_HAS_VEHICLE_ASSET_LOADED(Hash vehicleAsset)
	{
		auto retval = VEHICLE::HAS_VEHICLE_ASSET_LOADED(vehicleAsset);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_REMOVE_VEHICLE_ASSET(Hash vehicleAsset)
	{
		VEHICLE::REMOVE_VEHICLE_ASSET(vehicleAsset);
	}

	static Any LUA_NATIVE_VEHICLE_SET_VEHICLE_AUTOMATICALLY_ATTACHES(Vehicle vehicle, bool p1, Any p2)
	{
		auto retval = VEHICLE::SET_VEHICLE_AUTOMATICALLY_ATTACHES(vehicle, p1, p2);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__0x104D9A7B1C0D0783(Vehicle vehicle, float p1)
	{
		VEHICLE::_0x104D9A7B1C0D0783(vehicle, p1);
	}

	static bool LUA_NATIVE_VEHICLE_IS_VEHICLE_IN_BURNOUT(Vehicle vehicle)
	{
		auto retval = VEHICLE::IS_VEHICLE_IN_BURNOUT(vehicle);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_HANDBRAKE(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_HANDBRAKE(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_INSTANTLY_FILL_VEHICLE_POPULATION()
	{
		VEHICLE::INSTANTLY_FILL_VEHICLE_POPULATION();
	}

	static bool LUA_NATIVE_VEHICLE_HAS_INSTANT_FILL_VEHICLE_POPULATION_FINISHED()
	{
		auto retval = VEHICLE::HAS_INSTANT_FILL_VEHICLE_POPULATION_FINISHED();
		return (bool)retval;
	}

	static std::tuple<bool, Vehicle> LUA_NATIVE_VEHICLE_GET_VEHICLE_TRAILER_VEHICLE(Vehicle vehicle, Vehicle trailer)
	{
		auto retval = VEHICLE::GET_VEHICLE_TRAILER_VEHICLE(vehicle, &trailer);
		std::tuple<bool, Vehicle> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = trailer;
		return return_values;
	}

	static float LUA_NATIVE_VEHICLE_GET_VEHICLE_ESTIMATED_MAX_SPEED(Vehicle vehicle)
	{
		auto retval = VEHICLE::GET_VEHICLE_ESTIMATED_MAX_SPEED(vehicle);
		return retval;
	}

	static int LUA_NATIVE_VEHICLE_ADD_ROAD_NODE_SPEED_ZONE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10)
	{
		auto retval = VEHICLE::ADD_ROAD_NODE_SPEED_ZONE(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
		return retval;
	}

	static bool LUA_NATIVE_VEHICLE_REMOVE_ROAD_NODE_SPEED_ZONE(int speedzone)
	{
		auto retval = VEHICLE::REMOVE_ROAD_NODE_SPEED_ZONE(speedzone);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE_IS_ENTRY_POINT_FOR_SEAT_CLEAR(Ped ped, Vehicle vehicle, int seatIndex, bool side, bool onEnter)
	{
		auto retval = VEHICLE::IS_ENTRY_POINT_FOR_SEAT_CLEAR(ped, vehicle, seatIndex, side, onEnter);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE_CAN_SHUFFLE_SEAT(Vehicle vehicle, int seatIndex)
	{
		auto retval = VEHICLE::CAN_SHUFFLE_SEAT(vehicle, seatIndex);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_MODIFY_VEHICLE_TOP_SPEED(Vehicle vehicle, float value)
	{
		VEHICLE::MODIFY_VEHICLE_TOP_SPEED(vehicle, value);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_STAYS_FROZEN_WHEN_CLEANED_UP(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_STAYS_FROZEN_WHEN_CLEANED_UP(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_INFLUENCES_WANTED_LEVEL(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_INFLUENCES_WANTED_LEVEL(vehicle, toggle);
	}

	static bool LUA_NATIVE_VEHICLE__IS_BOAT_GROUNDED(Vehicle vehicle)
	{
		auto retval = VEHICLE::_IS_BOAT_GROUNDED(vehicle);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_NOT_STEALABLE_AMBIENTLY(Vehicle vehicle, bool p1)
	{
		VEHICLE::SET_VEHICLE_NOT_STEALABLE_AMBIENTLY(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE_LOCK_DOORS_WHEN_NO_LONGER_NEEDED(Vehicle vehicle)
	{
		VEHICLE::LOCK_DOORS_WHEN_NO_LONGER_NEEDED(vehicle);
	}

	static Vehicle LUA_NATIVE_VEHICLE_GET_LAST_DRIVEN_VEHICLE()
	{
		auto retval = VEHICLE::GET_LAST_DRIVEN_VEHICLE();
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_CLEAR_LAST_DRIVEN_VEHICLE()
	{
		VEHICLE::CLEAR_LAST_DRIVEN_VEHICLE();
	}

	static void LUA_NATIVE_VEHICLE_SET_PED_OWNS_VEHICLE(Ped ped, Vehicle vehicle)
	{
		VEHICLE::SET_PED_OWNS_VEHICLE(ped, vehicle);
	}

	static Entity LUA_NATIVE_VEHICLE__GET_VEHICLE_OWNER(Vehicle vehicle)
	{
		auto retval = VEHICLE::_GET_VEHICLE_OWNER(vehicle);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_LOD_MULTIPLIER(Vehicle vehicle, float multiplier)
	{
		VEHICLE::SET_VEHICLE_LOD_MULTIPLIER(vehicle, multiplier);
	}

	static void LUA_NATIVE_VEHICLE__SET_VEHICLE_LOD_LEVEL(Vehicle vehicle, int lodLevel)
	{
		VEHICLE::_SET_VEHICLE_LOD_LEVEL(vehicle, lodLevel);
	}

	static void LUA_NATIVE_VEHICLE_SET_FORCE_VEHICLE_ENGINE_DAMAGE_BY_BULLET(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_FORCE_VEHICLE_ENGINE_DAMAGE_BY_BULLET(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_COPY_VEHICLE_DAMAGES(Vehicle sourceVehicle, Vehicle targetVehicle)
	{
		VEHICLE::COPY_VEHICLE_DAMAGES(sourceVehicle, targetVehicle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_SHOOT_AT_TARGET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5)
	{
		VEHICLE::SET_VEHICLE_SHOOT_AT_TARGET(p0, p1, p2, p3, p4, p5);
	}

	static void LUA_NATIVE_VEHICLE_SET_FORCE_HD_VEHICLE(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_FORCE_HD_VEHICLE(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_TRACK_VEHICLE_VISIBILITY(Vehicle vehicle)
	{
		VEHICLE::TRACK_VEHICLE_VISIBILITY(vehicle);
	}

	static bool LUA_NATIVE_VEHICLE_IS_VEHICLE_VISIBLE(Vehicle vehicle)
	{
		auto retval = VEHICLE::IS_VEHICLE_VISIBLE(vehicle);
		return (bool)retval;
	}

	static int LUA_NATIVE_VEHICLE__GET_TRACK_AMOUNT_OF_VISIBLE_PIXELS(Vehicle vehicle)
	{
		auto retval = VEHICLE::_GET_TRACK_AMOUNT_OF_VISIBLE_PIXELS(vehicle);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_ENABLE_VEHICLE_SLIPSTREAMING(bool p0)
	{
		VEHICLE::SET_ENABLE_VEHICLE_SLIPSTREAMING(p0);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_INACTIVE_DURING_PLAYBACK(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_INACTIVE_DURING_PLAYBACK(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_ENGINE_CAN_DEGRADE(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_ENGINE_CAN_DEGRADE(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_IS_STOLEN(Vehicle vehicle, bool isStolen)
	{
		VEHICLE::SET_VEHICLE_IS_STOLEN(vehicle, isStolen);
	}

	static void LUA_NATIVE_VEHICLE__0xCBF88256E44D5D39(Vehicle vehicle, bool p1)
	{
		VEHICLE::_0xCBF88256E44D5D39(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE__0xC325A6BAA62CF8A2(Vehicle vehicle, bool p1)
	{
		VEHICLE::_0xC325A6BAA62CF8A2(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x0CD7914D17A970AB(Any p0, Any p1)
	{
		VEHICLE::_0x0CD7914D17A970AB(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__BALLOON_ATTACH_CHAIN_TO_PILOT(Vehicle balloon, bool attachToLeftHand)
	{
		VEHICLE::_BALLOON_ATTACH_CHAIN_TO_PILOT(balloon, attachToLeftHand);
	}

	static void LUA_NATIVE_VEHICLE__BALLOON_DETACH_CHAIN_FROM_PILOT(Vehicle balloon)
	{
		VEHICLE::_BALLOON_DETACH_CHAIN_FROM_PILOT(balloon);
	}

	static void LUA_NATIVE_VEHICLE__0x27E3F2B57209FA54(Any p0, Any p1)
	{
		VEHICLE::_0x27E3F2B57209FA54(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE_DISABLE_VEHICLE_WEAPON(bool disabled, Hash weaponHash, Vehicle vehicle, Ped owner)
	{
		VEHICLE::DISABLE_VEHICLE_WEAPON(disabled, weaponHash, vehicle, owner);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_CAN_BE_USED_BY_FLEEING_PEDS(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_CAN_BE_USED_BY_FLEEING_PEDS(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_KEEP_ENGINE_ON_WHEN_ABANDONED(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_KEEP_ENGINE_ON_WHEN_ABANDONED(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_WHEELS_CAN_BREAK_OFF_WHEN_BLOW_UP(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_WHEELS_CAN_BREAK_OFF_WHEN_BLOW_UP(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE__0x15CC8C33D7FFCC4A(Vehicle vehicle, int p1)
	{
		VEHICLE::_0x15CC8C33D7FFCC4A(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_AI_CAN_USE_EXCLUSIVE_SEATS(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_VEHICLE_AI_CAN_USE_EXCLUSIVE_SEATS(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_EXCLUSIVE_DRIVER(Vehicle vehicle, Ped ped, int index)
	{
		VEHICLE::SET_VEHICLE_EXCLUSIVE_DRIVER(vehicle, ped, index);
	}

	static std::tuple<bool, int> LUA_NATIVE_VEHICLE__IS_PED_EXCLUSIVE_DRIVER_OF_VEHICLE(Ped ped, Vehicle vehicle, int outIndex)
	{
		auto retval = VEHICLE::_IS_PED_EXCLUSIVE_DRIVER_OF_VEHICLE(ped, vehicle, &outIndex);
		std::tuple<bool, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = outIndex;
		return return_values;
	}

	static void LUA_NATIVE_VEHICLE__0xDC0556D0F484ECAA(Any p0)
	{
		VEHICLE::_0xDC0556D0F484ECAA(p0);
	}

	static void LUA_NATIVE_VEHICLE_SET_DISABLE_SUPERDUMMY(Vehicle vehicle, bool disable)
	{
		VEHICLE::SET_DISABLE_SUPERDUMMY(vehicle, disable);
	}

	static float LUA_NATIVE_VEHICLE_GET_VEHICLE_BODY_HEALTH(Vehicle vehicle)
	{
		auto retval = VEHICLE::GET_VEHICLE_BODY_HEALTH(vehicle);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_BODY_HEALTH(Vehicle vehicle, float value)
	{
		VEHICLE::SET_VEHICLE_BODY_HEALTH(vehicle, value);
	}

	static Any LUA_NATIVE_VEHICLE__0xE777DDF3E78397E8(Any p0)
	{
		auto retval = VEHICLE::_0xE777DDF3E78397E8(p0);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_VEHICLE_BROKEN_PARTS_DONT_AFFECT_AI_HANDLING(Vehicle vehicle, bool p1)
	{
		VEHICLE::SET_VEHICLE_BROKEN_PARTS_DONT_AFFECT_AI_HANDLING(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x012701ED938B85DE(float p0, float p1)
	{
		VEHICLE::_0x012701ED938B85DE(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x8379E05871AD24E0()
	{
		VEHICLE::_0x8379E05871AD24E0();
	}

	static void LUA_NATIVE_VEHICLE__SET_HORSE_TRAFFIC_GROUPING_DISTRIBUTION(Any p0, Any p1, Any p2, Any p3)
	{
		VEHICLE::_SET_HORSE_TRAFFIC_GROUPING_DISTRIBUTION(p0, p1, p2, p3);
	}

	static bool LUA_NATIVE_VEHICLE__ATTACH_DRAFT_VEHICLE_HARNESS_PED(Ped mount, Vehicle draft, int harnessId)
	{
		auto retval = VEHICLE::_ATTACH_DRAFT_VEHICLE_HARNESS_PED(mount, draft, harnessId);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE__DETACH_DRAFT_VEHICLE_HARNESS_FROM_INDEX(Vehicle draft, int harnessId)
	{
		auto retval = VEHICLE::_DETACH_DRAFT_VEHICLE_HARNESS_FROM_INDEX(draft, harnessId);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE__DETACH_DRAFT_VEHICLE_HARNESS_PED(Vehicle draft, Ped ped)
	{
		auto retval = VEHICLE::_DETACH_DRAFT_VEHICLE_HARNESS_PED(draft, ped);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE__0x0F7F603BDE08C4D3(Any p0)
	{
		VEHICLE::_0x0F7F603BDE08C4D3(p0);
	}

	static int LUA_NATIVE_VEHICLE__GET_NUM_DRAFT_VEHICLE_HARNESS_PED(Hash modelHash)
	{
		auto retval = VEHICLE::_GET_NUM_DRAFT_VEHICLE_HARNESS_PED(modelHash);
		return retval;
	}

	static Vector3 LUA_NATIVE_VEHICLE__GET_CHECKPOINT_TRAIN_SPAWN_LOCATION(int trackIndex, float x, float y, float z, float distance, bool direction)
	{
		auto retval = VEHICLE::_GET_CHECKPOINT_TRAIN_SPAWN_LOCATION(trackIndex, x, y, z, distance, direction);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__0xC399CC89FBA05DA0(Vehicle vehicle, bool p1)
	{
		VEHICLE::_0xC399CC89FBA05DA0(vehicle, p1);
	}

	static std::tuple<Entity, Entity> LUA_NATIVE_VEHICLE__GET_ROWING_OARS(Vehicle vehicle, Entity left, Entity right)
	{
		VEHICLE::_GET_ROWING_OARS(vehicle, &left, &right);
		std::tuple<Entity, Entity> return_values{};
		std::get<0>(return_values) = left;
		std::get<1>(return_values) = right;
		return return_values;
	}

	static Ped LUA_NATIVE_VEHICLE_GET_DRIVER_OF_VEHICLE(Vehicle vehicle)
	{
		auto retval = VEHICLE::GET_DRIVER_OF_VEHICLE(vehicle);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__SET_FORCE_COACH_ROBBERY_LOOT(Vehicle vehicle, Hash coachrobberyLoot)
	{
		VEHICLE::_SET_FORCE_COACH_ROBBERY_LOOT(vehicle, coachrobberyLoot);
	}

	static Entity LUA_NATIVE_VEHICLE__GET_BALLOON_OBJECT_FROM_VEHICLE(Vehicle vehicle)
	{
		auto retval = VEHICLE::_GET_BALLOON_OBJECT_FROM_VEHICLE(vehicle);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__SET_BALLOON_GO_TO_COORD(Vehicle balloon, float x, float y, float z, bool autoPower, float speed)
	{
		VEHICLE::_SET_BALLOON_GO_TO_COORD(balloon, x, y, z, autoPower, speed);
	}

	static void LUA_NATIVE_VEHICLE__SET_BALLOON_FACE_COORD(Vehicle balloon, float x, float y, float z)
	{
		VEHICLE::_SET_BALLOON_FACE_COORD(balloon, x, y, z);
	}

	static void LUA_NATIVE_VEHICLE__0xC351394B932A6A50(Any p0)
	{
		VEHICLE::_0xC351394B932A6A50(p0);
	}

	static void LUA_NATIVE_VEHICLE__0x172E9DD35858DCD7(Any p0)
	{
		VEHICLE::_0x172E9DD35858DCD7(p0);
	}

	static int LUA_NATIVE_VEHICLE__GET_BREAKABLE_VEHICLE_LOCKS_STATE(Vehicle vehicle)
	{
		auto retval = VEHICLE::_GET_BREAKABLE_VEHICLE_LOCKS_STATE(vehicle);
		return retval;
	}

	static bool LUA_NATIVE_VEHICLE__DETERMINE_VEHICLE_COMPARTMENT_STATE(uintptr_t outState, Vehicle vehicle, Ped ped)
	{
		auto retval = VEHICLE::_DETERMINE_VEHICLE_COMPARTMENT_STATE(reinterpret_cast<void*>(outState), vehicle, ped);
		return (bool)retval;
	}

	static Object LUA_NATIVE_VEHICLE__GET_BREAKABLE_VEHICLE_LOCK_OBJECT(Vehicle vehicle, int index)
	{
		auto retval = VEHICLE::_GET_BREAKABLE_VEHICLE_LOCK_OBJECT(vehicle, index);
		return retval;
	}

	static int LUA_NATIVE_VEHICLE__GET_NUM_BREAKABLE_VEHICLE_LOCK_OBJECTS(Vehicle vehicle)
	{
		auto retval = VEHICLE::_GET_NUM_BREAKABLE_VEHICLE_LOCK_OBJECTS(vehicle);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE_SET_BREAKABLE_VEHICLE_LOCKS_UNBREAKABLE(Vehicle vehicle, bool toggle)
	{
		VEHICLE::SET_BREAKABLE_VEHICLE_LOCKS_UNBREAKABLE(vehicle, toggle);
	}

	static void LUA_NATIVE_VEHICLE__BREAK_LOCKS_ON_VEHICLE(Vehicle vehicle)
	{
		VEHICLE::_BREAK_LOCKS_ON_VEHICLE(vehicle);
	}

	static void LUA_NATIVE_VEHICLE__0x850CE59DEC2028F3(Vehicle vehicle, Any p1)
	{
		VEHICLE::_0x850CE59DEC2028F3(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x0355FE37240E2C77(Any p0, Any p1)
	{
		VEHICLE::_0x0355FE37240E2C77(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x3D86997A86FEEF0D(Any p0, Any p1)
	{
		VEHICLE::_0x3D86997A86FEEF0D(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__0xD826690B5CF3BEFF(Vehicle vehicle, Any p1)
	{
		VEHICLE::_0xD826690B5CF3BEFF(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE__BREAK_OFF_DRAFT_WHEEL(Vehicle vehicle, int wheelIndex, float destroyingForce)
	{
		VEHICLE::_BREAK_OFF_DRAFT_WHEEL(vehicle, wheelIndex, destroyingForce);
	}

	static std::tuple<bool, int, int> LUA_NATIVE_VEHICLE_GET_DRAFT_ANIMAL_COUNT(Vehicle vehicle, int expected, int actual)
	{
		auto retval = VEHICLE::GET_DRAFT_ANIMAL_COUNT(vehicle, &expected, &actual);
		std::tuple<bool, int, int> return_values{};
		std::get<0>(return_values) = (bool)retval;
		std::get<1>(return_values) = expected;
		std::get<2>(return_values) = actual;
		return return_values;
	}

	static void LUA_NATIVE_VEHICLE__0x165BE2001E5E4B75(Any p0)
	{
		VEHICLE::_0x165BE2001E5E4B75(p0);
	}

	static void LUA_NATIVE_VEHICLE__SET_DRAFT_VEHICLE_ANIMALS_CAN_DETACH(Vehicle draft, bool canDetach)
	{
		VEHICLE::_SET_DRAFT_VEHICLE_ANIMALS_CAN_DETACH(draft, canDetach);
	}

	static void LUA_NATIVE_VEHICLE__SET_DRAFT_VEHICLE_YOKE_CAN_BREAK(Vehicle draft, bool canBreak)
	{
		VEHICLE::_SET_DRAFT_VEHICLE_YOKE_CAN_BREAK(draft, canBreak);
	}

	static void LUA_NATIVE_VEHICLE__ADD_TRAIN_TEMPORARY_STOP(Vehicle train, int trackIndex, float x, float y, float z)
	{
		VEHICLE::_ADD_TRAIN_TEMPORARY_STOP(train, trackIndex, x, y, z);
	}

	static void LUA_NATIVE_VEHICLE__0x0794199B25E499E1(Vehicle wagon, bool p1)
	{
		VEHICLE::_0x0794199B25E499E1(wagon, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x73118A3EE9C9B6DB(Vehicle wagon, int p1, bool p2)
	{
		VEHICLE::_0x73118A3EE9C9B6DB(wagon, p1, p2);
	}

	static bool LUA_NATIVE_VEHICLE__0xE1C0F8781BF130C2(Vehicle wagon, int p1)
	{
		auto retval = VEHICLE::_0xE1C0F8781BF130C2(wagon, p1);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE__IS_VEHICLE_WHEEL_DESTROYED(Vehicle vehicle, int wheel)
	{
		auto retval = VEHICLE::_IS_VEHICLE_WHEEL_DESTROYED(vehicle, wheel);
		return (bool)retval;
	}

	static bool LUA_NATIVE_VEHICLE__ARE_ANY_VEHICLE_WHEELS_DESTROYED(Vehicle vehicle)
	{
		auto retval = VEHICLE::_ARE_ANY_VEHICLE_WHEELS_DESTROYED(vehicle);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE__0x41F0B254DDF71473(Vehicle wagon)
	{
		VEHICLE::_0x41F0B254DDF71473(wagon);
	}

	static void LUA_NATIVE_VEHICLE__SET_VEHICLE_DETERIORATION(Vehicle vehicle, float amount, int p2, bool p3)
	{
		VEHICLE::_SET_VEHICLE_DETERIORATION(vehicle, amount, p2, p3);
	}

	static bool LUA_NATIVE_VEHICLE__IS_VEHICLE_DOOR_BROKEN(Vehicle vehicle, int doorId)
	{
		auto retval = VEHICLE::_IS_VEHICLE_DOOR_BROKEN(vehicle, doorId);
		return (bool)retval;
	}

	static Entity LUA_NATIVE_VEHICLE__BREAK_OFF_VEHICLE_WHEEL(Vehicle vehicle, int wheelIndex)
	{
		auto retval = VEHICLE::_BREAK_OFF_VEHICLE_WHEEL(vehicle, wheelIndex);
		return retval;
	}

	static bool LUA_NATIVE_VEHICLE__DELETE_VEHICLE_LANTERNS(Vehicle vehicle)
	{
		auto retval = VEHICLE::_DELETE_VEHICLE_LANTERNS(vehicle);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE__0x6DE072AC8A95FFC1(Vehicle vehicle, bool p1)
	{
		VEHICLE::_0x6DE072AC8A95FFC1(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE__SET_DRAFT_VEHICLE_DESIRED_SPEED(Vehicle vehicle, float speed)
	{
		VEHICLE::_SET_DRAFT_VEHICLE_DESIRED_SPEED(vehicle, speed);
	}

	static float LUA_NATIVE_VEHICLE__GET_DRAFT_VEHICLE_DESIRED_SPEED(Vehicle vehicle)
	{
		auto retval = VEHICLE::_GET_DRAFT_VEHICLE_DESIRED_SPEED(vehicle);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__0xC4A2C11FC0D41916(Vehicle vehicle, bool p1)
	{
		VEHICLE::_0xC4A2C11FC0D41916(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE__0xFC4F15A7DDDC47B1(Vehicle vehicle, bool p1)
	{
		VEHICLE::_0xFC4F15A7DDDC47B1(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x4C60C333F9CCA2B6(Vehicle vehicle, bool p1)
	{
		VEHICLE::_0x4C60C333F9CCA2B6(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE__0xCF342503CA4C8DF1(Vehicle vehicle, float p1)
	{
		VEHICLE::_0xCF342503CA4C8DF1(vehicle, p1);
	}

	static void LUA_NATIVE_VEHICLE__SET_TRAIN_REVERSE_ENABLED(Vehicle train, bool enable)
	{
		VEHICLE::_SET_TRAIN_REVERSE_ENABLED(train, enable);
	}

	static void LUA_NATIVE_VEHICLE__0xAE7E66A61E7C17A5(Vehicle train, bool p1)
	{
		VEHICLE::_0xAE7E66A61E7C17A5(train, p1);
	}

	static void LUA_NATIVE_VEHICLE__0xEF28A614B4B264B8(Vehicle train, bool p1)
	{
		VEHICLE::_0xEF28A614B4B264B8(train, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x04F0579DBDD32F34(Vehicle vehicle)
	{
		VEHICLE::_0x04F0579DBDD32F34(vehicle);
	}

	static void LUA_NATIVE_VEHICLE__SET_VELOCITY_FOR_BALLOON(Vehicle balloon, float x, float y, float z)
	{
		VEHICLE::_SET_VELOCITY_FOR_BALLOON(balloon, x, y, z);
	}

	static void LUA_NATIVE_VEHICLE__0x87B974E54C71BA7B(Vehicle vehicle, bool p1)
	{
		VEHICLE::_0x87B974E54C71BA7B(vehicle, p1);
	}

	static bool LUA_NATIVE_VEHICLE__HAS_TRAIN_LOADED(Vehicle train)
	{
		auto retval = VEHICLE::_HAS_TRAIN_LOADED(train);
		return (bool)retval;
	}

	static Vehicle LUA_NATIVE_VEHICLE__CREATE_MISSION_TRAIN(Hash configHash, float x, float y, float z, bool direction, bool passengers, bool p6, bool conductor)
	{
		auto retval = VEHICLE::_CREATE_MISSION_TRAIN(configHash, x, y, z, direction, passengers, p6, conductor);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__BREAK_VEHICLE_STRAPS(Vehicle vehicle, float x, float y, float z)
	{
		VEHICLE::_BREAK_VEHICLE_STRAPS(vehicle, x, y, z);
	}

	static int LUA_NATIVE_VEHICLE__GET_NUM_DRAFT_VEHICLE_STRAPS(Vehicle vehicle)
	{
		auto retval = VEHICLE::_GET_NUM_DRAFT_VEHICLE_STRAPS(vehicle);
		return retval;
	}

	static Entity LUA_NATIVE_VEHICLE__RECOVER_DRAFT_VEHICLE_FALLING_LOG(Vehicle vehicle)
	{
		auto retval = VEHICLE::_RECOVER_DRAFT_VEHICLE_FALLING_LOG(vehicle);
		return retval;
	}

	static int LUA_NATIVE_VEHICLE__GET_NUM_DRAFT_VEHICLE_LOGS(Vehicle vehicle)
	{
		auto retval = VEHICLE::_GET_NUM_DRAFT_VEHICLE_LOGS(vehicle);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__0x6FD7BDF10304363A(Any p0, Any p1)
	{
		VEHICLE::_0x6FD7BDF10304363A(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__0xCEB1F1EED484A5B4(Any p0, Any p1)
	{
		VEHICLE::_0xCEB1F1EED484A5B4(p0, p1);
	}

	static Any LUA_NATIVE_VEHICLE__0xF57DB8E83DCD8349(Any p0)
	{
		auto retval = VEHICLE::_0xF57DB8E83DCD8349(p0);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__SET_BALLOON_HOVER_STATE(Vehicle balloon, float p1)
	{
		VEHICLE::_SET_BALLOON_HOVER_STATE(balloon, p1);
	}

	static void LUA_NATIVE_VEHICLE__SET_DRAFT_VEHICLE_ALLOW_DRAFT_ANIMAL_AUTO_CREATION(Vehicle vehicle, bool allow)
	{
		VEHICLE::_SET_DRAFT_VEHICLE_ALLOW_DRAFT_ANIMAL_AUTO_CREATION(vehicle, allow);
	}

	static void LUA_NATIVE_VEHICLE__SET_OARS_ROWING_SPEED(Vehicle boat, int speed)
	{
		VEHICLE::_SET_OARS_ROWING_SPEED(boat, speed);
	}

	static void LUA_NATIVE_VEHICLE__SET_DRAFT_ANIMAL_RANDOM_SEED(Vehicle vehicle, int seed)
	{
		VEHICLE::_SET_DRAFT_ANIMAL_RANDOM_SEED(vehicle, seed);
	}

	static Any LUA_NATIVE_VEHICLE__0x14DA8C4BC2CCD90A(Any p0)
	{
		auto retval = VEHICLE::_0x14DA8C4BC2CCD90A(p0);
		return retval;
	}

	static Any LUA_NATIVE_VEHICLE__0xCACAB2B123BBDBD6(Any p0, Any p1, Any p2)
	{
		auto retval = VEHICLE::_0xCACAB2B123BBDBD6(p0, p1, p2);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__0xFF2B1F59FB892F14(Any p0)
	{
		VEHICLE::_0xFF2B1F59FB892F14(p0);
	}

	static void LUA_NATIVE_VEHICLE__0x5AADC7BBBB1BCEEB(Any p0, Any p1, Any p2, Any p3, Any p4)
	{
		VEHICLE::_0x5AADC7BBBB1BCEEB(p0, p1, p2, p3, p4);
	}

	static bool LUA_NATIVE_VEHICLE__GET_VEHICLE_IS_PROP_SET_APPLIED(Vehicle vehicle)
	{
		auto retval = VEHICLE::_GET_VEHICLE_IS_PROP_SET_APPLIED(vehicle);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE__SET_BATCH_TARP_HEIGHT(Vehicle vehicle, float height, bool immediately)
	{
		VEHICLE::_SET_BATCH_TARP_HEIGHT(vehicle, height, immediately);
	}

	static void LUA_NATIVE_VEHICLE__SET_TRAIN_DESTRUCTION_ENABLED(Vehicle train, bool enabled)
	{
		VEHICLE::_SET_TRAIN_DESTRUCTION_ENABLED(train, enabled);
	}

	static void LUA_NATIVE_VEHICLE__SET_VEHICLE_ROAD_LINK_FORCED(Vehicle vehicle, float startX, float startY, float startZ, float endX, float endY, float endZ)
	{
		VEHICLE::_SET_VEHICLE_ROAD_LINK_FORCED(vehicle, startX, startY, startZ, endX, endY, endZ);
	}

	static void LUA_NATIVE_VEHICLE__0x873AAF600CC36DAC(Any p0)
	{
		VEHICLE::_0x873AAF600CC36DAC(p0);
	}

	static bool LUA_NATIVE_VEHICLE__IS_VEHICLE_TOUCHING_VEGETATION(Vehicle vehicle)
	{
		auto retval = VEHICLE::_IS_VEHICLE_TOUCHING_VEGETATION(vehicle);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE__0x8DECD262602548B9(Any p0, Any p1)
	{
		VEHICLE::_0x8DECD262602548B9(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__0xCBC7B6F9A56B79F6(Any p0, Any p1)
	{
		VEHICLE::_0xCBC7B6F9A56B79F6(p0, p1);
	}

	static bool LUA_NATIVE_VEHICLE__0x37D238BE69F7378A(int trackIndex)
	{
		auto retval = VEHICLE::_0x37D238BE69F7378A(trackIndex);
		return (bool)retval;
	}

	static void LUA_NATIVE_VEHICLE__0x703D4FB366DA4452(Any p0, Any p1)
	{
		VEHICLE::_0x703D4FB366DA4452(p0, p1);
	}

	static void LUA_NATIVE_VEHICLE__0x762FDC4C19E5A981(Entity trainCarriage, bool p1)
	{
		VEHICLE::_0x762FDC4C19E5A981(trainCarriage, p1);
	}

	static Any LUA_NATIVE_VEHICLE__0x2045429505158D1A(Any p0)
	{
		auto retval = VEHICLE::_0x2045429505158D1A(p0);
		return retval;
	}

	static void LUA_NATIVE_VEHICLE__0x13EB275BF81636D1(Any p0, Any p1)
	{
		VEHICLE::_0x13EB275BF81636D1(p0, p1);
	}

	void RegisterNatives_VEHICLE(sol::state& L)
	{
		auto VEHICLE = L["VEHICLE"].get_or_create<sol::table>();
		VEHICLE.set_function("_0x6355602C02EDC6DF", LUA_NATIVE_VEHICLE__0x6355602C02EDC6DF);
		VEHICLE.set_function("_SET_VEHICLE_IS_IN_HURRY", LUA_NATIVE_VEHICLE__SET_VEHICLE_IS_IN_HURRY);
		VEHICLE.set_function("CREATE_VEHICLE", LUA_NATIVE_VEHICLE_CREATE_VEHICLE);
		VEHICLE.set_function("_CREATE_DRAFT_VEHICLE", LUA_NATIVE_VEHICLE__CREATE_DRAFT_VEHICLE);
		VEHICLE.set_function("DELETE_VEHICLE", LUA_NATIVE_VEHICLE_DELETE_VEHICLE);
		VEHICLE.set_function("_FADE_AND_DESTROY_VEHICLE", LUA_NATIVE_VEHICLE__FADE_AND_DESTROY_VEHICLE);
		VEHICLE.set_function("_IS_VEHICLE_FADING_OUT", LUA_NATIVE_VEHICLE__IS_VEHICLE_FADING_OUT);
		VEHICLE.set_function("SET_VEHICLE_ALLOW_HOMING_MISSLE_LOCKON", LUA_NATIVE_VEHICLE_SET_VEHICLE_ALLOW_HOMING_MISSLE_LOCKON);
		VEHICLE.set_function("SET_VEHICLE_ALLOW_NO_PASSENGERS_LOCKON", LUA_NATIVE_VEHICLE_SET_VEHICLE_ALLOW_NO_PASSENGERS_LOCKON);
		VEHICLE.set_function("IS_VEHICLE_MODEL", LUA_NATIVE_VEHICLE_IS_VEHICLE_MODEL);
		VEHICLE.set_function("_SET_ALL_VEHICLE_GENERATORS_DISABLED_FOR_VOLUME", LUA_NATIVE_VEHICLE__SET_ALL_VEHICLE_GENERATORS_DISABLED_FOR_VOLUME);
		VEHICLE.set_function("SET_ALL_VEHICLE_GENERATORS_ACTIVE_IN_AREA", LUA_NATIVE_VEHICLE_SET_ALL_VEHICLE_GENERATORS_ACTIVE_IN_AREA);
		VEHICLE.set_function("SET_ALL_VEHICLE_GENERATORS_ACTIVE", LUA_NATIVE_VEHICLE_SET_ALL_VEHICLE_GENERATORS_ACTIVE);
		VEHICLE.set_function("SET_VEHICLE_ON_GROUND_PROPERLY", LUA_NATIVE_VEHICLE_SET_VEHICLE_ON_GROUND_PROPERLY);
		VEHICLE.set_function("IS_VEHICLE_STOPPED", LUA_NATIVE_VEHICLE_IS_VEHICLE_STOPPED);
		VEHICLE.set_function("GET_VEHICLE_NUMBER_OF_PASSENGERS", LUA_NATIVE_VEHICLE_GET_VEHICLE_NUMBER_OF_PASSENGERS);
		VEHICLE.set_function("GET_VEHICLE_MAX_NUMBER_OF_PASSENGERS", LUA_NATIVE_VEHICLE_GET_VEHICLE_MAX_NUMBER_OF_PASSENGERS);
		VEHICLE.set_function("GET_VEHICLE_MODEL_NUMBER_OF_SEATS", LUA_NATIVE_VEHICLE_GET_VEHICLE_MODEL_NUMBER_OF_SEATS);
		VEHICLE.set_function("IS_SEAT_WARP_ONLY", LUA_NATIVE_VEHICLE_IS_SEAT_WARP_ONLY);
		VEHICLE.set_function("_GET_VEHICLE_TURRET_SEAT", LUA_NATIVE_VEHICLE__GET_VEHICLE_TURRET_SEAT);
		VEHICLE.set_function("_0xA9E185D498B9AC67", LUA_NATIVE_VEHICLE__0xA9E185D498B9AC67);
		VEHICLE.set_function("SET_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME", LUA_NATIVE_VEHICLE_SET_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME);
		VEHICLE.set_function("SET_RANDOM_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME", LUA_NATIVE_VEHICLE_SET_RANDOM_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME);
		VEHICLE.set_function("SET_PARKED_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME", LUA_NATIVE_VEHICLE_SET_PARKED_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME);
		VEHICLE.set_function("SET_DISABLE_RANDOM_TRAINS_THIS_FRAME", LUA_NATIVE_VEHICLE_SET_DISABLE_RANDOM_TRAINS_THIS_FRAME);
		VEHICLE.set_function("SET_VEHICLE_DOORS_LOCKED", LUA_NATIVE_VEHICLE_SET_VEHICLE_DOORS_LOCKED);
		VEHICLE.set_function("SET_VEHICLE_INDIVIDUAL_DOORS_LOCKED", LUA_NATIVE_VEHICLE_SET_VEHICLE_INDIVIDUAL_DOORS_LOCKED);
		VEHICLE.set_function("SET_VEHICLE_DOORS_LOCKED_FOR_PLAYER", LUA_NATIVE_VEHICLE_SET_VEHICLE_DOORS_LOCKED_FOR_PLAYER);
		VEHICLE.set_function("GET_VEHICLE_DOORS_LOCKED_FOR_PLAYER", LUA_NATIVE_VEHICLE_GET_VEHICLE_DOORS_LOCKED_FOR_PLAYER);
		VEHICLE.set_function("SET_VEHICLE_DOORS_LOCKED_FOR_ALL_PLAYERS", LUA_NATIVE_VEHICLE_SET_VEHICLE_DOORS_LOCKED_FOR_ALL_PLAYERS);
		VEHICLE.set_function("SET_VEHICLE_DOORS_LOCKED_FOR_TEAM", LUA_NATIVE_VEHICLE_SET_VEHICLE_DOORS_LOCKED_FOR_TEAM);
		VEHICLE.set_function("_GET_VEHICLE_DOORS_LOCKED_FOR_TEAM", LUA_NATIVE_VEHICLE__GET_VEHICLE_DOORS_LOCKED_FOR_TEAM);
		VEHICLE.set_function("EXPLODE_VEHICLE", LUA_NATIVE_VEHICLE_EXPLODE_VEHICLE);
		VEHICLE.set_function("_0x750D42C013F64AE7", LUA_NATIVE_VEHICLE__0x750D42C013F64AE7);
		VEHICLE.set_function("_0xE78993FF9022C064", LUA_NATIVE_VEHICLE__0xE78993FF9022C064);
		VEHICLE.set_function("_0x9868C0D0134855F7", LUA_NATIVE_VEHICLE__0x9868C0D0134855F7);
		VEHICLE.set_function("_HIDE_HORSE_REINS", LUA_NATIVE_VEHICLE__HIDE_HORSE_REINS);
		VEHICLE.set_function("_SHOW_HORSE_REINS", LUA_NATIVE_VEHICLE__SHOW_HORSE_REINS);
		VEHICLE.set_function("_0xD21A3D421E7F09F7", LUA_NATIVE_VEHICLE__0xD21A3D421E7F09F7);
		VEHICLE.set_function("_SET_VEHICLE_STOP_DISTANCE_BUFFER", LUA_NATIVE_VEHICLE__SET_VEHICLE_STOP_DISTANCE_BUFFER);
		VEHICLE.set_function("_0x485B05EF05B9AEE9", LUA_NATIVE_VEHICLE__0x485B05EF05B9AEE9);
		VEHICLE.set_function("SET_BOAT_ANCHOR", LUA_NATIVE_VEHICLE_SET_BOAT_ANCHOR);
		VEHICLE.set_function("_0x6B53F4B811E583D2", LUA_NATIVE_VEHICLE__0x6B53F4B811E583D2);
		VEHICLE.set_function("CAN_ANCHOR_BOAT_HERE", LUA_NATIVE_VEHICLE_CAN_ANCHOR_BOAT_HERE);
		VEHICLE.set_function("SET_BOAT_REMAINS_ANCHORED_WHILE_PLAYER_IS_DRIVER", LUA_NATIVE_VEHICLE_SET_BOAT_REMAINS_ANCHORED_WHILE_PLAYER_IS_DRIVER);
		VEHICLE.set_function("SET_FORCE_LOW_LOD_ANCHOR_MODE", LUA_NATIVE_VEHICLE_SET_FORCE_LOW_LOD_ANCHOR_MODE);
		VEHICLE.set_function("SET_BOAT_LOW_LOD_ANCHOR_DISTANCE", LUA_NATIVE_VEHICLE_SET_BOAT_LOW_LOD_ANCHOR_DISTANCE);
		VEHICLE.set_function("SET_BOAT_SINKS_WHEN_WRECKED", LUA_NATIVE_VEHICLE_SET_BOAT_SINKS_WHEN_WRECKED);
		VEHICLE.set_function("_SET_FORCE_HIGH_LOD_VEHICLE", LUA_NATIVE_VEHICLE__SET_FORCE_HIGH_LOD_VEHICLE);
		VEHICLE.set_function("_0x98A7598C579EE871", LUA_NATIVE_VEHICLE__0x98A7598C579EE871);
		VEHICLE.set_function("_0x9E8711C81AA17876", LUA_NATIVE_VEHICLE__0x9E8711C81AA17876);
		VEHICLE.set_function("SET_VEHICLE_STRONG", LUA_NATIVE_VEHICLE_SET_VEHICLE_STRONG);
		VEHICLE.set_function("IS_VEHICLE_SEAT_FREE", LUA_NATIVE_VEHICLE_IS_VEHICLE_SEAT_FREE);
		VEHICLE.set_function("GET_PED_IN_VEHICLE_SEAT", LUA_NATIVE_VEHICLE_GET_PED_IN_VEHICLE_SEAT);
		VEHICLE.set_function("GET_LAST_PED_IN_VEHICLE_SEAT", LUA_NATIVE_VEHICLE_GET_LAST_PED_IN_VEHICLE_SEAT);
		VEHICLE.set_function("IS_DRAFT_VEHICLE", LUA_NATIVE_VEHICLE_IS_DRAFT_VEHICLE);
		VEHICLE.set_function("_GET_PED_IN_DRAFT_HARNESS", LUA_NATIVE_VEHICLE__GET_PED_IN_DRAFT_HARNESS);
		VEHICLE.set_function("SET_VEHICLE_FORWARD_SPEED", LUA_NATIVE_VEHICLE_SET_VEHICLE_FORWARD_SPEED);
		VEHICLE.set_function("BRING_VEHICLE_TO_HALT", LUA_NATIVE_VEHICLE_BRING_VEHICLE_TO_HALT);
		VEHICLE.set_function("_IS_VEHICLE_BROUGHT_TO_HALT", LUA_NATIVE_VEHICLE__IS_VEHICLE_BROUGHT_TO_HALT);
		VEHICLE.set_function("STOP_BRINGING_VEHICLE_TO_HALT", LUA_NATIVE_VEHICLE_STOP_BRINGING_VEHICLE_TO_HALT);
		VEHICLE.set_function("_0xE12F5ED49F44D40D", LUA_NATIVE_VEHICLE__0xE12F5ED49F44D40D);
		VEHICLE.set_function("_SET_CARGO_COMPARTMENT_OPEN", LUA_NATIVE_VEHICLE__SET_CARGO_COMPARTMENT_OPEN);
		VEHICLE.set_function("SET_VEHICLE_DOORS_SHUT", LUA_NATIVE_VEHICLE_SET_VEHICLE_DOORS_SHUT);
		VEHICLE.set_function("SET_VEHICLE_TYRES_CAN_BURST", LUA_NATIVE_VEHICLE_SET_VEHICLE_TYRES_CAN_BURST);
		VEHICLE.set_function("SET_VEHICLE_WHEELS_CAN_BREAK", LUA_NATIVE_VEHICLE_SET_VEHICLE_WHEELS_CAN_BREAK);
		VEHICLE.set_function("SET_VEHICLE_DOORS_TO_OPEN_AT_ANY_DISTANCE", LUA_NATIVE_VEHICLE_SET_VEHICLE_DOORS_TO_OPEN_AT_ANY_DISTANCE);
		VEHICLE.set_function("SET_VEHICLE_DOOR_OPEN", LUA_NATIVE_VEHICLE_SET_VEHICLE_DOOR_OPEN);
		VEHICLE.set_function("REMOVE_VEHICLE_WINDOW", LUA_NATIVE_VEHICLE_REMOVE_VEHICLE_WINDOW);
		VEHICLE.set_function("_0x8878FF3EEE2868A9", LUA_NATIVE_VEHICLE__0x8878FF3EEE2868A9);
		VEHICLE.set_function("_SET_VEHICLE_DIRT_LEVEL_2", LUA_NATIVE_VEHICLE__SET_VEHICLE_DIRT_LEVEL_2);
		VEHICLE.set_function("_SET_VEHICLE_MUD_LEVEL", LUA_NATIVE_VEHICLE__SET_VEHICLE_MUD_LEVEL);
		VEHICLE.set_function("SET_VEHICLE_LIGHTS", LUA_NATIVE_VEHICLE_SET_VEHICLE_LIGHTS);
		VEHICLE.set_function("SET_RANDOM_TRAINS", LUA_NATIVE_VEHICLE_SET_RANDOM_TRAINS);
		VEHICLE.set_function("_0x331CBD247FC5DAA8", LUA_NATIVE_VEHICLE__0x331CBD247FC5DAA8);
		VEHICLE.set_function("_0x0516FAE561276EFC", LUA_NATIVE_VEHICLE__0x0516FAE561276EFC);
		VEHICLE.set_function("_GET_TRAIN_TRACK_FROM_TRAIN_VEHICLE", LUA_NATIVE_VEHICLE__GET_TRAIN_TRACK_FROM_TRAIN_VEHICLE);
		VEHICLE.set_function("_GET_TRAIN_VEHICLE_FROM_TRACK_INDEX", LUA_NATIVE_VEHICLE__GET_TRAIN_VEHICLE_FROM_TRACK_INDEX);
		VEHICLE.set_function("_0x15206E88FF7617DF", LUA_NATIVE_VEHICLE__0x15206E88FF7617DF);
		VEHICLE.set_function("_0xA7966807953A18EE", LUA_NATIVE_VEHICLE__0xA7966807953A18EE);
		VEHICLE.set_function("_0x6B34BE961F639E21", LUA_NATIVE_VEHICLE__0x6B34BE961F639E21);
		VEHICLE.set_function("_SET_TRAIN_COLLISION_AVOIDANCE_ENABLED", LUA_NATIVE_VEHICLE__SET_TRAIN_COLLISION_AVOIDANCE_ENABLED);
		VEHICLE.set_function("_0x615B3B8E73634509", LUA_NATIVE_VEHICLE__0x615B3B8E73634509);
		VEHICLE.set_function("_0x38E7DD70A242D5CB", LUA_NATIVE_VEHICLE__0x38E7DD70A242D5CB);
		VEHICLE.set_function("_0x63509DDF102E08E8", LUA_NATIVE_VEHICLE__0x63509DDF102E08E8);
		VEHICLE.set_function("_0x7408B5C66BA31ADB", LUA_NATIVE_VEHICLE__0x7408B5C66BA31ADB);
		VEHICLE.set_function("_0x41365DB586CD9E8E", LUA_NATIVE_VEHICLE__0x41365DB586CD9E8E);
		VEHICLE.set_function("_0xD0AABE5B9F8FA589", LUA_NATIVE_VEHICLE__0xD0AABE5B9F8FA589);
		VEHICLE.set_function("_0x427C919E9809E370", LUA_NATIVE_VEHICLE__0x427C919E9809E370);
		VEHICLE.set_function("_DOES_TRAIN_EXIST_ON_TRACK", LUA_NATIVE_VEHICLE__DOES_TRAIN_EXIST_ON_TRACK);
		VEHICLE.set_function("_GET_TRAIN_POSITION_ON_TRACK", LUA_NATIVE_VEHICLE__GET_TRAIN_POSITION_ON_TRACK);
		VEHICLE.set_function("_0xB4241AD8F5AEE9ED", LUA_NATIVE_VEHICLE__0xB4241AD8F5AEE9ED);
		VEHICLE.set_function("_0xA230A5DDE12ED374", LUA_NATIVE_VEHICLE__0xA230A5DDE12ED374);
		VEHICLE.set_function("_0x0D5FDF0D36FA10CD", LUA_NATIVE_VEHICLE__0x0D5FDF0D36FA10CD);
		VEHICLE.set_function("_0xE682002DB1F30669", LUA_NATIVE_VEHICLE__0xE682002DB1F30669);
		VEHICLE.set_function("_0x718EB706B6E998A0", LUA_NATIVE_VEHICLE__0x718EB706B6E998A0);
		VEHICLE.set_function("_IS_POSITION_VALID_FOR_TRAIN", LUA_NATIVE_VEHICLE__IS_POSITION_VALID_FOR_TRAIN);
		VEHICLE.set_function("_0xD1DF5E54F4ACBE1A", LUA_NATIVE_VEHICLE__0xD1DF5E54F4ACBE1A);
		VEHICLE.set_function("_0x0FDDEE66E3465726", LUA_NATIVE_VEHICLE__0x0FDDEE66E3465726);
		VEHICLE.set_function("_0x4C05B42A8D937796", LUA_NATIVE_VEHICLE__0x4C05B42A8D937796);
		VEHICLE.set_function("_0xB961DD799A837BD7", LUA_NATIVE_VEHICLE__0xB961DD799A837BD7);
		VEHICLE.set_function("_0x16B86A49E072AA85", LUA_NATIVE_VEHICLE__0x16B86A49E072AA85);
		VEHICLE.set_function("_0x2A7413168F6CD5A8", LUA_NATIVE_VEHICLE__0x2A7413168F6CD5A8);
		VEHICLE.set_function("_0xFFFE15B433300B8C", LUA_NATIVE_VEHICLE__0xFFFE15B433300B8C);
		VEHICLE.set_function("_0x6EA1273D525427F4", LUA_NATIVE_VEHICLE__0x6EA1273D525427F4);
		VEHICLE.set_function("_0x7BE0746539DEF0C8", LUA_NATIVE_VEHICLE__0x7BE0746539DEF0C8);
		VEHICLE.set_function("_0x3137EDC899E6DAE4", LUA_NATIVE_VEHICLE__0x3137EDC899E6DAE4);
		VEHICLE.set_function("_0x6C87F49BFA181DB5", LUA_NATIVE_VEHICLE__0x6C87F49BFA181DB5);
		VEHICLE.set_function("_GET_TRACK_INDEX_FROM_COORDS", LUA_NATIVE_VEHICLE__GET_TRACK_INDEX_FROM_COORDS);
		VEHICLE.set_function("_GET_NEAREST_TRAIN_TRACK_POSITION", LUA_NATIVE_VEHICLE__GET_NEAREST_TRAIN_TRACK_POSITION);
		VEHICLE.set_function("DELETE_ALL_TRAINS", LUA_NATIVE_VEHICLE_DELETE_ALL_TRAINS);
		VEHICLE.set_function("_GET_ALL_WAGON_PASSENGERS", LUA_NATIVE_VEHICLE__GET_ALL_WAGON_PASSENGERS);
		VEHICLE.set_function("_0xD4907EF4334C7602", LUA_NATIVE_VEHICLE__0xD4907EF4334C7602);
		VEHICLE.set_function("_0x68830738A6BFB370", LUA_NATIVE_VEHICLE__0x68830738A6BFB370);
		VEHICLE.set_function("SET_TRAIN_SPEED", LUA_NATIVE_VEHICLE_SET_TRAIN_SPEED);
		VEHICLE.set_function("_SET_TRAIN_MAX_SPEED", LUA_NATIVE_VEHICLE__SET_TRAIN_MAX_SPEED);
		VEHICLE.set_function("SET_TRAIN_CRUISE_SPEED", LUA_NATIVE_VEHICLE_SET_TRAIN_CRUISE_SPEED);
		VEHICLE.set_function("_GET_TRAIN_CARRIAGE_TRAILER_NUMBER", LUA_NATIVE_VEHICLE__GET_TRAIN_CARRIAGE_TRAILER_NUMBER);
		VEHICLE.set_function("_GET_TRAIN_MODEL_FROM_TRAIN_CONFIG_BY_CAR_INDEX", LUA_NATIVE_VEHICLE__GET_TRAIN_MODEL_FROM_TRAIN_CONFIG_BY_CAR_INDEX);
		VEHICLE.set_function("_GET_NUM_CARS_FROM_TRAIN_CONFIG", LUA_NATIVE_VEHICLE__GET_NUM_CARS_FROM_TRAIN_CONFIG);
		VEHICLE.set_function("_GET_TRAIN_CAR", LUA_NATIVE_VEHICLE__GET_TRAIN_CAR);
		VEHICLE.set_function("_SET_TRAIN_STOPS_FOR_STATIONS", LUA_NATIVE_VEHICLE__SET_TRAIN_STOPS_FOR_STATIONS);
		VEHICLE.set_function("_0xDD100CE1EBBF37E3", LUA_NATIVE_VEHICLE__0xDD100CE1EBBF37E3);
		VEHICLE.set_function("_0x160C1B5AB48AB87C", LUA_NATIVE_VEHICLE__0x160C1B5AB48AB87C);
		VEHICLE.set_function("IS_TRAIN_WAITING_AT_STATION", LUA_NATIVE_VEHICLE_IS_TRAIN_WAITING_AT_STATION);
		VEHICLE.set_function("_SET_TRAIN_HALT", LUA_NATIVE_VEHICLE__SET_TRAIN_HALT);
		VEHICLE.set_function("_SET_TRAIN_LEAVE_STATION", LUA_NATIVE_VEHICLE__SET_TRAIN_LEAVE_STATION);
		VEHICLE.set_function("SET_RANDOM_BOATS", LUA_NATIVE_VEHICLE_SET_RANDOM_BOATS);
		VEHICLE.set_function("REQUEST_VEHICLE_RECORDING", LUA_NATIVE_VEHICLE_REQUEST_VEHICLE_RECORDING);
		VEHICLE.set_function("HAS_VEHICLE_RECORDING_BEEN_LOADED", LUA_NATIVE_VEHICLE_HAS_VEHICLE_RECORDING_BEEN_LOADED);
		VEHICLE.set_function("REMOVE_VEHICLE_RECORDING", LUA_NATIVE_VEHICLE_REMOVE_VEHICLE_RECORDING);
		VEHICLE.set_function("GET_POSITION_OF_VEHICLE_RECORDING_AT_TIME", LUA_NATIVE_VEHICLE_GET_POSITION_OF_VEHICLE_RECORDING_AT_TIME);
		VEHICLE.set_function("GET_ROTATION_OF_VEHICLE_RECORDING_AT_TIME", LUA_NATIVE_VEHICLE_GET_ROTATION_OF_VEHICLE_RECORDING_AT_TIME);
		VEHICLE.set_function("GET_TIME_POSITION_IN_RECORDING", LUA_NATIVE_VEHICLE_GET_TIME_POSITION_IN_RECORDING);
		VEHICLE.set_function("START_PLAYBACK_RECORDED_VEHICLE", LUA_NATIVE_VEHICLE_START_PLAYBACK_RECORDED_VEHICLE);
		VEHICLE.set_function("FORCE_PLAYBACK_RECORDED_VEHICLE_UPDATE", LUA_NATIVE_VEHICLE_FORCE_PLAYBACK_RECORDED_VEHICLE_UPDATE);
		VEHICLE.set_function("STOP_PLAYBACK_RECORDED_VEHICLE", LUA_NATIVE_VEHICLE_STOP_PLAYBACK_RECORDED_VEHICLE);
		VEHICLE.set_function("IS_PLAYBACK_GOING_ON_FOR_VEHICLE", LUA_NATIVE_VEHICLE_IS_PLAYBACK_GOING_ON_FOR_VEHICLE);
		VEHICLE.set_function("IS_PLAYBACK_USING_AI_GOING_ON_FOR_VEHICLE", LUA_NATIVE_VEHICLE_IS_PLAYBACK_USING_AI_GOING_ON_FOR_VEHICLE);
		VEHICLE.set_function("SET_PLAYBACK_SPEED", LUA_NATIVE_VEHICLE_SET_PLAYBACK_SPEED);
		VEHICLE.set_function("SKIP_TIME_IN_PLAYBACK_RECORDED_VEHICLE", LUA_NATIVE_VEHICLE_SKIP_TIME_IN_PLAYBACK_RECORDED_VEHICLE);
		VEHICLE.set_function("GET_CLOSEST_VEHICLE", LUA_NATIVE_VEHICLE_GET_CLOSEST_VEHICLE);
		VEHICLE.set_function("GET_TRAIN_CARRIAGE", LUA_NATIVE_VEHICLE_GET_TRAIN_CARRIAGE);
		VEHICLE.set_function("DELETE_MISSION_TRAIN", LUA_NATIVE_VEHICLE_DELETE_MISSION_TRAIN);
		VEHICLE.set_function("SET_MISSION_TRAIN_AS_NO_LONGER_NEEDED", LUA_NATIVE_VEHICLE_SET_MISSION_TRAIN_AS_NO_LONGER_NEEDED);
		VEHICLE.set_function("SET_MISSION_TRAIN_COORDS", LUA_NATIVE_VEHICLE_SET_MISSION_TRAIN_COORDS);
		VEHICLE.set_function("_SET_MISSION_TRAIN_WARP_TO_COORDS", LUA_NATIVE_VEHICLE__SET_MISSION_TRAIN_WARP_TO_COORDS);
		VEHICLE.set_function("_0xA72B1BF3857B94D7", LUA_NATIVE_VEHICLE__0xA72B1BF3857B94D7);
		VEHICLE.set_function("_IS_THIS_MODEL_A_DRAFT_VEHICLE", LUA_NATIVE_VEHICLE__IS_THIS_MODEL_A_DRAFT_VEHICLE);
		VEHICLE.set_function("IS_THIS_MODEL_A_BOAT", LUA_NATIVE_VEHICLE_IS_THIS_MODEL_A_BOAT);
		VEHICLE.set_function("IS_THIS_MODEL_A_TRAIN", LUA_NATIVE_VEHICLE_IS_THIS_MODEL_A_TRAIN);
		VEHICLE.set_function("SET_VEHICLE_CAN_BE_TARGETTED", LUA_NATIVE_VEHICLE_SET_VEHICLE_CAN_BE_TARGETTED);
		VEHICLE.set_function("SET_DONT_ALLOW_PLAYER_TO_ENTER_VEHICLE_IF_LOCKED_FOR_PLAYER", LUA_NATIVE_VEHICLE_SET_DONT_ALLOW_PLAYER_TO_ENTER_VEHICLE_IF_LOCKED_FOR_PLAYER);
		VEHICLE.set_function("SET_VEHICLE_CAN_BE_VISIBLY_DAMAGED", LUA_NATIVE_VEHICLE_SET_VEHICLE_CAN_BE_VISIBLY_DAMAGED);
		VEHICLE.set_function("SET_VEHICLE_HAS_UNBREAKABLE_LIGHTS", LUA_NATIVE_VEHICLE_SET_VEHICLE_HAS_UNBREAKABLE_LIGHTS);
		VEHICLE.set_function("SET_VEHICLE_RESPECTS_LOCKS_WHEN_HAS_DRIVER", LUA_NATIVE_VEHICLE_SET_VEHICLE_RESPECTS_LOCKS_WHEN_HAS_DRIVER);
		VEHICLE.set_function("SET_VEHICLE_CAN_EJECT_PASSENGERS_IF_LOCKED", LUA_NATIVE_VEHICLE_SET_VEHICLE_CAN_EJECT_PASSENGERS_IF_LOCKED);
		VEHICLE.set_function("SET_VEHICLE_DIRT_LEVEL", LUA_NATIVE_VEHICLE_SET_VEHICLE_DIRT_LEVEL);
		VEHICLE.set_function("IS_VEHICLE_DOOR_FULLY_OPEN", LUA_NATIVE_VEHICLE_IS_VEHICLE_DOOR_FULLY_OPEN);
		VEHICLE.set_function("SET_VEHICLE_ENGINE_ON", LUA_NATIVE_VEHICLE_SET_VEHICLE_ENGINE_ON);
		VEHICLE.set_function("SET_VEHICLE_UNDRIVEABLE", LUA_NATIVE_VEHICLE_SET_VEHICLE_UNDRIVEABLE);
		VEHICLE.set_function("SET_VEHICLE_PROVIDES_COVER", LUA_NATIVE_VEHICLE_SET_VEHICLE_PROVIDES_COVER);
		VEHICLE.set_function("_0x3053064F909B5F42", LUA_NATIVE_VEHICLE__0x3053064F909B5F42);
		VEHICLE.set_function("SET_VEHICLE_DOOR_CONTROL", LUA_NATIVE_VEHICLE_SET_VEHICLE_DOOR_CONTROL);
		VEHICLE.set_function("SET_VEHICLE_DOOR_LATCHED", LUA_NATIVE_VEHICLE_SET_VEHICLE_DOOR_LATCHED);
		VEHICLE.set_function("SET_VEHICLE_DOOR_SHUT", LUA_NATIVE_VEHICLE_SET_VEHICLE_DOOR_SHUT);
		VEHICLE.set_function("SET_VEHICLE_DOOR_BROKEN", LUA_NATIVE_VEHICLE_SET_VEHICLE_DOOR_BROKEN);
		VEHICLE.set_function("SET_VEHICLE_CAN_BREAK", LUA_NATIVE_VEHICLE_SET_VEHICLE_CAN_BREAK);
		VEHICLE.set_function("SET_VEHICLE_IS_CONSIDERED_BY_PLAYER", LUA_NATIVE_VEHICLE_SET_VEHICLE_IS_CONSIDERED_BY_PLAYER);
		VEHICLE.set_function("SET_VEHICLE_MAY_BE_USED_BY_GOTO_POINT_ANY_MEANS", LUA_NATIVE_VEHICLE_SET_VEHICLE_MAY_BE_USED_BY_GOTO_POINT_ANY_MEANS);
		VEHICLE.set_function("GET_VEHICLE_DOOR_LOCK_STATUS", LUA_NATIVE_VEHICLE_GET_VEHICLE_DOOR_LOCK_STATUS);
		VEHICLE.set_function("SET_DOOR_ALLOWED_TO_BE_BROKEN_OFF", LUA_NATIVE_VEHICLE_SET_DOOR_ALLOWED_TO_BE_BROKEN_OFF);
		VEHICLE.set_function("IS_VEHICLE_ON_ALL_WHEELS", LUA_NATIVE_VEHICLE_IS_VEHICLE_ON_ALL_WHEELS);
		VEHICLE.set_function("_GET_TRAIN_DIRECTION", LUA_NATIVE_VEHICLE__GET_TRAIN_DIRECTION);
		VEHICLE.set_function("_GET_TRAIN_DIRECTION_FROM_INDEX", LUA_NATIVE_VEHICLE__GET_TRAIN_DIRECTION_FROM_INDEX);
		VEHICLE.set_function("_RETURN_TRAIN_INFO_FROM_HANDLE", LUA_NATIVE_VEHICLE__RETURN_TRAIN_INFO_FROM_HANDLE);
		VEHICLE.set_function("_GET_TRAIN_TRACK_JUNCTION_AT_COORDS", LUA_NATIVE_VEHICLE__GET_TRAIN_TRACK_JUNCTION_AT_COORDS);
		VEHICLE.set_function("_0xD9BF3ED8EFB67EA3", LUA_NATIVE_VEHICLE__0xD9BF3ED8EFB67EA3);
		VEHICLE.set_function("_GET_JUNCTION_COORDS_FOR_TRAIN_TRACK", LUA_NATIVE_VEHICLE__GET_JUNCTION_COORDS_FOR_TRAIN_TRACK);
		VEHICLE.set_function("_SET_TRAIN_TRACK_JUNCTION_SWITCH", LUA_NATIVE_VEHICLE__SET_TRAIN_TRACK_JUNCTION_SWITCH);
		VEHICLE.set_function("_0x3ABFA128F5BF5A70", LUA_NATIVE_VEHICLE__0x3ABFA128F5BF5A70);
		VEHICLE.set_function("_0x2C46D2A591D8C322", LUA_NATIVE_VEHICLE__0x2C46D2A591D8C322);
		VEHICLE.set_function("_0xCAFF2C9747103C02", LUA_NATIVE_VEHICLE__0xCAFF2C9747103C02);
		VEHICLE.set_function("_SET_ALL_JUNCTIONS_CLEARED", LUA_NATIVE_VEHICLE__SET_ALL_JUNCTIONS_CLEARED);
		VEHICLE.set_function("_0x34BCF6209B9668A7", LUA_NATIVE_VEHICLE__0x34BCF6209B9668A7);
		VEHICLE.set_function("_0xD0BA1853D76683C8", LUA_NATIVE_VEHICLE__0xD0BA1853D76683C8);
		VEHICLE.set_function("SET_TRAIN_OFFSET_FROM_STATION", LUA_NATIVE_VEHICLE_SET_TRAIN_OFFSET_FROM_STATION);
		VEHICLE.set_function("_0xDC69F6913CCA0B99", LUA_NATIVE_VEHICLE__0xDC69F6913CCA0B99);
		VEHICLE.set_function("_0x7840576C50A13DBA", LUA_NATIVE_VEHICLE__0x7840576C50A13DBA);
		VEHICLE.set_function("_0xD0116DF21E6C7B36", LUA_NATIVE_VEHICLE__0xD0116DF21E6C7B36);
		VEHICLE.set_function("_DETACH_WAGON_ENTITY_FROM_TRAIN", LUA_NATIVE_VEHICLE__DETACH_WAGON_ENTITY_FROM_TRAIN);
		VEHICLE.set_function("_0x1180A2974D251B7B", LUA_NATIVE_VEHICLE__0x1180A2974D251B7B);
		VEHICLE.set_function("GET_CURRENT_STATION_FOR_TRAIN", LUA_NATIVE_VEHICLE_GET_CURRENT_STATION_FOR_TRAIN);
		VEHICLE.set_function("_GET_STATION_AT_INDEX", LUA_NATIVE_VEHICLE__GET_STATION_AT_INDEX);
		VEHICLE.set_function("_0xDE8C5B9F65017FA1", LUA_NATIVE_VEHICLE__0xDE8C5B9F65017FA1);
		VEHICLE.set_function("_GET_CURRENT_TRACK_FOR_TRAIN", LUA_NATIVE_VEHICLE__GET_CURRENT_TRACK_FOR_TRAIN);
		VEHICLE.set_function("_GET_STATION_COORDS_FROM_TRAIN_STATION_DATA", LUA_NATIVE_VEHICLE__GET_STATION_COORDS_FROM_TRAIN_STATION_DATA);
		VEHICLE.set_function("GET_TRACK_INDEX_OF_TRAIN", LUA_NATIVE_VEHICLE_GET_TRACK_INDEX_OF_TRAIN);
		VEHICLE.set_function("_0x1A861F899EBBE17C", LUA_NATIVE_VEHICLE__0x1A861F899EBBE17C);
		VEHICLE.set_function("_0xF8F7DA13CFBD4532", LUA_NATIVE_VEHICLE__0xF8F7DA13CFBD4532);
		VEHICLE.set_function("_TRIGGER_TRAIN_WHISTLE", LUA_NATIVE_VEHICLE__TRIGGER_TRAIN_WHISTLE);
		VEHICLE.set_function("_0x2BB2B5BCF0DF8008", LUA_NATIVE_VEHICLE__0x2BB2B5BCF0DF8008);
		VEHICLE.set_function("_0x6703872EC09BC158", LUA_NATIVE_VEHICLE__0x6703872EC09BC158);
		VEHICLE.set_function("_SET_RANDOM_TRAINS_WHISTLE_ENABLED", LUA_NATIVE_VEHICLE__SET_RANDOM_TRAINS_WHISTLE_ENABLED);
		VEHICLE.set_function("_0xF5EA41C1408695FB", LUA_NATIVE_VEHICLE__0xF5EA41C1408695FB);
		VEHICLE.set_function("SET_VEHICLE_FIXED", LUA_NATIVE_VEHICLE_SET_VEHICLE_FIXED);
		VEHICLE.set_function("SET_DISABLE_VEHICLE_PETROL_TANK_FIRES", LUA_NATIVE_VEHICLE_SET_DISABLE_VEHICLE_PETROL_TANK_FIRES);
		VEHICLE.set_function("SET_DISABLE_VEHICLE_PETROL_TANK_DAMAGE", LUA_NATIVE_VEHICLE_SET_DISABLE_VEHICLE_PETROL_TANK_DAMAGE);
		VEHICLE.set_function("SET_DISABLE_VEHICLE_ENGINE_FIRES", LUA_NATIVE_VEHICLE_SET_DISABLE_VEHICLE_ENGINE_FIRES);
		VEHICLE.set_function("SET_VEHICLE_LIMIT_SPEED_WHEN_PLAYER_INACTIVE", LUA_NATIVE_VEHICLE_SET_VEHICLE_LIMIT_SPEED_WHEN_PLAYER_INACTIVE);
		VEHICLE.set_function("SET_VEHICLE_STOP_INSTANTLY_WHEN_PLAYER_INACTIVE", LUA_NATIVE_VEHICLE_SET_VEHICLE_STOP_INSTANTLY_WHEN_PLAYER_INACTIVE);
		VEHICLE.set_function("REMOVE_VEHICLES_FROM_GENERATORS_IN_AREA", LUA_NATIVE_VEHICLE_REMOVE_VEHICLES_FROM_GENERATORS_IN_AREA);
		VEHICLE.set_function("SET_VEHICLE_STEER_BIAS", LUA_NATIVE_VEHICLE_SET_VEHICLE_STEER_BIAS);
		VEHICLE.set_function("IS_VEHICLE_EXTRA_TURNED_ON", LUA_NATIVE_VEHICLE_IS_VEHICLE_EXTRA_TURNED_ON);
		VEHICLE.set_function("SET_VEHICLE_EXTRA", LUA_NATIVE_VEHICLE_SET_VEHICLE_EXTRA);
		VEHICLE.set_function("DOES_EXTRA_EXIST", LUA_NATIVE_VEHICLE_DOES_EXTRA_EXIST);
		VEHICLE.set_function("SET_VEHICLE_DAMAGE", LUA_NATIVE_VEHICLE_SET_VEHICLE_DAMAGE);
		VEHICLE.set_function("GET_VEHICLE_ENGINE_HEALTH", LUA_NATIVE_VEHICLE_GET_VEHICLE_ENGINE_HEALTH);
		VEHICLE.set_function("SET_VEHICLE_ENGINE_HEALTH", LUA_NATIVE_VEHICLE_SET_VEHICLE_ENGINE_HEALTH);
		VEHICLE.set_function("GET_VEHICLE_PETROL_TANK_HEALTH", LUA_NATIVE_VEHICLE_GET_VEHICLE_PETROL_TANK_HEALTH);
		VEHICLE.set_function("SET_VEHICLE_PETROL_TANK_HEALTH", LUA_NATIVE_VEHICLE_SET_VEHICLE_PETROL_TANK_HEALTH);
		VEHICLE.set_function("IS_VEHICLE_STUCK_TIMER_UP", LUA_NATIVE_VEHICLE_IS_VEHICLE_STUCK_TIMER_UP);
		VEHICLE.set_function("RESET_VEHICLE_STUCK_TIMER", LUA_NATIVE_VEHICLE_RESET_VEHICLE_STUCK_TIMER);
		VEHICLE.set_function("IS_VEHICLE_DRIVEABLE", LUA_NATIVE_VEHICLE_IS_VEHICLE_DRIVEABLE);
		VEHICLE.set_function("IS_VEHICLE_WRECKED", LUA_NATIVE_VEHICLE_IS_VEHICLE_WRECKED);
		VEHICLE.set_function("_IS_VEHICLE_ON_FIRE", LUA_NATIVE_VEHICLE__IS_VEHICLE_ON_FIRE);
		VEHICLE.set_function("SET_VEHICLE_HAS_BEEN_OWNED_BY_PLAYER", LUA_NATIVE_VEHICLE_SET_VEHICLE_HAS_BEEN_OWNED_BY_PLAYER);
		VEHICLE.set_function("START_VEHICLE_HORN", LUA_NATIVE_VEHICLE_START_VEHICLE_HORN);
		VEHICLE.set_function("SET_VEHICLE_HAS_STRONG_AXLES", LUA_NATIVE_VEHICLE_SET_VEHICLE_HAS_STRONG_AXLES);
		VEHICLE.set_function("_SET_VEHICLE_SNOW_LEVEL", LUA_NATIVE_VEHICLE__SET_VEHICLE_SNOW_LEVEL);
		VEHICLE.set_function("_SET_VEHICLE_WET_LEVEL", LUA_NATIVE_VEHICLE__SET_VEHICLE_WET_LEVEL);
		VEHICLE.set_function("_SET_VEHICLE_TINT", LUA_NATIVE_VEHICLE__SET_VEHICLE_TINT);
		VEHICLE.set_function("_SET_VEHICLE_LIVERY", LUA_NATIVE_VEHICLE__SET_VEHICLE_LIVERY);
		VEHICLE.set_function("_GET_VEHICLE_TINT", LUA_NATIVE_VEHICLE__GET_VEHICLE_TINT);
		VEHICLE.set_function("_GET_VEHICLE_LIVERY", LUA_NATIVE_VEHICLE__GET_VEHICLE_LIVERY);
		VEHICLE.set_function("IS_VEHICLE_WINDOW_INTACT", LUA_NATIVE_VEHICLE_IS_VEHICLE_WINDOW_INTACT);
		VEHICLE.set_function("ARE_ANY_VEHICLE_SEATS_FREE", LUA_NATIVE_VEHICLE_ARE_ANY_VEHICLE_SEATS_FREE);
		VEHICLE.set_function("SET_VEHICLE_EXPLODES_ON_HIGH_EXPLOSION_DAMAGE", LUA_NATIVE_VEHICLE_SET_VEHICLE_EXPLODES_ON_HIGH_EXPLOSION_DAMAGE);
		VEHICLE.set_function("SET_ALLOW_VEHICLE_EXPLODES_ON_CONTACT", LUA_NATIVE_VEHICLE_SET_ALLOW_VEHICLE_EXPLODES_ON_CONTACT);
		VEHICLE.set_function("IS_ANY_VEHICLE_NEAR_POINT", LUA_NATIVE_VEHICLE_IS_ANY_VEHICLE_NEAR_POINT);
		VEHICLE.set_function("REQUEST_VEHICLE_HIGH_DETAIL_MODEL", LUA_NATIVE_VEHICLE_REQUEST_VEHICLE_HIGH_DETAIL_MODEL);
		VEHICLE.set_function("REQUEST_VEHICLE_ASSET", LUA_NATIVE_VEHICLE_REQUEST_VEHICLE_ASSET);
		VEHICLE.set_function("_REQUEST_VEHICLE_ASSET_ANIMS", LUA_NATIVE_VEHICLE__REQUEST_VEHICLE_ASSET_ANIMS);
		VEHICLE.set_function("HAS_VEHICLE_ASSET_LOADED", LUA_NATIVE_VEHICLE_HAS_VEHICLE_ASSET_LOADED);
		VEHICLE.set_function("REMOVE_VEHICLE_ASSET", LUA_NATIVE_VEHICLE_REMOVE_VEHICLE_ASSET);
		VEHICLE.set_function("SET_VEHICLE_AUTOMATICALLY_ATTACHES", LUA_NATIVE_VEHICLE_SET_VEHICLE_AUTOMATICALLY_ATTACHES);
		VEHICLE.set_function("_0x104D9A7B1C0D0783", LUA_NATIVE_VEHICLE__0x104D9A7B1C0D0783);
		VEHICLE.set_function("IS_VEHICLE_IN_BURNOUT", LUA_NATIVE_VEHICLE_IS_VEHICLE_IN_BURNOUT);
		VEHICLE.set_function("SET_VEHICLE_HANDBRAKE", LUA_NATIVE_VEHICLE_SET_VEHICLE_HANDBRAKE);
		VEHICLE.set_function("INSTANTLY_FILL_VEHICLE_POPULATION", LUA_NATIVE_VEHICLE_INSTANTLY_FILL_VEHICLE_POPULATION);
		VEHICLE.set_function("HAS_INSTANT_FILL_VEHICLE_POPULATION_FINISHED", LUA_NATIVE_VEHICLE_HAS_INSTANT_FILL_VEHICLE_POPULATION_FINISHED);
		VEHICLE.set_function("GET_VEHICLE_TRAILER_VEHICLE", LUA_NATIVE_VEHICLE_GET_VEHICLE_TRAILER_VEHICLE);
		VEHICLE.set_function("GET_VEHICLE_ESTIMATED_MAX_SPEED", LUA_NATIVE_VEHICLE_GET_VEHICLE_ESTIMATED_MAX_SPEED);
		VEHICLE.set_function("ADD_ROAD_NODE_SPEED_ZONE", LUA_NATIVE_VEHICLE_ADD_ROAD_NODE_SPEED_ZONE);
		VEHICLE.set_function("REMOVE_ROAD_NODE_SPEED_ZONE", LUA_NATIVE_VEHICLE_REMOVE_ROAD_NODE_SPEED_ZONE);
		VEHICLE.set_function("IS_ENTRY_POINT_FOR_SEAT_CLEAR", LUA_NATIVE_VEHICLE_IS_ENTRY_POINT_FOR_SEAT_CLEAR);
		VEHICLE.set_function("CAN_SHUFFLE_SEAT", LUA_NATIVE_VEHICLE_CAN_SHUFFLE_SEAT);
		VEHICLE.set_function("MODIFY_VEHICLE_TOP_SPEED", LUA_NATIVE_VEHICLE_MODIFY_VEHICLE_TOP_SPEED);
		VEHICLE.set_function("SET_VEHICLE_STAYS_FROZEN_WHEN_CLEANED_UP", LUA_NATIVE_VEHICLE_SET_VEHICLE_STAYS_FROZEN_WHEN_CLEANED_UP);
		VEHICLE.set_function("SET_VEHICLE_INFLUENCES_WANTED_LEVEL", LUA_NATIVE_VEHICLE_SET_VEHICLE_INFLUENCES_WANTED_LEVEL);
		VEHICLE.set_function("_IS_BOAT_GROUNDED", LUA_NATIVE_VEHICLE__IS_BOAT_GROUNDED);
		VEHICLE.set_function("SET_VEHICLE_NOT_STEALABLE_AMBIENTLY", LUA_NATIVE_VEHICLE_SET_VEHICLE_NOT_STEALABLE_AMBIENTLY);
		VEHICLE.set_function("LOCK_DOORS_WHEN_NO_LONGER_NEEDED", LUA_NATIVE_VEHICLE_LOCK_DOORS_WHEN_NO_LONGER_NEEDED);
		VEHICLE.set_function("GET_LAST_DRIVEN_VEHICLE", LUA_NATIVE_VEHICLE_GET_LAST_DRIVEN_VEHICLE);
		VEHICLE.set_function("CLEAR_LAST_DRIVEN_VEHICLE", LUA_NATIVE_VEHICLE_CLEAR_LAST_DRIVEN_VEHICLE);
		VEHICLE.set_function("SET_PED_OWNS_VEHICLE", LUA_NATIVE_VEHICLE_SET_PED_OWNS_VEHICLE);
		VEHICLE.set_function("_GET_VEHICLE_OWNER", LUA_NATIVE_VEHICLE__GET_VEHICLE_OWNER);
		VEHICLE.set_function("SET_VEHICLE_LOD_MULTIPLIER", LUA_NATIVE_VEHICLE_SET_VEHICLE_LOD_MULTIPLIER);
		VEHICLE.set_function("_SET_VEHICLE_LOD_LEVEL", LUA_NATIVE_VEHICLE__SET_VEHICLE_LOD_LEVEL);
		VEHICLE.set_function("SET_FORCE_VEHICLE_ENGINE_DAMAGE_BY_BULLET", LUA_NATIVE_VEHICLE_SET_FORCE_VEHICLE_ENGINE_DAMAGE_BY_BULLET);
		VEHICLE.set_function("COPY_VEHICLE_DAMAGES", LUA_NATIVE_VEHICLE_COPY_VEHICLE_DAMAGES);
		VEHICLE.set_function("SET_VEHICLE_SHOOT_AT_TARGET", LUA_NATIVE_VEHICLE_SET_VEHICLE_SHOOT_AT_TARGET);
		VEHICLE.set_function("SET_FORCE_HD_VEHICLE", LUA_NATIVE_VEHICLE_SET_FORCE_HD_VEHICLE);
		VEHICLE.set_function("TRACK_VEHICLE_VISIBILITY", LUA_NATIVE_VEHICLE_TRACK_VEHICLE_VISIBILITY);
		VEHICLE.set_function("IS_VEHICLE_VISIBLE", LUA_NATIVE_VEHICLE_IS_VEHICLE_VISIBLE);
		VEHICLE.set_function("_GET_TRACK_AMOUNT_OF_VISIBLE_PIXELS", LUA_NATIVE_VEHICLE__GET_TRACK_AMOUNT_OF_VISIBLE_PIXELS);
		VEHICLE.set_function("SET_ENABLE_VEHICLE_SLIPSTREAMING", LUA_NATIVE_VEHICLE_SET_ENABLE_VEHICLE_SLIPSTREAMING);
		VEHICLE.set_function("SET_VEHICLE_INACTIVE_DURING_PLAYBACK", LUA_NATIVE_VEHICLE_SET_VEHICLE_INACTIVE_DURING_PLAYBACK);
		VEHICLE.set_function("SET_VEHICLE_ENGINE_CAN_DEGRADE", LUA_NATIVE_VEHICLE_SET_VEHICLE_ENGINE_CAN_DEGRADE);
		VEHICLE.set_function("SET_VEHICLE_IS_STOLEN", LUA_NATIVE_VEHICLE_SET_VEHICLE_IS_STOLEN);
		VEHICLE.set_function("_0xCBF88256E44D5D39", LUA_NATIVE_VEHICLE__0xCBF88256E44D5D39);
		VEHICLE.set_function("_0xC325A6BAA62CF8A2", LUA_NATIVE_VEHICLE__0xC325A6BAA62CF8A2);
		VEHICLE.set_function("_0x0CD7914D17A970AB", LUA_NATIVE_VEHICLE__0x0CD7914D17A970AB);
		VEHICLE.set_function("_BALLOON_ATTACH_CHAIN_TO_PILOT", LUA_NATIVE_VEHICLE__BALLOON_ATTACH_CHAIN_TO_PILOT);
		VEHICLE.set_function("_BALLOON_DETACH_CHAIN_FROM_PILOT", LUA_NATIVE_VEHICLE__BALLOON_DETACH_CHAIN_FROM_PILOT);
		VEHICLE.set_function("_0x27E3F2B57209FA54", LUA_NATIVE_VEHICLE__0x27E3F2B57209FA54);
		VEHICLE.set_function("DISABLE_VEHICLE_WEAPON", LUA_NATIVE_VEHICLE_DISABLE_VEHICLE_WEAPON);
		VEHICLE.set_function("SET_VEHICLE_CAN_BE_USED_BY_FLEEING_PEDS", LUA_NATIVE_VEHICLE_SET_VEHICLE_CAN_BE_USED_BY_FLEEING_PEDS);
		VEHICLE.set_function("SET_VEHICLE_KEEP_ENGINE_ON_WHEN_ABANDONED", LUA_NATIVE_VEHICLE_SET_VEHICLE_KEEP_ENGINE_ON_WHEN_ABANDONED);
		VEHICLE.set_function("SET_VEHICLE_WHEELS_CAN_BREAK_OFF_WHEN_BLOW_UP", LUA_NATIVE_VEHICLE_SET_VEHICLE_WHEELS_CAN_BREAK_OFF_WHEN_BLOW_UP);
		VEHICLE.set_function("_0x15CC8C33D7FFCC4A", LUA_NATIVE_VEHICLE__0x15CC8C33D7FFCC4A);
		VEHICLE.set_function("SET_VEHICLE_AI_CAN_USE_EXCLUSIVE_SEATS", LUA_NATIVE_VEHICLE_SET_VEHICLE_AI_CAN_USE_EXCLUSIVE_SEATS);
		VEHICLE.set_function("SET_VEHICLE_EXCLUSIVE_DRIVER", LUA_NATIVE_VEHICLE_SET_VEHICLE_EXCLUSIVE_DRIVER);
		VEHICLE.set_function("_IS_PED_EXCLUSIVE_DRIVER_OF_VEHICLE", LUA_NATIVE_VEHICLE__IS_PED_EXCLUSIVE_DRIVER_OF_VEHICLE);
		VEHICLE.set_function("_0xDC0556D0F484ECAA", LUA_NATIVE_VEHICLE__0xDC0556D0F484ECAA);
		VEHICLE.set_function("SET_DISABLE_SUPERDUMMY", LUA_NATIVE_VEHICLE_SET_DISABLE_SUPERDUMMY);
		VEHICLE.set_function("GET_VEHICLE_BODY_HEALTH", LUA_NATIVE_VEHICLE_GET_VEHICLE_BODY_HEALTH);
		VEHICLE.set_function("SET_VEHICLE_BODY_HEALTH", LUA_NATIVE_VEHICLE_SET_VEHICLE_BODY_HEALTH);
		VEHICLE.set_function("_0xE777DDF3E78397E8", LUA_NATIVE_VEHICLE__0xE777DDF3E78397E8);
		VEHICLE.set_function("SET_VEHICLE_BROKEN_PARTS_DONT_AFFECT_AI_HANDLING", LUA_NATIVE_VEHICLE_SET_VEHICLE_BROKEN_PARTS_DONT_AFFECT_AI_HANDLING);
		VEHICLE.set_function("_0x012701ED938B85DE", LUA_NATIVE_VEHICLE__0x012701ED938B85DE);
		VEHICLE.set_function("_0x8379E05871AD24E0", LUA_NATIVE_VEHICLE__0x8379E05871AD24E0);
		VEHICLE.set_function("_SET_HORSE_TRAFFIC_GROUPING_DISTRIBUTION", LUA_NATIVE_VEHICLE__SET_HORSE_TRAFFIC_GROUPING_DISTRIBUTION);
		VEHICLE.set_function("_ATTACH_DRAFT_VEHICLE_HARNESS_PED", LUA_NATIVE_VEHICLE__ATTACH_DRAFT_VEHICLE_HARNESS_PED);
		VEHICLE.set_function("_DETACH_DRAFT_VEHICLE_HARNESS_FROM_INDEX", LUA_NATIVE_VEHICLE__DETACH_DRAFT_VEHICLE_HARNESS_FROM_INDEX);
		VEHICLE.set_function("_DETACH_DRAFT_VEHICLE_HARNESS_PED", LUA_NATIVE_VEHICLE__DETACH_DRAFT_VEHICLE_HARNESS_PED);
		VEHICLE.set_function("_0x0F7F603BDE08C4D3", LUA_NATIVE_VEHICLE__0x0F7F603BDE08C4D3);
		VEHICLE.set_function("_GET_NUM_DRAFT_VEHICLE_HARNESS_PED", LUA_NATIVE_VEHICLE__GET_NUM_DRAFT_VEHICLE_HARNESS_PED);
		VEHICLE.set_function("_GET_CHECKPOINT_TRAIN_SPAWN_LOCATION", LUA_NATIVE_VEHICLE__GET_CHECKPOINT_TRAIN_SPAWN_LOCATION);
		VEHICLE.set_function("_0xC399CC89FBA05DA0", LUA_NATIVE_VEHICLE__0xC399CC89FBA05DA0);
		VEHICLE.set_function("_GET_ROWING_OARS", LUA_NATIVE_VEHICLE__GET_ROWING_OARS);
		VEHICLE.set_function("GET_DRIVER_OF_VEHICLE", LUA_NATIVE_VEHICLE_GET_DRIVER_OF_VEHICLE);
		VEHICLE.set_function("_SET_FORCE_COACH_ROBBERY_LOOT", LUA_NATIVE_VEHICLE__SET_FORCE_COACH_ROBBERY_LOOT);
		VEHICLE.set_function("_GET_BALLOON_OBJECT_FROM_VEHICLE", LUA_NATIVE_VEHICLE__GET_BALLOON_OBJECT_FROM_VEHICLE);
		VEHICLE.set_function("_SET_BALLOON_GO_TO_COORD", LUA_NATIVE_VEHICLE__SET_BALLOON_GO_TO_COORD);
		VEHICLE.set_function("_SET_BALLOON_FACE_COORD", LUA_NATIVE_VEHICLE__SET_BALLOON_FACE_COORD);
		VEHICLE.set_function("_0xC351394B932A6A50", LUA_NATIVE_VEHICLE__0xC351394B932A6A50);
		VEHICLE.set_function("_0x172E9DD35858DCD7", LUA_NATIVE_VEHICLE__0x172E9DD35858DCD7);
		VEHICLE.set_function("_GET_BREAKABLE_VEHICLE_LOCKS_STATE", LUA_NATIVE_VEHICLE__GET_BREAKABLE_VEHICLE_LOCKS_STATE);
		VEHICLE.set_function("_DETERMINE_VEHICLE_COMPARTMENT_STATE", LUA_NATIVE_VEHICLE__DETERMINE_VEHICLE_COMPARTMENT_STATE);
		VEHICLE.set_function("_GET_BREAKABLE_VEHICLE_LOCK_OBJECT", LUA_NATIVE_VEHICLE__GET_BREAKABLE_VEHICLE_LOCK_OBJECT);
		VEHICLE.set_function("_GET_NUM_BREAKABLE_VEHICLE_LOCK_OBJECTS", LUA_NATIVE_VEHICLE__GET_NUM_BREAKABLE_VEHICLE_LOCK_OBJECTS);
		VEHICLE.set_function("SET_BREAKABLE_VEHICLE_LOCKS_UNBREAKABLE", LUA_NATIVE_VEHICLE_SET_BREAKABLE_VEHICLE_LOCKS_UNBREAKABLE);
		VEHICLE.set_function("_BREAK_LOCKS_ON_VEHICLE", LUA_NATIVE_VEHICLE__BREAK_LOCKS_ON_VEHICLE);
		VEHICLE.set_function("_0x850CE59DEC2028F3", LUA_NATIVE_VEHICLE__0x850CE59DEC2028F3);
		VEHICLE.set_function("_0x0355FE37240E2C77", LUA_NATIVE_VEHICLE__0x0355FE37240E2C77);
		VEHICLE.set_function("_0x3D86997A86FEEF0D", LUA_NATIVE_VEHICLE__0x3D86997A86FEEF0D);
		VEHICLE.set_function("_0xD826690B5CF3BEFF", LUA_NATIVE_VEHICLE__0xD826690B5CF3BEFF);
		VEHICLE.set_function("_BREAK_OFF_DRAFT_WHEEL", LUA_NATIVE_VEHICLE__BREAK_OFF_DRAFT_WHEEL);
		VEHICLE.set_function("GET_DRAFT_ANIMAL_COUNT", LUA_NATIVE_VEHICLE_GET_DRAFT_ANIMAL_COUNT);
		VEHICLE.set_function("_0x165BE2001E5E4B75", LUA_NATIVE_VEHICLE__0x165BE2001E5E4B75);
		VEHICLE.set_function("_SET_DRAFT_VEHICLE_ANIMALS_CAN_DETACH", LUA_NATIVE_VEHICLE__SET_DRAFT_VEHICLE_ANIMALS_CAN_DETACH);
		VEHICLE.set_function("_SET_DRAFT_VEHICLE_YOKE_CAN_BREAK", LUA_NATIVE_VEHICLE__SET_DRAFT_VEHICLE_YOKE_CAN_BREAK);
		VEHICLE.set_function("_ADD_TRAIN_TEMPORARY_STOP", LUA_NATIVE_VEHICLE__ADD_TRAIN_TEMPORARY_STOP);
		VEHICLE.set_function("_0x0794199B25E499E1", LUA_NATIVE_VEHICLE__0x0794199B25E499E1);
		VEHICLE.set_function("_0x73118A3EE9C9B6DB", LUA_NATIVE_VEHICLE__0x73118A3EE9C9B6DB);
		VEHICLE.set_function("_0xE1C0F8781BF130C2", LUA_NATIVE_VEHICLE__0xE1C0F8781BF130C2);
		VEHICLE.set_function("_IS_VEHICLE_WHEEL_DESTROYED", LUA_NATIVE_VEHICLE__IS_VEHICLE_WHEEL_DESTROYED);
		VEHICLE.set_function("_ARE_ANY_VEHICLE_WHEELS_DESTROYED", LUA_NATIVE_VEHICLE__ARE_ANY_VEHICLE_WHEELS_DESTROYED);
		VEHICLE.set_function("_0x41F0B254DDF71473", LUA_NATIVE_VEHICLE__0x41F0B254DDF71473);
		VEHICLE.set_function("_SET_VEHICLE_DETERIORATION", LUA_NATIVE_VEHICLE__SET_VEHICLE_DETERIORATION);
		VEHICLE.set_function("_IS_VEHICLE_DOOR_BROKEN", LUA_NATIVE_VEHICLE__IS_VEHICLE_DOOR_BROKEN);
		VEHICLE.set_function("_BREAK_OFF_VEHICLE_WHEEL", LUA_NATIVE_VEHICLE__BREAK_OFF_VEHICLE_WHEEL);
		VEHICLE.set_function("_DELETE_VEHICLE_LANTERNS", LUA_NATIVE_VEHICLE__DELETE_VEHICLE_LANTERNS);
		VEHICLE.set_function("_0x6DE072AC8A95FFC1", LUA_NATIVE_VEHICLE__0x6DE072AC8A95FFC1);
		VEHICLE.set_function("_SET_DRAFT_VEHICLE_DESIRED_SPEED", LUA_NATIVE_VEHICLE__SET_DRAFT_VEHICLE_DESIRED_SPEED);
		VEHICLE.set_function("_GET_DRAFT_VEHICLE_DESIRED_SPEED", LUA_NATIVE_VEHICLE__GET_DRAFT_VEHICLE_DESIRED_SPEED);
		VEHICLE.set_function("_0xC4A2C11FC0D41916", LUA_NATIVE_VEHICLE__0xC4A2C11FC0D41916);
		VEHICLE.set_function("_0xFC4F15A7DDDC47B1", LUA_NATIVE_VEHICLE__0xFC4F15A7DDDC47B1);
		VEHICLE.set_function("_0x4C60C333F9CCA2B6", LUA_NATIVE_VEHICLE__0x4C60C333F9CCA2B6);
		VEHICLE.set_function("_0xCF342503CA4C8DF1", LUA_NATIVE_VEHICLE__0xCF342503CA4C8DF1);
		VEHICLE.set_function("_SET_TRAIN_REVERSE_ENABLED", LUA_NATIVE_VEHICLE__SET_TRAIN_REVERSE_ENABLED);
		VEHICLE.set_function("_0xAE7E66A61E7C17A5", LUA_NATIVE_VEHICLE__0xAE7E66A61E7C17A5);
		VEHICLE.set_function("_0xEF28A614B4B264B8", LUA_NATIVE_VEHICLE__0xEF28A614B4B264B8);
		VEHICLE.set_function("_0x04F0579DBDD32F34", LUA_NATIVE_VEHICLE__0x04F0579DBDD32F34);
		VEHICLE.set_function("_SET_VELOCITY_FOR_BALLOON", LUA_NATIVE_VEHICLE__SET_VELOCITY_FOR_BALLOON);
		VEHICLE.set_function("_0x87B974E54C71BA7B", LUA_NATIVE_VEHICLE__0x87B974E54C71BA7B);
		VEHICLE.set_function("_HAS_TRAIN_LOADED", LUA_NATIVE_VEHICLE__HAS_TRAIN_LOADED);
		VEHICLE.set_function("_CREATE_MISSION_TRAIN", LUA_NATIVE_VEHICLE__CREATE_MISSION_TRAIN);
		VEHICLE.set_function("_BREAK_VEHICLE_STRAPS", LUA_NATIVE_VEHICLE__BREAK_VEHICLE_STRAPS);
		VEHICLE.set_function("_GET_NUM_DRAFT_VEHICLE_STRAPS", LUA_NATIVE_VEHICLE__GET_NUM_DRAFT_VEHICLE_STRAPS);
		VEHICLE.set_function("_RECOVER_DRAFT_VEHICLE_FALLING_LOG", LUA_NATIVE_VEHICLE__RECOVER_DRAFT_VEHICLE_FALLING_LOG);
		VEHICLE.set_function("_GET_NUM_DRAFT_VEHICLE_LOGS", LUA_NATIVE_VEHICLE__GET_NUM_DRAFT_VEHICLE_LOGS);
		VEHICLE.set_function("_0x6FD7BDF10304363A", LUA_NATIVE_VEHICLE__0x6FD7BDF10304363A);
		VEHICLE.set_function("_0xCEB1F1EED484A5B4", LUA_NATIVE_VEHICLE__0xCEB1F1EED484A5B4);
		VEHICLE.set_function("_0xF57DB8E83DCD8349", LUA_NATIVE_VEHICLE__0xF57DB8E83DCD8349);
		VEHICLE.set_function("_SET_BALLOON_HOVER_STATE", LUA_NATIVE_VEHICLE__SET_BALLOON_HOVER_STATE);
		VEHICLE.set_function("_SET_DRAFT_VEHICLE_ALLOW_DRAFT_ANIMAL_AUTO_CREATION", LUA_NATIVE_VEHICLE__SET_DRAFT_VEHICLE_ALLOW_DRAFT_ANIMAL_AUTO_CREATION);
		VEHICLE.set_function("_SET_OARS_ROWING_SPEED", LUA_NATIVE_VEHICLE__SET_OARS_ROWING_SPEED);
		VEHICLE.set_function("_SET_DRAFT_ANIMAL_RANDOM_SEED", LUA_NATIVE_VEHICLE__SET_DRAFT_ANIMAL_RANDOM_SEED);
		VEHICLE.set_function("_0x14DA8C4BC2CCD90A", LUA_NATIVE_VEHICLE__0x14DA8C4BC2CCD90A);
		VEHICLE.set_function("_0xCACAB2B123BBDBD6", LUA_NATIVE_VEHICLE__0xCACAB2B123BBDBD6);
		VEHICLE.set_function("_0xFF2B1F59FB892F14", LUA_NATIVE_VEHICLE__0xFF2B1F59FB892F14);
		VEHICLE.set_function("_0x5AADC7BBBB1BCEEB", LUA_NATIVE_VEHICLE__0x5AADC7BBBB1BCEEB);
		VEHICLE.set_function("_GET_VEHICLE_IS_PROP_SET_APPLIED", LUA_NATIVE_VEHICLE__GET_VEHICLE_IS_PROP_SET_APPLIED);
		VEHICLE.set_function("_SET_BATCH_TARP_HEIGHT", LUA_NATIVE_VEHICLE__SET_BATCH_TARP_HEIGHT);
		VEHICLE.set_function("_SET_TRAIN_DESTRUCTION_ENABLED", LUA_NATIVE_VEHICLE__SET_TRAIN_DESTRUCTION_ENABLED);
		VEHICLE.set_function("_SET_VEHICLE_ROAD_LINK_FORCED", LUA_NATIVE_VEHICLE__SET_VEHICLE_ROAD_LINK_FORCED);
		VEHICLE.set_function("_0x873AAF600CC36DAC", LUA_NATIVE_VEHICLE__0x873AAF600CC36DAC);
		VEHICLE.set_function("_IS_VEHICLE_TOUCHING_VEGETATION", LUA_NATIVE_VEHICLE__IS_VEHICLE_TOUCHING_VEGETATION);
		VEHICLE.set_function("_0x8DECD262602548B9", LUA_NATIVE_VEHICLE__0x8DECD262602548B9);
		VEHICLE.set_function("_0xCBC7B6F9A56B79F6", LUA_NATIVE_VEHICLE__0xCBC7B6F9A56B79F6);
		VEHICLE.set_function("_0x37D238BE69F7378A", LUA_NATIVE_VEHICLE__0x37D238BE69F7378A);
		VEHICLE.set_function("_0x703D4FB366DA4452", LUA_NATIVE_VEHICLE__0x703D4FB366DA4452);
		VEHICLE.set_function("_0x762FDC4C19E5A981", LUA_NATIVE_VEHICLE__0x762FDC4C19E5A981);
		VEHICLE.set_function("_0x2045429505158D1A", LUA_NATIVE_VEHICLE__0x2045429505158D1A);
		VEHICLE.set_function("_0x13EB275BF81636D1", LUA_NATIVE_VEHICLE__0x13EB275BF81636D1);
	}
}
