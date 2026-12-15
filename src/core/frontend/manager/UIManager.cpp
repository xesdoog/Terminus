#include "UIManager.hpp"

#include "core/commands/Commands.hpp"
#include "core/frontend/widgets/nav_item.hpp"
#include "core/frontend/widgets/misc.hpp"
#include "game/backend/FiberPool.hpp"
#include "game/backend/ScriptMgr.hpp"
#include "Lua/LuaMenuEvent.hpp"
#include "Lua/LuaMgr.hpp"

#include <imgui_internal.h>

namespace Terminus
{
	void UIManager::AddSubmenuImpl(std::shared_ptr<Submenu>&& submenu)
	{
		if (!m_ActiveSubmenu)
			m_ActiveSubmenu = submenu;

		m_Submenus.push_back(std::move(submenu));
	}

	void UIManager::SetActiveSubmenuImpl(const std::shared_ptr<Submenu> Submenu)
	{
		m_ActiveSubmenu = Submenu;
	}

	void UIManager::DrawImpl()
	{
		static float sidebarWidth = 100.0f;
		static float topbarHeight = 60.0f;
		static float fixedSpacing = 10.0f;
		auto cursorPos            = ImGui::GetCursorPos();
		const ImVec2 navItemSize(75.0f, 60.0f);

		if (ImGui::BeginChild("##submenus", ImVec2(sidebarWidth, ImGui::GetContentRegionAvail().y - 30.0f), ImGuiChildFlags_Borders))
		{
			ImGui::TextCentered("Terminus", nullptr, sidebarWidth);
			ImGui::Separator();
			ImGui::Spacing();

			const float accentWidth         = 5.0f;
			static float accentY            = 0.0f;
			static float accentHeight       = 0.0f;
			static float accentTargetY      = 0.0f;
			static float accentTargetHeight = 0.0f;

			if (accentTargetY)
			{
				ImDrawList* drawList  = ImGui::GetWindowDrawList();
				const ImVec2 childMin = ImGui::GetWindowPos();
				const ImVec2 childMax = childMin + ImGui::GetWindowSize();
				float speed           = ImGui::GetIO().DeltaTime * 12.0f;
				accentY               = ImLerp(accentY, accentTargetY, speed);
				accentHeight          = ImLerp(accentHeight, accentTargetHeight, speed);
				ImVec2 accentMin(childMin.x, accentY);
				ImVec2 accentMax(childMin.x + accentWidth, accentY + accentHeight);
				drawList->AddRectFilled(accentMin, accentMax, ImGui::GetColorU32(ImGuiCol_FrameBgActive), ImGui::GetStyle().FrameRounding);
			}

			float center = (ImGui::GetWindowSize().x - navItemSize.x) * 0.5f;
			for (const auto& submenu : m_Submenus)
			{
				bool selected = (m_ActiveSubmenu && submenu == m_ActiveSubmenu);
				ImGui::SetCursorPosX(center);
				if (ImGui::NavItem(submenu->m_Name.data(), submenu->m_Icon.data(), selected, navItemSize))
					SetActiveSubmenu(submenu);

				if (selected)
				{
					accentTargetY      = ImGui::GetItemRectMin().y;
					accentTargetHeight = navItemSize.y;
				}
			}
		}
		ImGui::EndChild();

		if (ImGui::Button(std::format("{} Unload", ICON_LC_LOG_OUT).c_str(), ImVec2(sidebarWidth, 0.f)))
		{
			if (ScriptMgr::CanTick())
			{
				FiberPool::Push([] {
					Commands::Shutdown();
					LuaJIT::LuaManager::DispatchMenuEvent<eMenuEvent::MenuUnloaded>();
					g_Running = false;
				});
			}
			else
			{
				g_Running = false;
			}
		}

		ImGui::SetCursorPos(ImVec2(cursorPos.x + sidebarWidth + fixedSpacing, cursorPos.y));
		if (m_ActiveSubmenu)
		{
			if (m_ActiveSubmenu->GetCategoryCount() == 1)
				m_ActiveSubmenu->DrawCategorySelectors(); // LuaScripts submenu doesn't have categories yet
			else
			{
				ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(1.5f, 1.5f));
				ImGui::BeginChild("##topBar", ImVec2(0, 60), ImGuiChildFlags_Borders, ImGuiWindowFlags_NoScrollbar);
				m_ActiveSubmenu->DrawCategorySelectors();
				ImGui::EndChild();
				ImGui::PopStyleVar();
				ImGui::SetCursorPosY(cursorPos.y + topbarHeight + fixedSpacing);
			}
		}

		ImGui::SetCursorPosX(cursorPos.x + sidebarWidth + fixedSpacing);
		if (ImGui::BeginChild("##options", ImVec2(), ImGuiChildFlags_None, ImGuiWindowFlags_NoBackground))
		{
			if (m_OptionsFont)
				ImGui::PushFont(m_OptionsFont);

			if (m_ActiveSubmenu)
				m_ActiveSubmenu->Draw();

			if (m_OptionsFont)
				ImGui::PopFont();
		}
		ImGui::EndChild();
	}

	std::shared_ptr<Submenu> UIManager::GetActiveSubmenuImpl()
	{
		return m_ActiveSubmenu;
	}

	std::shared_ptr<Category> UIManager::GetActiveCategoryImpl()
	{
		if (m_ActiveSubmenu)
			return m_ActiveSubmenu->GetActiveCategory();

		return nullptr;
	}
}
