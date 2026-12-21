#pragma once

#include "LuaImGuiLib.hpp"
#include "util/Singleton.hpp"

namespace Terminus::LuaJIT
{
	class LuaImGuiLibRegistry : public Singleton<LuaImGuiLibRegistry>
	{
		friend class Singleton<LuaImGuiLibRegistry>;

	private:
		LuaImGuiLibRegistry() noexcept = default;
		~LuaImGuiLibRegistry()         = default;

		LuaImGuiLibRegistry(const LuaImGuiLibRegistry&)            = delete;
		LuaImGuiLibRegistry(LuaImGuiLibRegistry&&)                 = delete;
		LuaImGuiLibRegistry& operator=(const LuaImGuiLibRegistry&) = delete;
		LuaImGuiLibRegistry& operator=(LuaImGuiLibRegistry&&)      = delete;

	public:
		static void AddLibrary(LuaImGuiLib* lib)
		{
			GetInstance().m_Libraries.push_back(lib);
		}

		static const std::vector<LuaImGuiLib*>& GetLibraries()
		{
			return GetInstance().m_Libraries;
		}

	private:
		std::vector<LuaImGuiLib*> m_Libraries{};
	};
}
