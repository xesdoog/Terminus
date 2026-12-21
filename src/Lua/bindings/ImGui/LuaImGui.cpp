#include "../../LuaLibrary.hpp"
#include "../../LuaModule.hpp"
#include "../../LuaImGuiLibRegistry.hpp"

namespace Terminus::LuaJIT
{
	class LuaImGuiBase : public LuaLibrary
	{
		using LuaLibrary::LuaLibrary;

	public:
		void Register(sol::state& L) override
		{
			/*@terminus.table ImGui
			* description: 
				An API that exposes some of ImGui's widgets and functions.
			@*/
			auto imgui = L["ImGui"].get_or_create<sol::table>();
			for (auto* lib : LuaImGuiLibRegistry::GetLibraries())
				lib->Bind(imgui);
		}
	};

	LuaImGuiBase _LuaImGuiBase;
}
