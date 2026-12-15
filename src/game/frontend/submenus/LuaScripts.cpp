#include "LuaScripts.hpp"
#include "Lua/LuaMgr.hpp"
#include "Lua/LuaModule.hpp"
#include "game/frontend/items/Items.hpp"
#include "game/frontend/fonts/IconDefs.hpp"

#include <imgui_internal.h>

// TODO: This is just a test UI. Eventually we will expose a high level API (submenus, categories, commands, items, etc.)

namespace Terminus::Submenus
{
	static std::shared_ptr<LuaJIT::LuaModule> selectedModule;

	LuaScripts::LuaScripts() :
	    Submenu::Submenu("Lua Scripts", ICON_LC_CODE)
	{
		auto scripts = std::make_shared<Category>("Scripts");
		scripts->AddItem(std::make_shared<ImGuiItem>([] {
			ImGui::PushStyleVar(ImGuiStyleVar_ChildRounding, 0.f);
			ImGui::BeginChild("##scriptLst", ImVec2(100.f, 0.f), ImGuiChildFlags_ResizeX, ImGuiWindowFlags_NoBackground);
			LuaJIT::LuaManager::ForEach([](std::shared_ptr<LuaJIT::LuaModule>& m) {
				if (m->GetLoadState() == LuaJIT::LuaModule::RUNNING)
				{
					if (ImGui::Selectable(m->GetName().data(), (selectedModule && m == selectedModule)))
						selectedModule = m;
				}
			});
			ImGui::EndChild();

			ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, ImVec2());
			ImGui::SameLine();
			ImGui::SeparatorEx(ImGuiSeparatorFlags_Vertical, 3.0f);
			ImGui::PopStyleVar(2);
			ImGui::SameLine();

			ImGui::SetNextWindowBgAlpha(0.0f);
			ImGui::BeginChild("##scriptCb");
			if (selectedModule && selectedModule->GetLoadState() == LuaJIT::LuaModule::RUNNING)
			{
				auto& cb = selectedModule->m_GuiCallback;
				if (!cb.valid())
					ImGui::TextWrapped("This module has no GUI to draw.");
				else
					selectedModule->DrawGuiCallback(cb);
			}
			ImGui::EndChild();
		}));

		AddCategory(std::move(scripts));
	}
}
