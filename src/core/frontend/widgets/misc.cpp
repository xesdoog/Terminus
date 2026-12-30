#include "misc.hpp"

#include "game/frontend/fonts/Fonts.hpp"
#include "game/frontend/fonts/IconDefs.hpp"
#include "util/Helpers.hpp"

namespace ImGui
{
	void SameLineIfAvail(float itemWidth, float region)
	{
		SameLine();
		if (region <= 0.f)
			region = GetContentRegionAvail().x;

		if (itemWidth >= region)
			NewLine();
	}

	void Tooltip(const char* text, ImFont* font, bool delayed, float textWrapWidth)
	{
		ImGuiHoveredFlags flags = ImGuiHoveredFlags_AllowWhenDisabled;

		if (delayed)
			flags |= ImGuiHoveredFlags_DelayNormal;

		if (!IsItemHovered(flags))
			return;


		SetNextWindowBgAlpha(0.848f);
		BeginTooltip();

		if (font)
			PushFont(font);
		PushTextWrapPos(textWrapWidth >= 0.f ? textWrapWidth : GetFontSize() * 30);
		Text(text);
		PopTextWrapPos();
		if (font)
			PopFont();

		EndTooltip();
	}

	void TooltipIcon(const char* icon, const char* text, ImFont* font)
	{
		SameLine();
		TextDisabled(icon);
		Tooltip(text, font, false);
	}

	void HelpMarker(const char* text, ImFont* font)
	{
		TooltipIcon(Terminus::ICON_LC_CIRCLE_QUESTION_MARK, text);
	}

	void WarningMarker(const char* text, ImFont* font)
	{
		ImGui::PushStyleColor(ImGuiCol_TextDisabled, ImVec4(0.5, 0.5, 0, 0.75));
		TooltipIcon(Terminus::ICON_LC_CIRCLE_EXCLAMATION_POINT, text);
		ImGui::PopStyleColor();
	}

	void ErrorMarker(const char* text, ImFont* font)
	{
		ImGui::PushStyleColor(ImGuiCol_TextDisabled, ImVec4(0.9, 0, 0, 0.75));
		TooltipIcon(Terminus::ICON_LC_CIRCLE_X, text);
		ImGui::PopStyleColor();
	}

	void TextCentered(const char* text, ImFont* font, float availWidth)
	{
		if (font)
			PushFont(font);
		float regionX   = availWidth > 0.f ? availWidth : GetContentRegionAvail().x;
		float textWidth = CalcTextSize(text).x;
		float textPosX  = (regionX - textWidth) * 0.5f;
		SetCursorPosX(textPosX > 0 ? textPosX : 0);
		Text(text);
		if (font)
			PopFont();
	}

	bool SearchBar(const char* label, char* searchBuffer, ImGuiInputTextFlags flags)
	{
		Terminus::Helpers::CharToLower(searchBuffer);
		PushStyleVar(ImGuiStyleVar_FramePadding, ImVec2(14, 6));
		bool out = InputTextWithHint(label, Terminus::ICON_LC_SEARCH, searchBuffer, sizeof(searchBuffer), flags);
		PopStyleVar();
		return out;
	}

	bool SelectableMultiline(const char* title, const char* text, bool selected, ImGuiSelectableFlags flags)
	{
		ImGuiStyle& style     = ImGui::GetStyle();
		ImDrawList* pDrawList = ImGui::GetWindowDrawList();
		float width           = ImGui::GetContentRegionAvail().x;

		ImGui::PushFont(Terminus::Fonts::g_ChatFont);
		float titleHeight = ImGui::GetTextLineHeight();
		ImGui::PopFont();

		ImGui::PushFont(Terminus::Fonts::g_ChildTitleFont);
		float tetHeight = ImGui::CalcTextSize(text, nullptr, false, width).y;
		ImGui::PopFont();

		float spacing     = 2.0f;
		float paddingY    = style.FramePadding.y;
		float totalHeight = paddingY + titleHeight + spacing + tetHeight + paddingY;
		ImVec2 pos        = ImGui::GetCursorScreenPos();

		bool clicked = ImGui::Selectable(std::format("##{}", title).c_str(), selected, flags, ImVec2(width, totalHeight));
		ImVec2 titlePos1(pos.x + style.FramePadding.x, pos.y + paddingY);
		ImVec2 titlePos2(pos.x + style.FramePadding.x, titlePos1.y + titleHeight + spacing);

		pDrawList->PushClipRect(pos, ImVec2(pos.x + width, pos.y + totalHeight), true);
		pDrawList->AddText(Terminus::Fonts::g_ChatFont,
			Terminus::Fonts::g_ChatFontSize,
			titlePos1,
			ImGui::GetColorU32(ImGuiCol_Text), title
		);
		pDrawList->AddText(Terminus::Fonts::g_ChildTitleFont,
			Terminus::Fonts::g_ChildTitleFontSize,
			titlePos2,
			ImGui::GetColorU32(ImGuiCol_TextDisabled),
			text,
			nullptr,
			width
		);
		pDrawList->PopClipRect();

		return clicked;
	}
}
