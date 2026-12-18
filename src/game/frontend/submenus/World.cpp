#include "World.hpp"

#include "World/PedSpawner.hpp"
#include "World/VehicleSpawner.hpp"
#include "World/ObjectSpawner.hpp"
#include "World/CompositeSpawner.hpp"
#include "World/Shows.hpp"
#include "World/Train.hpp"
#include "World/Weather.hpp"
#include "core/commands/Commands.hpp"
#include "core/commands/HotkeySystem.hpp"
#include "core/commands/LoopedCommand.hpp"
#include "game/backend/FiberPool.hpp"
#include "game/backend/ScriptMgr.hpp"
#include "game/backend/Self.hpp"
#include "game/frontend/items/Items.hpp"
#include "game/frontend/fonts/IconDefs.hpp"
#include "game/rdr/Natives.hpp"
#include "game/rdr/Pools.hpp"
#include "core/commands/BoolCommand.hpp"
#include "core/frontend/widgets/misc.hpp"

#include <rage/fwBasePool.hpp>
#include <rage/pools.hpp>


namespace Terminus::Submenus
{
	static float maxPoolsLabelWidth = 0.f;

	static void DisplayCurrentDate()
	{
		auto hours      = CLOCK::GET_CLOCK_HOURS();
		auto minutes    = CLOCK::GET_CLOCK_MINUTES();
		auto seconds    = CLOCK::GET_CLOCK_SECONDS();
		auto dayOfWeek  = CLOCK::GET_CLOCK_DAY_OF_WEEK();
		auto dayOfMonth = CLOCK::GET_CLOCK_DAY_OF_MONTH();
		auto month      = CLOCK::GET_CLOCK_MONTH();
		auto year       = CLOCK::GET_CLOCK_YEAR();

		const char* daysOfWeek[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
		const char* months[] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};

		std::string dayOfWeekStr = daysOfWeek[dayOfWeek];
		std::string monthStr     = months[month];

		std::string dateString = std::format("{}, {} {}, {}", dayOfWeekStr, monthStr, dayOfMonth, year);
		std::string time       = std::format("{:02}:{:02}:{:02}", hours, minutes, seconds);

		ImGui::Text("Date: %s", dateString.c_str());
		ImGui::Text("Time: %s", time.c_str());
	}

	static void DrawPoolInfo(rage::fwBasePool* pool, const char* text)
	{
		if (!pool) return;

		auto total   = pool->m_Size;
		auto avail   = pool->GetNumFreeSlots();
		auto current = total - avail;

		const float fraction = total > 0 ? static_cast<float>(current) / static_cast<float>(total) : 0.f;
		ImGui::BeginGroup();
		ImGui::Text(text);
		ImGui::SameLine(maxPoolsLabelWidth);
		ImGui::ProgressBar(fraction);
		ImGui::EndGroup();
		ImGui::Tooltip(std::format("{}/{}", current, total).c_str());
	}

	World::World() :
	    Submenu::Submenu("World", ICON_LC_EARTH)
	{
		auto main    = std::make_shared<Category>("Main", ICON_LC_LAYOUT_GRID);
		auto weather = std::make_shared<Category>("Weather", ICON_LC_CLOUD_SUN);
		auto shows   = std::make_shared<Category>("Shows", ICON_LC_FILM);
		auto time    = std::make_shared<Category>("Time", ICON_LC_CLOCK);
		auto map = std::make_shared<Category>("Map", ICON_LC_MAP);

		time->AddItem(std::make_shared<ImGuiItem>([] {
			static int hour, minute, second;
			static bool freeze;

			DisplayCurrentDate();

			ImGui::SliderInt("Hour", &hour, 0, 23);
			ImGui::SliderInt("Minute", &minute, 0, 59);
			ImGui::SliderInt("Second", &second, 0, 59);
			ImGui::Checkbox("Freeze", &freeze);
			if (ImGui::Button("Change Time"))
			{
				FiberPool::Push([] {
					ChangeTime(hour, minute, second, 0, freeze);
				});
			}
			if (ImGui::Button("Restore"))
			{
				FiberPool::Push([] {
					NETWORK::_NETWORK_CLEAR_CLOCK_OVERRIDE_OVERTIME(0);
				});
			}
		}));


		weather->AddItem(std::make_shared<ImGuiItem>([] {
			static const char* current_weather = WeatherTypes[0]; // Default weather
			if (ImGui::BeginCombo("Weather Types", current_weather))
			{
				for (auto& weather_type : WeatherTypes)
				{
					bool is_selected = (current_weather == weather_type);
					if (ImGui::Selectable(weather_type, is_selected))
					{
						current_weather = weather_type;
						FiberPool::Push([=] {
							ChangeWeather(weather_type);
						});
					}
					if (is_selected)
						ImGui::SetItemDefaultFocus();
				}
				ImGui::EndCombo();
			}
			if (ImGui::Button("Restore"))
			{
				FiberPool::Push([] {
					MISC::CLEAR_OVERRIDE_WEATHER();
				});
			}
		}));


		auto spawners              = std::make_shared<Category>("Spawners", ICON_LC_WAND);
		auto compositeSpawnerGroup = std::make_shared<Group>("Composite Spawner", ICON_LC_VEGAN);
		auto pedSpawnerGroup       = std::make_shared<Group>("Ped Spawner", ICON_LC_PERSON);
		auto vehicleSpawnerGroup   = std::make_shared<Group>("Vehicle Spawner", ICON_LC_CAR);
		auto objectSpawnerGroup    = std::make_shared<Group>("Object Spawner", ICON_LC_BOX);
		auto trainSpawnerGroup     = std::make_shared<Group>("Train Spawner", ICON_LC_TRAIN);

		compositeSpawnerGroup->AddItem(std::make_shared<ImGuiItem>([] {
			RenderCompositeSpawnerMenu();
		}));

		pedSpawnerGroup->AddItem(std::make_shared<ImGuiItem>([] {
			RenderPedSpawnerMenu();
		}));

		vehicleSpawnerGroup->AddItem(std::make_shared<ImGuiItem>([] {
			RenderVehicleSpawnerMenu();
		}));

		objectSpawnerGroup->AddItem(std::make_shared<ImGuiItem>([] {
			RenderObjectSpawnerMenu();
		}));

		trainSpawnerGroup->AddItem(std::make_shared<ImGuiItem>([] {
			RenderTrainsMenu();
		}));

		spawners->AddItem(compositeSpawnerGroup);
		spawners->AddItem(pedSpawnerGroup);
		spawners->AddItem(vehicleSpawnerGroup);
		spawners->AddItem(objectSpawnerGroup);
		spawners->AddItem(trainSpawnerGroup);

		auto poolCounter = std::make_shared<ImGuiItem>([] {
			if (!maxPoolsLabelWidth)
				maxPoolsLabelWidth = ImGui::CalcTextSize("Vehicles:").x + (ImGui::GetStyle().ItemSpacing.x * 2);

			DrawPoolInfo(GetPedPool(), "Peds:");
			DrawPoolInfo(GetVehiclePool(), "Vehicles:");
			DrawPoolInfo(GetObjectPool(), "Objects:");
			
			ImGui::Separator();
			ImGui::Spacing();
		});

		auto pedsGroup = std::make_shared<Group>("Peds", ICON_LC_USER_GROUP);
		pedsGroup->AddItem(std::make_shared<CommandItem>("bringpeds"_J));
		pedsGroup->AddItem(std::make_shared<CommandItem>("delpeds"_J));
		pedsGroup->AddItem(std::make_shared<CommandItem>("killallpeds"_J));
		pedsGroup->AddItem(std::make_shared<CommandItem>("killallenemies"_J));
		pedsGroup->AddItem(std::make_shared<BoolCommandItem>("pedsriot"_J));
		pedsGroup->AddItem(std::make_shared<ConditionalItem>("pedsriot"_J, std::make_shared<BoolCommandItem>("pedsriotfriendly"_J)));
		pedsGroup->AddItem(std::make_shared<ConditionalItem>("pedsriot"_J, std::make_shared<BoolCommandItem>("pedsriotweapons"_J)));
		pedsGroup->AddItem(std::make_shared<ConditionalItem>("pedsriot"_J, std::make_shared<BoolCommandItem>("pedsriotgodmode"_J)));
		pedsGroup->AddItem(std::make_shared<ConditionalItem>("pedsriot"_J, std::make_shared<BoolCommandItem>("pedsriotonlyanimals"_J)));
		pedsGroup->AddItem(std::make_shared<ConditionalItem>("pedsriot"_J, std::make_shared<BoolCommandItem>("pedsriotonlypeds"_J)));

		auto vehsGroup = std::make_shared<Group>("Vehicles", ICON_LC_CAR);
		vehsGroup->AddItem(std::make_shared<CommandItem>("bringvehs"_J));
		vehsGroup->AddItem(std::make_shared<CommandItem>("delvehs"_J));

		auto objsGroup = std::make_shared<Group>("Objects", ICON_LC_BOXES);
		objsGroup->AddItem(std::make_shared<CommandItem>("bringobjs"_J));
		objsGroup->AddItem(std::make_shared<CommandItem>("delobjs"_J));
		
		auto minigames = std::make_shared<Group>("Minigames", ICON_LC_JOYSTICK, 1);
		minigames->AddItem(std::make_shared<BoolCommandItem>("undeadnightmare"_J));
		minigames->AddItem(std::make_shared<ConditionalItem>("undeadnightmare"_J, std::make_shared<BoolCommandItem>("zombieslogging"_J)));
		minigames->AddItem(std::make_shared<ConditionalItem>("undeadnightmare"_J, std::make_shared<BoolCommandItem>("hardmode"_J)));
		
		auto misc = std::make_shared<Group>("Misc", ICON_LC_ELLIPSIS);
		misc->AddItem(std::make_shared<CommandItem>("mapeditor"_J));
		misc->AddItem(std::make_shared<BoolCommandItem>("disableguardzones"_J));
		misc->AddItem(std::make_shared<BoolCommandItem>("fasttrain"_J));
		misc->AddItem(std::make_shared<BoolCommandItem>("harrietsybau"_J));

		auto eventOverride = std::make_shared<Group>("Events", ICON_LC_CLOUD_SYNC, 1);
		eventOverride->AddItem(std::make_shared<BoolCommandItem>("eventoverrideenabled"_J));
		eventOverride->AddItem(std::make_shared<ConditionalItem>("eventoverrideenabled"_J, std::make_shared<ListCommandItem>("eventoverride"_J)));
		misc->AddItem(std::move(eventOverride));

		main->AddItem(std::move(poolCounter));
		main->AddItem(std::move(pedsGroup));
		main->AddItem(std::move(vehsGroup));
		main->AddItem(std::move(objsGroup));
		main->AddItem(std::move(minigames));
		main->AddItem(std::move(misc));

		shows->AddItem(std::make_shared<ImGuiItem>([] {
			RenderShowsMenu();
		}));

		map->AddItem(std::make_shared<BoolCommandItem>("removefow"_J));

		AddCategory(std::move(main));
		AddCategory(std::move(weather));
		AddCategory(std::move(spawners));
		AddCategory(std::move(shows));
		AddCategory(std::move(time));
		AddCategory(std::move(map));
	}

}
