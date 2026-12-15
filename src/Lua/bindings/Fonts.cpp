#include "../LuaLibrary.hpp"
#include "../LuaModule.hpp"
#include "game/frontend/fonts/Fonts.hpp"

namespace Terminus::LuaJIT
{
	class LuaFontsLib : public LuaLibrary
	{
		using LuaLibrary::LuaLibrary;

	public:
		void Register(sol::state& L) override
		{
			// clang-format off

			std::unordered_map<std::string, ImFont*> fonts = {
				{"Default",    Terminus::Fonts::g_DefaultFont},
				{"Options",    Terminus::Fonts::g_OptionsFont},
				{"ChildTitle", Terminus::Fonts::g_ChildTitleFont},
				{"Chat",       Terminus::Fonts::g_ChatFont},
				{"Overlay",    Terminus::Fonts::g_OverlayFont}
			};

			L.new_usertype<ImFont>("ImFont", sol::no_constructor);

			/*@terminus.table Fonts
			* description
				A readonly table that stores pointers to Terminus's fonts. Used in `ImGui.PushFont`

			* field Default<userdata>
			* field Options<userdata>
			* field ChildTitle<userdata>
			* field Chat<userdata>
			* field Overlay<userdata> The biggest available font.
			@*/
			auto fontsTable  = L.create_named_table("Fonts");
			auto mt          = L.create_table();
			mt["__index"]    = fonts;
			mt["__newindex"] = [](sol::this_state s) {
				sol::state_view lua(s);
				luaL_error(lua, "Attempt to modify a read-only table!");
			};
			fontsTable[sol::metatable_key] = mt;
		};
	};

	LuaFontsLib _LuaFontsLib;
}