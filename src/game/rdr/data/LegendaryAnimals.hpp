#pragma once

namespace Terminus::Data
{
	struct AnimalOutfitMeta
	{
		std::string m_Name{};
		int m_Index{};

		operator bool() const
		{
			return !m_Name.empty();
		}
	};

	const std::unordered_map<std::string, std::vector<AnimalOutfitMeta>> g_LegendaryAnimalMeta = {
	    {"mp_a_c_alligator_01",
	        {
	            {"Legendary Teca Alligator", 0},
	            {"Legendary Sun Alligator", 1},
	            {"Legendary Banded Alligator", 2},
	        }},
	    {"a_c_alligator_02",
	        {
	            {"Legendary Bullgator", 0},
	        }},
	    {"mp_a_c_beaver_01",
	        {
	            {"Legendary Grey Beaver", 0},
	            {"Legendary White Beaver", 1},
	            {"Legendary Black Beaver", 2},
	        }},
	    {"mp_a_c_boar_01",
	        {
	            {"Legendary Cogi Boar", 0},
	            {"Legendary Wakpa Boar", 1},
	            {"Legendary Icahi Boar", 2},
	            {"Legendary Wildhog", 5},
	        }},
	    {"mp_a_c_cougar_01",
	        {
	            {"Legendary Iguga Cougar", 0},
	            {"Legendary Maza Cougar", 1},
	            {"Legendary Sapa Cougar", 2},
	            {"Legendary Black Cougar", 3},
	        }},
	    {"mp_a_c_coyote_01",
	        {
	            {"Legendary Red Streak Coyote", 0},
	            {"Legendary Midnight Paw Coyote", 1},
	            {"Legendary Milk Coyote", 2},
	        }},
	    {"mp_a_c_panther_01",
	        {
	            {"Legendary Nightwalker Panther", 0},
	            {"Legendary Ghost Panther", 1},
	            {"Legendary Iwakta Panther", 2},
	        }},
	    {"mp_a_c_wolf_01",
	        {
	            {"Legendary Emerald Wolf", 0},
	            {"Legendary Onyx Wolf", 1},
	            {"Legendary Moonstone Wolf", 2},
	        }},
	    {"mp_a_c_bear_01",
	        {
	            {"Legendary Deadly Bear", 0},
	            {"Legendary Owiza Bear", 1},
	            {"Legendary Ridgeback Spirit Bear", 2},
	            {"Legendary Golden Spirit Bear", 3},
	        }},
	    {"mp_a_c_bighornram_01",
	        {
	            {"Legendary Gabbro Horn Ram", 0},
	            {"Legendary Chalk Horn Ram", 1},
	            {"Legendary Rutile Horn Ram", 2},
	            {"Legendary GreatHorn Ram", 3},
	        }},
	    {"mp_a_c_buck_01",
	        {
	            {"Legendary Buck", 0},
	            {"Legendary Mudrunner Buck", 2},
	            {"Legendary Snow Buck", 3},
	            {"Legendary Shadow Buck", 4},
	        }},
	    {"mp_a_c_buffalo_01",
	        {
	            {"Legendary Tatanka Bison", 0},
	            {"Legendary Winyan Bison", 1},
	            {"Legendary Payata Bison", 2},
	        }},
	    {"mp_a_c_elk_01",
	        {
	            {"Legendary Elk", 0},
	            {"Legendary Katata Elk", 1},
	            {"Legendary Ozula Elk", 2},
	            {"Legendary Inahme Elk", 3},
	        }},
	    {"mp_a_c_fox_01",
	        {
	            {"Legendary Ota Fox", 0},
	            {"Legendary Marble Fox", 1},
	            {"Legendary Cross Fox", 2},
	        }},
	    {"mp_a_c_moose_01",
	        {
	            {"Legendary Moose", 0},
	            {"Legendary Snowflake Moose", 1},
	            {"Legendary Knight Moose", 2},
	            {"Legendary Ruddy Moose", 3},
	        }},
	    {"a_c_cougar_01",
	        {
	            {"Legendary Tiger Cougar", 2},
	            {"Legendary Giaguaro Cougar", 5},
	        }},
	    {"a_c_boarlegendary_01",
	        {
	            {"Legendary Great Boar", 0},
	        }},
	    {"a_c_snake_01",
	        {
	            {"Legendary Rattlesnake", 3},
	        }},
	    {"a_c_snakeblacktailrattle_01",
	        {
	            {"Legendary Boa", 1},
	        }},
	    {"a_c_buffalo_01",
	        {
	            {"Legendary Bison", 4},
	        }},
	    {"a_c_fox_01",
	        {
	            {"Legendary Fox", 3},
	        }},
	    {"a_c_bighornram_01",
	        {
	            {"Legendary Bighorn Ram", 12},
	        }},
	    {"a_c_beaver_01",
	        {
	            {"Legendary Beaver", 1},
	        }},
	    {"a_c_lionmangy_01",
	        {
	            {"Lion", 0},
	        }},
	    {"a_c_coyote_01",
	        {
	            {"Legendary Coyote", 1},
	        }},
	    {"a_c_pronghorn_01",
	        {
	            {"Legendary Pronghorn", 1},
	        }},
	    {"a_c_wolf",
	        {
	            {"Legendary Wolf", 3},
	        }},
	    {"a_c_moose_01",
	        {
	            {"Legendary Moose", 6},
	        }},
	    {"a_c_bear_01",
	        {
	            {"Legendary Bear", 10},
	        }},
	    {"a_c_buffalo_tatanka_01",
	        {
	            {"Legendary Tatanka Bison", 0},
	        }},
	    {"a_c_elk_01",
	        {
	            {"Legendary Elk", 1},
	        }},
	};
}
