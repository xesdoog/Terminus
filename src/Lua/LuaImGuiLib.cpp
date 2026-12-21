#include "LuaImGuiLib.hpp"
#include "LuaImGuiLibRegistry.hpp"

namespace Terminus::LuaJIT
{
	LuaImGuiLib::LuaImGuiLib()
	{
		LuaImGuiLibRegistry::AddLibrary(this);
	}
}
