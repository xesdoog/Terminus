#include "Items.hpp"
#include "core/commands/Command.hpp"
#include "core/commands/Commands.hpp"
#include "game/backend/FiberPool.hpp"
#include "game/frontend/Menu.hpp"
#include "game/frontend/fonts/Fonts.hpp"
#include "game/frontend/fonts/IconDefs.hpp"
#include "core/frontend/widgets/misc.hpp"

namespace Terminus
{
	Group::Group(const std::string& name, int items_per_row) :
	    Group(name, ICON_LC_LAYOUT_LIST, items_per_row)
	{
	}

	Group::Group(const std::string& name, const std::string& icon, int items_per_row) :
	    m_ItemsPerRow(items_per_row)
	{
		if (name.empty())
			m_Name = "";
		else
			m_Name = icon + " " + name;
	}

	void Group::Draw()
	{
		if (ImGui::BeginChild((m_Name + "##groupScroll").c_str(), ImVec2(), ImGuiChildFlags_Borders | ImGuiChildFlags_AlwaysAutoResize | ImGuiChildFlags_AutoResizeY))
		{
			if (!m_Name.empty())
			{
				ImGui::TextCentered(m_Name.c_str(), Fonts::g_ChildTitleFont);
				ImGui::Separator();
				ImGui::Spacing();
			}

			if (!m_MaxSeenWidth)
			{
				for (const auto& item : m_Items)
				{
					if (!item->WantsSameWidth())
						continue;

					if (auto width = item->GetRealWidth(); width > m_MaxSeenWidth)
						m_MaxSeenWidth = std::clamp(0.f, width, 180.f);
				}
			}

			const float groupSize = m_MaxSeenWidth + ImGui::GetStyle().ItemSpacing.x;
			int item_count        = 0;

			ImGui::BeginGroup();
			for (auto& item : m_Items)
			{
				if (item->WantsSameWidth() && m_MaxSeenWidth)
					item->SetWidth(m_MaxSeenWidth);

				item->Draw();
				item_count++;

				if (m_ItemsPerRow != -1 && item_count % m_ItemsPerRow == 0)
				{
					ImGui::EndGroup();
					ImGui::SameLineIfAvail(groupSize);
					ImGui::BeginGroup();
				}
			}
			ImGui::EndGroup();
			ImGui::EndChild();
		}
	}
}