#include "Menu.hpp"

#include "core/commands/BoolCommand.hpp"
#include "core/frontend/manager/UIManager.hpp"
#include "core/renderer/Renderer.hpp"
#include "game/frontend/fonts/Fonts.hpp"
#include "game/pointers/Pointers.hpp"
#include "submenus/Debug.hpp"
#include "submenus/Network.hpp"
#include "submenus/Players.hpp"
#include "submenus/Self.hpp"
#include "submenus/Settings.hpp"
#include "submenus/Teleport.hpp"
#include "submenus/World.hpp"
#include "submenus/Recovery.hpp"
#include "submenus/LuaScripts.hpp"
#include "Fonts/IconDefs.hpp"

namespace Terminus
{

	namespace Features
	{
		BoolCommand _MoveableWindow("moveablewindow", "Movable Window", "Allows you to drag and move the menu.");
		BoolCommand _ResizeableWindow("resizeablewindow", "Resizable Window", "Allows you to drag the edge of the menu to resize it.");
	}

	static void MergeIcons(ImGuiIO& io, const uint8_t* fontData, int fontSize, float sizePixels)
	{
		ImFontConfig cfg;
		cfg.MergeMode        = true;
		cfg.PixelSnapH       = true;
		cfg.GlyphMinAdvanceX = 16.0f;
		cfg.GlyphOffset.y    = 3.0f;

		std::string name = std::format("LucideIcons {:.1f} px", sizePixels);
		strcpy(cfg.Name, name.c_str());
		static const ImWchar ranges[] = {ICON_MIN_LC, ICON_MAX_LC, 0};
		io.Fonts->AddFontFromMemoryCompressedTTF(fontData, fontSize, sizePixels, &cfg, ranges);
	}

	void Menu::Init()
	{
		SetupFonts();
		SetupStyle();

		// Arguably the only place this file should be edited at for more menus
		UIManager::AddSubmenu(std::make_shared<Submenus::Self>());
		UIManager::AddSubmenu(std::make_shared<Submenus::Teleport>());
		UIManager::AddSubmenu(std::make_shared<Submenus::Network>());
		UIManager::AddSubmenu(std::make_shared<Submenus::Players>());
		UIManager::AddSubmenu(std::make_shared<Submenus::World>());
		UIManager::AddSubmenu(std::make_shared<Submenus::Recovery>());
		UIManager::AddSubmenu(std::make_shared<Submenus::Settings>());
		UIManager::AddSubmenu(std::make_shared<Submenus::LuaScripts>());
		UIManager::AddSubmenu(std::make_shared<Submenus::Debug>());

		Renderer::AddRendererCallBack(
		    [&] {
			    if (!GUI::IsOpen())
				    return;

				int flags = ImGuiWindowFlags_NoDecoration;
			    if (!Features::_MoveableWindow.GetState())
				    flags |= ImGuiWindowFlags_NoMove;

			    if (Features::_ResizeableWindow.GetState())
				    flags &= ~ImGuiWindowFlags_NoResize;

				const ImVec2 minSz((*Pointers.ScreenResX / 4.0), (*Pointers.ScreenResY / 2.5));
				const ImVec2 maxSz((*Pointers.ScreenResX / 1.8), (*Pointers.ScreenResY - 1));

			    ImGui::SetNextWindowSizeConstraints(minSz, maxSz);
			    ImGui::SetNextWindowSize(ImVec2((*Pointers.ScreenResX / 2.9), (*Pointers.ScreenResY / 1.5)), ImGuiCond_FirstUseEver);
			    ImGui::PushFont(Fonts::g_DefaultFont);
			    ImGui::PushStyleColor(ImGuiCol_WindowBg, IM_COL32(25, 25, 35, 255));
			    if (ImGui::Begin("Terminus", nullptr, flags))
			    {
				    UIManager::Draw();
				    ImGui::End();
			    }
			    ImGui::PopStyleColor();
			    ImGui::PopFont();
		    },
		    -1);
	}

	void Menu::SetupStyle()
	{
		ImGuiStyle& style = ImGui::GetStyle();

		style.Colors[ImGuiCol_Text]         = ImVec4(0.90f, 0.90f, 0.90f, 1.00f);
		style.Colors[ImGuiCol_TextDisabled] = ImVec4(0.50f, 0.50f, 0.50f, 1.00f);

		style.Colors[ImGuiCol_WindowBg] = ImVec4(0.10f, 0.10f, 0.12f, 1.00f);
		style.Colors[ImGuiCol_ChildBg]  = ImVec4(0.12f, 0.12f, 0.14f, 1.00f);
		style.Colors[ImGuiCol_PopupBg]  = ImVec4(0.08f, 0.08f, 0.10f, 0.95f);

		style.Colors[ImGuiCol_Border]         = ImVec4(0.28f, 0.28f, 0.28f, 0.25f);
		style.Colors[ImGuiCol_FrameBg]        = ImVec4(0.18f, 0.18f, 0.20f, 1.00f);
		style.Colors[ImGuiCol_FrameBgHovered] = ImVec4(0.35f, 0.40f, 0.50f, 0.75f);
		style.Colors[ImGuiCol_FrameBgActive]  = ImVec4(0.45f, 0.50f, 0.60f, 0.85f);

		style.Colors[ImGuiCol_Button]        = ImVec4(0.40f, 0.25f, 0.50f, 1.00f);
		style.Colors[ImGuiCol_ButtonHovered] = ImVec4(0.50f, 0.35f, 0.60f, 1.00f);
		style.Colors[ImGuiCol_ButtonActive]  = ImVec4(0.60f, 0.45f, 0.75f, 1.00f);

		style.Colors[ImGuiCol_TitleBg]          = ImVec4(0.08f, 0.08f, 0.10f, 1.00f);
		style.Colors[ImGuiCol_TitleBgActive]    = ImVec4(0.10f, 0.12f, 0.14f, 1.00f);
		style.Colors[ImGuiCol_TitleBgCollapsed] = ImVec4(0.05f, 0.05f, 0.06f, 1.00f);

		style.Colors[ImGuiCol_Tab]        = ImVec4(0.25f, 0.20f, 0.45f, 0.85f);
		style.Colors[ImGuiCol_TabHovered] = ImVec4(0.35f, 0.30f, 0.65f, 0.85f);
		style.Colors[ImGuiCol_TabActive]  = ImVec4(0.40f, 0.35f, 0.75f, 1.00f);

		style.Colors[ImGuiCol_Header]        = ImVec4(0.20f, 0.25f, 0.35f, 1.00f);
		style.Colors[ImGuiCol_HeaderHovered] = ImVec4(0.35f, 0.40f, 0.50f, 1.00f);
		style.Colors[ImGuiCol_HeaderActive]  = ImVec4(0.45f, 0.50f, 0.60f, 1.00f);

		style.Colors[ImGuiCol_PlotLines]            = ImVec4(0.80f, 0.80f, 0.00f, 0.00f);
		style.Colors[ImGuiCol_PlotLinesHovered]     = ImVec4(1.00f, 0.85f, 0.00f, 1.00f);
		style.Colors[ImGuiCol_PlotHistogram]        = ImVec4(0.90f, 0.70f, 0.20f, 1.00f);
		style.Colors[ImGuiCol_PlotHistogramHovered] = ImVec4(1.00f, 0.80f, 0.40f, 1.00f);

		style.GrabRounding = style.FrameRounding = style.ChildRounding = style.WindowRounding = 8.0f;
	}

	void Menu::SetupFonts()
	{
		auto& IO         = ImGui::GetIO();
		auto file_path   = std::filesystem::path(std::getenv("appdata")) / "Terminus" / "imgui.ini";
		static auto path = file_path.string();
		IO.IniFilename   = path.c_str();
		IO.LogFilename   = NULL;

		ImFontConfig FontCfg{};
		FontCfg.FontDataOwnedByAtlas = false;
		FontCfg.PixelSnapH           = true;
		FontCfg.OversampleH          = 2;
		FontCfg.OversampleV          = 2;
		strcpy(FontCfg.Name, "Main Font");

		IO.Fonts->Clear();
		const auto fontData = const_cast<std::uint8_t*>(Fonts::MainFont);
		const auto iconData = const_cast<std::uint8_t*>(Fonts::IconsFont);

		auto fontSize = sizeof(Fonts::MainFont);
		auto iconSize = sizeof(Fonts::IconsFont);

		Fonts::g_DefaultFont = IO.Fonts->AddFontFromMemoryTTF(fontData, fontSize, Fonts::g_DefaultFontSize, &FontCfg);
		MergeIcons(IO, iconData, iconSize, Fonts::g_DefaultFontSize);

		Fonts::g_OptionsFont = IO.Fonts->AddFontFromMemoryTTF(fontData, fontSize, Fonts::g_OptionsFontSize, &FontCfg);
		MergeIcons(IO, iconData, iconSize, Fonts::g_OptionsFontSize);

		Fonts::g_ChildTitleFont = IO.Fonts->AddFontFromMemoryTTF(fontData, fontSize, Fonts::g_ChildTitleFontSize, &FontCfg);
		MergeIcons(IO, iconData, iconSize, Fonts::g_ChildTitleFontSize);

		Fonts::g_ChatFont = IO.Fonts->AddFontFromMemoryTTF(fontData, fontSize, Fonts::g_ChatFontSize, &FontCfg);
		MergeIcons(IO, iconData, iconSize, Fonts::g_ChatFontSize);

		Fonts::g_OverlayFont = IO.Fonts->AddFontFromMemoryTTF(fontData, fontSize, Fonts::g_OverlayFontSize, &FontCfg);
		MergeIcons(IO, iconData, iconSize, Fonts::g_OverlayFontSize);

		IO.FontDefault = Fonts::g_DefaultFont;
		IO.Fonts->AddFontDefault(&FontCfg);
		IO.Fonts->Build();

		UIManager::SetOptionsFont(Fonts::g_OptionsFont);
		Renderer::SetFontsUpdated();
	}
}
