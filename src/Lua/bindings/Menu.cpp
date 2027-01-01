#include "../LuaLibrary.hpp"
#include "../LuaMenuEvent.hpp"
#include "../LuaModule.hpp"
#include "game/backend/Players.hpp"


namespace Terminus::LuaJIT
{
	class LuaMenuLib : public LuaLibrary
	{
		using LuaLibrary::LuaLibrary;

	public:
		void Register(sol::state& L) override
		{
			// clang-format off


			/*@terminus.enum eMenuEvent
			* field ScriptsReloaded<0> Event that triggers when __all__ Lua modules are reloaded.
			* field HwndProc<1> Event that triggers when a window procedure is called. Refer to [WNDPROC Win32 Apps](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nc-winuser-wndproc) for more information.
			* field PlayerJoin<2> Event that triggers when a player joins the session.
			* field PlayerLeave<3> Event that triggers when a player leaves the session.
			* field ScriptedGameEventReceived<4> Event that triggers when we receive a scripted game event over the network.
			* field ChatMessageReceived<5> Event that triggers when we receive a chat message over the network.
			* field ResourceStopped<6> Event that triggers when this Lua module's destructor is called _(unloaded, reloaded, suspended, etc.)_.
			* field MenuUnloaded<7> Event that triggers when the menu is unloaded.
			@*/
			L.new_enum("eMenuEvent",
				"ScriptsReloaded", eMenuEvent::ScriptsReloaded,
				"HwndProc", eMenuEvent::HwndProc,
				"PlayerJoin", eMenuEvent::PlayerJoin,
				"PlayerLeave", eMenuEvent::PlayerLeave,
				"ScriptedGameEventReceived", eMenuEvent::ScriptedGameEventReceived,
				"ChatMessageReceived", eMenuEvent::ChatMessageReceived,
				"ResourceStopped", eMenuEvent::ResourceStopped,
				"MenuUnloaded", eMenuEvent::MenuUnloaded
			);


			/*@terminus.table Menu
			* description
				The main bridge between Lua and the menu.
			@*/
			auto menu = L["Menu"].get_or_create<sol::table>();

			/*@terminus.function Menu.RegisterEventHandler
			* param event<eMenuEvent> The event to handle. See [eMenuEvent](lua://eMenuEvent)
			* param callback<function> The function to execute.
			* overload fun(event: 1, callback: fun(hWnd: integer, uMsg: integer, wParam: integer, lParam: integer))
			* overload fun(event: 2, callback: fun(playerName: string, playerId: integer))
			* overload fun(event: 3, callback: fun(playerName: string))
			* overload fun(event: 4, callback: fun(playerId: integer, eventArgs: { [integer]: integer }): boolean)
			* overload fun(event: 5, callback: fun(playerId: integer, chatMsg: string))
			@*/
			menu["RegisterEventHandler"] = [](int evnt, sol::protected_function func, sol::this_state s) {
				sol::state_view lua(s);
				if (auto mod = GetModuleFromLuaState(lua))
					mod->m_MenuEventCallbacks[static_cast<eMenuEvent>(evnt)].push_back(std::move(func));
			};

			/*@terminus.function Menu.GetSelectedPlayer
			* return Player player The currently selected player in the menu's player list.
			@*/
			menu["GetSelectedPlayer"] = []() {
				return Players::GetSelected();
			};

			/*@terminus.function Menu.UnloadThisModule Unloads the caller script.
			* 
			@*/
			menu["UnloadThisModule"] = [](sol::this_state s) {
				sol::state_view lua(s);
				if (auto mod = GetModuleFromLuaState(lua))
					mod->m_UnloadFromCode = true;
			};
		}
	};

	LuaMenuLib _LuaMenuLib;
}
