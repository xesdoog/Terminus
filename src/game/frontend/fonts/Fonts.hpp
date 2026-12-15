#pragma once

namespace Terminus::Fonts
{
	extern const uint8_t MainFont[78948];
	extern const uint8_t IconsFont[667471]; // Lucide Icons v1.91.0

	inline ImFont* g_DefaultFont   = nullptr;
	inline float g_DefaultFontSize = 18.5f;

	inline ImFont* g_OptionsFont   = nullptr;
	inline float g_OptionsFontSize = 17.0f;

	inline ImFont* g_ChildTitleFont   = nullptr;
	inline float g_ChildTitleFontSize = 15.0f;

	inline ImFont* g_ChatFont   = nullptr;
	inline float g_ChatFontSize = 24.0f;

	inline ImFont* g_OverlayFont   = nullptr;
	inline float g_OverlayFontSize = 30.0f;
}
