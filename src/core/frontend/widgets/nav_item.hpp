#pragma once
#include "game/frontend/fonts/IconDefs.hpp"
#include "game/frontend/fonts/Fonts.hpp"

namespace ImGui
{
	inline bool NavItem(const char* label, const char* icon = nullptr, bool selected = false, ImVec2 frameSize = {80.0f, 55.0f})
	{
		if (!icon)
			icon = Terminus::ICON_LC_IMAGE;

		ImGuiStyle& style  = GetStyle();
		const bool clicked = InvisibleButton(std::format("##{}", label).c_str(), frameSize);
		const bool hovered = IsItemHovered();
		const bool active  = IsItemActive();

		const ImVec2 pos  = GetItemRectMin();
		const ImVec2 max  = GetItemRectMax();
		const ImVec2 size = ImVec2(max.x - pos.x, max.y - pos.y);

		ImDrawList* drawList = GetWindowDrawList();

		if (selected || hovered || active)
		{
			const ImGuiCol col = selected ? ImGuiCol_HeaderActive : active ? ImGuiCol_HeaderActive : ImGuiCol_HeaderHovered;
			drawList->AddRectFilled(pos, max, GetColorU32(col), style.FrameRounding);
		}

		const ImU32 textCol = GetColorU32(ImGuiCol_Text);

		PushFont(Terminus::Fonts::g_ChatFont);
		const ImVec2 iconSize = CalcTextSize(icon);
		PopFont();

		const ImVec2 iconPos(pos.x + (size.x - iconSize.x) * 0.5f, pos.y + 8.0f);
		drawList->AddText(Terminus::Fonts::g_ChatFont, Terminus::Fonts::g_ChatFontSize, iconPos, textCol, icon);

		PushFont(Terminus::Fonts::g_ChildTitleFont);
		const ImVec2 labelSize = CalcTextSize(label);
		PopFont();

		const ImVec2 labelPos(pos.x + (size.x - labelSize.x) * 0.5f, iconPos.y + iconSize.y + 8.0f);
		drawList->AddText(Terminus::Fonts::g_ChildTitleFont, Terminus::Fonts::g_ChildTitleFontSize, labelPos, textCol, label);

		return clicked;
	}
}
