#include "script/types.hpp"

namespace Terminus::Data
{
	struct TreasureMapData
	{
		const char* m_Name{};
		std::vector<Hash> m_IPLs{};
		std::optional<Vector3> m_DirectCoords{};

		bool operator==(const TreasureMapData& rhs) const noexcept
		{
			return m_IPLs == rhs.m_IPLs;
		}
	};

	const std::vector<TreasureMapData> g_TreasureMaps
	{
	    {"Bards Crossing", {999671710, -1774606389, -536919806, -1051551519}, std::nullopt},
	    {"Benedict Point", {1303507358, 120604643, -1819679999, -519371139}, std::nullopt},
	    {"Blackbone Forest", {-2145807603, -583431154, 1096335200, -270131786}, std::nullopt},
	    {"Bluewater Marsh", {2127497940, -1643311717, 242017654, 120283199}, std::nullopt},
	    {"Brandywine", {1364667248, -1765524972, -680105331, -252982535}, std::nullopt},
	    {"Burnt Town", {908136834, 1657354548, -2001856298}, Vector3(-329.744, -151.659, 50.562) /*WS_MP_TREASURE_MAP_BURNT_TOWN_01*/},
	    {"Calumet Ravine", {-1279448947, 1665904081, 1108419054, -2143372379}, std::nullopt},
	    {"Cattail Pond", {-1279389329, -1954638951, 574916087, 1793712122}, std::nullopt},
	    {"Citadel Rock", {1991561012, -946682429, 67603480, -847027479}, std::nullopt},
	    {"Civil War Field", {1292550073, -284530484, -233702408, 1510796294}, std::nullopt},
	    {"Cumberland Forest West", {-1818498296, -25254585, -1058872649, 616635225}, std::nullopt},
	    {"Dakota River Bend", {-657334314, -2144326250, -199228359, 806606916}, std::nullopt},
	    {"Diablo Ridge", {-476328287, 2137579614, -2025289364, 536560689}, std::nullopt},
	    {"East Watsons", {1106131202, -1428524966, 1307857318}, Vector3(-1519.495, 740.865, 124.87) /*WS_MP_TREASURE_MAP_EAST_WATSONS_01*/},
	    {"Gaptooth Breach", {-1815797865, 1673216541, 1628921491, 1117275649}, std::nullopt},
	    {"Hanging Rock", {474786474, 1812712970, 492662035, 1803637785}, std::nullopt},
	    {"Hawkseye Creek", {-313167137, 568859874, 1951742298, 1673463331}, std::nullopt},
	    {"Hennigans Stead", {-1939338394, -860360254, -1623539657, -409479737}, std::nullopt},
	    {"Intro: Blackwater", {1779169712, 1083754485, 815958096, 1532789536, 1916363327}, std::nullopt},
	    {"Intro: Rhodes", {42616763, -948864541, 879263546, -751879320, -864071044}, std::nullopt},
	    {"Intro: Tumbleweed", {-1423344014, -1862782800, 1437809535, 1748373207, 1093030199}, std::nullopt},
	    {"Intro: Valentine", {-736226816, 1497923922, 87946549, 104172940, -2054468361}, std::nullopt},
	    {"Kamassa River", {-1754697240, 405359977, 11141848, -1353663029}, std::nullopt},
	    {"Lake Isabella", {1199250380, 1303859698, -1358954864, 131702782}, std::nullopt},
	    {"Little Creek", {1551178888, 1216579993, -1508001532, 1425800019}, std::nullopt},
	    {"North Clingman", {743168245, 1098358070, -1871896679, -590242693}, std::nullopt},
	    {"North Macfarlanes", {30280292, -1211924901, 2088585697, -14824697}, std::nullopt},
	    {"North Ridgewood", {-216811017, -1431123016, -46828581, -1858229297}, std::nullopt},
	    {"North Tumbleweed", {-1645569664, -2122265662, -510114122, -1448418975}, std::nullopt},
	    {"Ocreaghs Run", {2001473838, -387074757, 1857676106, 1283630779}, std::nullopt},
	    {"San Luis Shore", {696753474, 584821987, 54505570, -894288155}, std::nullopt},
	    {"South Roanoke", {-394475958, 1277031798, 353008762, -973153750}, std::nullopt},
	    {"West Hill Haven", {-378666035, 834697453, 1419259602, -1244697162}, std::nullopt},
	};
}