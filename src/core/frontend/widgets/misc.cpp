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


		PushStyleVar(ImGuiStyleVar_WindowRounding, 8.f);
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
		PopStyleVar();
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
		float regionX   = availWidth ? availWidth : GetContentRegionAvail().x;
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
		PushStyleVar(ImGuiStyleVar_FramePadding, ImVec2(16, 8));
		bool out = InputTextWithHint("##SearchBox", Terminus::ICON_LC_SEARCH, searchBuffer, sizeof(searchBuffer), flags);
		PopStyleVar();
		return out;
	}
}

