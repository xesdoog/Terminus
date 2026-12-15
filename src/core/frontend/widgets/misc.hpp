#pragma once

namespace ImGui
{
	void SameLineIfAvail(float itemwidth, float region);
	void Tooltip(const char* text, ImFont* font = nullptr, bool delayed = false, float textWrapWidth = -1);
	void TooltipIcon(const char* icon, const char* text, ImFont* font = nullptr);
	void HelpMarker(const char* text, ImFont* font = nullptr);
	void WarningMarker(const char* text, ImFont* font = nullptr);
	void ErrorMarker(const char* text, ImFont* font = nullptr);
	void TextCentered(const char* text, ImFont* font = nullptr, float availWidth = 0.0f);
}
