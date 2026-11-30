#pragma once

#include "../LuaLibrary.hpp"
#include "../LuaModule.hpp"


namespace Terminus::LuaJIT
{
	class LuaImGuiStyleLib : public LuaLibrary
	{
		using LuaLibrary::LuaLibrary;

	public:
		// clang-format off
		void Register(sol::state& L) override
		{
			/*@terminus.table ImGuiStyle
			* field FontSizeBase<number> Current base font size before external global factors are applied. Use PushFont(NULL, size) to modify. Use ImGui::GetFontSize() to obtain scaled value.
			* field FontScaleMain<number> Main global scale factor. May be set by application once, or exposed to end-user.
			* field FontScaleDpi<number> Additional global scale factor from viewport/monitor contents scale. When io.ConfigDpiScaleFonts is enabled, this is automatically overwritten when changing monitor DPI.
			* field Alpha<number> Global alpha applies to everything in Dear ImGui.
			* field DisabledAlpha<number> Additional alpha multiplier applied by BeginDisabled(). Multiply over current value of Alpha.
			* field WindowPadding<Vector2> Padding within a window.
			* field WindowRounding<number> Radius of window corners rounding. Set to 0.0f to have rectangular windows. Large values tend to lead to variety of artifacts and are not recommended.
			* field WindowBorderSize<number> Thickness of border around windows. Generally set to 0.0f or 1.0f. (Other values are not well tested and more CPU/GPU costly).
			* field WindowBorderHoverPadding<number> Hit-testing extent outside/inside resizing border. Also extend determination of hovered window. Generally meaningfully larger than WindowBorderSize to make it easy to reach borders.
			* field WindowMinSize<Vector2> Minimum window size. This is a global setting. If you want to constrain individual windows, use SetNextWindowSizeConstraints().
			* field WindowTitleAlign<Vector2> Alignment for title bar text. Defaults to (0.0f,0.5f) for left-aligned,vertically centered.
			* field WindowMenuButtonPosition<any> Side of the collapsing/docking button in the title bar (None/Left/Right). Defaults to ImGuiDir_Left.
			* field ChildRounding<number> Radius of child window corners rounding. Set to 0.0f to have rectangular windows.
			* field ChildBorderSize<number> Thickness of border around child windows. Generally set to 0.0f or 1.0f. (Other values are not well tested and more CPU/GPU costly).
			* field PopupRounding<number> Radius of popup window corners rounding. (Note that tooltip windows use WindowRounding)
			* field PopupBorderSize<number> Thickness of border around popup/tooltip windows. Generally set to 0.0f or 1.0f. (Other values are not well tested and more CPU/GPU costly).
			* field FramePadding<Vector2> Padding within a framed rectangle (used by most widgets).
			* field FrameRounding<number> Radius of frame corners rounding. Set to 0.0f to have rectangular frame (used by most widgets).
			* field FrameBorderSize<number> Thickness of border around frames. Generally set to 0.0f or 1.0f. (Other values are not well tested and more CPU/GPU costly).
			* field ItemSpacing<Vector2> Horizontal and vertical spacing between widgets/lines.
			* field ItemInnerSpacing<Vector2> Horizontal and vertical spacing between within elements of a composed widget (e.g. a slider and its label).
			* field CellPadding<Vector2> Padding within a table cell. Cellpadding.x is locked for entire table. CellPadding.y may be altered between different rows.
			* field TouchExtraPadding<Vector2> Expand reactive bounding box for touch-based system where touch position is not accurate enough. Unfortunately we don't sort widgets so priority on overlap will always be given to the first widget. So don't grow this too much!
			* field IndentSpacing<number> Horizontal indentation when e.g. entering a tree node. Generally == (FontSize + FramePadding.x*2).
			* field ColumnsMinSpacing<number> Minimum horizontal spacing between two columns. Preferably > (FramePadding.x + 1).
			* field ScrollbarSize<number> Width of the vertical scrollbar, Height of the horizontal scrollbar.
			* field ScrollbarRounding<number> Radius of grab corners for scrollbar.
			* field ScrollbarPadding<number> Padding of scrollbar grab within its frame (same for both axises).
			* field GrabMinSize<number> Minimum width/height of a grab box for slider/scrollbar.
			* field GrabRounding<number> Radius of grabs corners rounding. Set to 0.0f to have rectangular slider grabs.
			* field LogSliderDeadzone<number> The size in pixels of the dead-zone around zero on logarithmic sliders that cross zero.
			* field ImageBorderSize<number> Thickness of border around Image() calls.
			* field TabRounding<number> Radius of upper corners of a tab. Set to 0.0f to have rectangular tabs.
			* field TabBorderSize<number> Thickness of border around tabs.
			* field TabMinWidthBase<number> Minimum tab width, to make tabs larger than their contents. TabBar buttons are not affected.
			* field TabMinWidthShrink<number> Minimum tab width after shrinking, when using ImGuiTabBarFlags_FittingPolicyMixed policy.
			* field TabCloseButtonMinWidthSelected<number> -1: always visible. 0.0f: visible when hovered. >0.0f: visible when hovered if minimum width.
			* field TabCloseButtonMinWidthUnselected<number> -1: always visible. 0.0f: visible when hovered. >0.0f: visible when hovered if minimum width. FLT_MAX: never show close button when unselected.
			* field TabBarBorderSize<number> Thickness of tab-bar separator, which takes on the tab active color to denote focus.
			* field TabBarOverlineSize<number> Thickness of tab-bar overline, which highlights the selected tab-bar.
			* field TableAngledHeadersAngle<number> Angle of angled headers (supported values range from -50.0f degrees to +50.0f degrees).
			* field TableAngledHeadersTextAlign<Vector2> 
			* field TreeLinesFlags<any> Default way to draw lines connecting TreeNode hierarchy. ImGuiTreeNodeFlags_DrawLinesNone or ImGuiTreeNodeFlags_DrawLinesFull or ImGuiTreeNodeFlags_DrawLinesToNodes.
			* field TreeLinesSize<number> Thickness of outlines when using ImGuiTreeNodeFlags_DrawLines.
			* field TreeLinesRounding<number> Radius of lines connecting child nodes to the vertical line.
			* field ColorButtonPosition<any> Side of the color button in the ColorEdit4 widget (left/right). Defaults to ImGuiDir_Right.
			* field ButtonTextAlign<Vector2> Alignment of button text when button is larger than text. Defaults to (0.5f, 0.5f) (centered).
			* field SelectableTextAlign<Vector2> Alignment of selectable text. Defaults to (0.0f, 0.0f) (top-left aligned). It's generally important to keep this left-aligned if you want to lay multiple items on a same line.
			* field SeparatorTextBorderSize<number> Thickness of border in SeparatorText()
			* field SeparatorTextAlign<Vector2> Alignment of text within the separator. Defaults to (0.0f, 0.5f) (left aligned, center).
			* field SeparatorTextPadding<Vector2> Horizontal offset of text from each edge of the separator + spacing on other axis. Generally small values. .y is recommended to be == FramePadding.y.
			* field DisplayWindowPadding<Vector2> Apply to regular windows: amount which we enforce to keep visible when moving near edges of your screen.
			* field DisplaySafeAreaPadding<Vector2> Apply to every windows, menus, popups, tooltips: amount where we avoid displaying contents. Adjust if you cannot see the edges of your screen (e.g. on a TV where scaling has not been configured).
			* field MouseCursorScale<number> Scale software rendered mouse cursor (when io.MouseDrawCursor is enabled). We apply per-monitor DPI scaling over this scale. May be removed later.
			* field AntiAliasedLines<any> Enable anti-aliased lines/borders. Disable if you are really tight on CPU/GPU. Latched at the beginning of the frame (copied to ImDrawList).
			* field AntiAliasedLinesUseTex<any> Enable anti-aliased lines/borders using textures where possible. Require backend to render with bilinear filtering (NOT point/nearest filtering). Latched at the beginning of the frame (copied to ImDrawList).
			* field AntiAliasedFill<any> Enable anti-aliased edges around filled shapes (rounded rectangles, circles, etc.). Disable if you are really tight on CPU/GPU. Latched at the beginning of the frame (copied to ImDrawList).
			* field CurveTessellationTol<number> Tessellation tolerance when using PathBezierCurveTo() without a specific number of segments. Decrease for highly tessellated curves (higher quality, more polygons), increase to reduce quality.
			* field CircleTessellationMaxError<number> Maximum error (in pixels) allowed when using AddCircle()/AddCircleFilled() or drawing rounded corner rectangles with no explicit segment count specified. Decrease for higher quality but more geometry.
			@*/
			L.new_usertype<ImGuiStyle>("ImGuiStyle",sol::no_constructor,
				"FontSizeBase", sol::readonly(&ImGuiStyle::FontSizeBase),
				"FontScaleMain", sol::readonly(&ImGuiStyle::FontScaleMain),
				"FontScaleDpi", sol::readonly(&ImGuiStyle::FontScaleDpi),
				"Alpha", sol::readonly(&ImGuiStyle::Alpha),
				"DisabledAlpha", sol::readonly(&ImGuiStyle::DisabledAlpha),
				"WindowPadding", sol::readonly(&ImGuiStyle::WindowPadding),
				"WindowRounding", sol::readonly(&ImGuiStyle::WindowRounding),
				"WindowBorderSize", sol::readonly(&ImGuiStyle::WindowBorderSize),
				"WindowBorderHoverPadding", sol::readonly(&ImGuiStyle::WindowBorderHoverPadding),
				"WindowMinSize", sol::readonly(&ImGuiStyle::WindowMinSize),
				"WindowTitleAlign", sol::readonly(&ImGuiStyle::WindowTitleAlign),
				"WindowMenuButtonPosition", sol::readonly(&ImGuiStyle::WindowMenuButtonPosition),
				"ChildRounding", sol::readonly(&ImGuiStyle::ChildRounding),
				"ChildBorderSize", sol::readonly(&ImGuiStyle::ChildBorderSize),
				"PopupRounding", sol::readonly(&ImGuiStyle::PopupRounding),
				"PopupBorderSize", sol::readonly(&ImGuiStyle::PopupBorderSize),
				"FramePadding", sol::readonly(&ImGuiStyle::FramePadding),
				"FrameRounding", sol::readonly(&ImGuiStyle::FrameRounding),
				"FrameBorderSize", sol::readonly(&ImGuiStyle::FrameBorderSize),
				"ItemSpacing", sol::readonly(&ImGuiStyle::ItemSpacing),
				"ItemInnerSpacing", sol::readonly(&ImGuiStyle::ItemInnerSpacing),
				"CellPadding", sol::readonly(&ImGuiStyle::CellPadding),
				"TouchExtraPadding", sol::readonly(&ImGuiStyle::TouchExtraPadding),
				"IndentSpacing", sol::readonly(&ImGuiStyle::IndentSpacing),
				"ColumnsMinSpacing", sol::readonly(&ImGuiStyle::ColumnsMinSpacing),
				"ScrollbarSize", sol::readonly(&ImGuiStyle::ScrollbarSize),
				"ScrollbarRounding", sol::readonly(&ImGuiStyle::ScrollbarRounding),
				"ScrollbarPadding", sol::readonly(&ImGuiStyle::ScrollbarPadding),
				"GrabMinSize", sol::readonly(&ImGuiStyle::GrabMinSize),
				"GrabRounding", sol::readonly(&ImGuiStyle::GrabRounding),
				"LogSliderDeadzone", sol::readonly(&ImGuiStyle::LogSliderDeadzone),
				"ImageBorderSize", sol::readonly(&ImGuiStyle::ImageBorderSize),
				"TabRounding", sol::readonly(&ImGuiStyle::TabRounding),
				"TabBorderSize", sol::readonly(&ImGuiStyle::TabBorderSize),
				"TabMinWidthBase", sol::readonly(&ImGuiStyle::TabMinWidthBase),
				"TabMinWidthShrink", sol::readonly(&ImGuiStyle::TabMinWidthShrink),
				"TabCloseButtonMinWidthSelected", sol::readonly(&ImGuiStyle::TabCloseButtonMinWidthSelected),
				"TabCloseButtonMinWidthUnselected", sol::readonly(&ImGuiStyle::TabCloseButtonMinWidthUnselected),
				"TabBarBorderSize", sol::readonly(&ImGuiStyle::TabBarBorderSize),
				"TabBarOverlineSize", sol::readonly(&ImGuiStyle::TabBarOverlineSize),
				"TableAngledHeadersAngle", sol::readonly(&ImGuiStyle::TableAngledHeadersAngle),
				"TableAngledHeadersTextAlign", sol::readonly(&ImGuiStyle::TableAngledHeadersTextAlign),
				"TreeLinesFlags", sol::readonly(&ImGuiStyle::TreeLinesFlags),
				"TreeLinesSize", sol::readonly(&ImGuiStyle::TreeLinesSize),
				"TreeLinesRounding", sol::readonly(&ImGuiStyle::TreeLinesRounding),
				"ColorButtonPosition", sol::readonly(&ImGuiStyle::ColorButtonPosition),
				"ButtonTextAlign", sol::readonly(&ImGuiStyle::ButtonTextAlign),
				"SelectableTextAlign", sol::readonly(&ImGuiStyle::SelectableTextAlign),
				"SeparatorTextBorderSize", sol::readonly(&ImGuiStyle::SeparatorTextBorderSize),
				"SeparatorTextAlign", sol::readonly(&ImGuiStyle::SeparatorTextAlign),
				"SeparatorTextPadding", sol::readonly(&ImGuiStyle::SeparatorTextPadding),
				"DisplayWindowPadding", sol::readonly(&ImGuiStyle::DisplayWindowPadding),
				"DisplaySafeAreaPadding", sol::readonly(&ImGuiStyle::DisplaySafeAreaPadding),
				"MouseCursorScale", sol::readonly(&ImGuiStyle::MouseCursorScale),
				"AntiAliasedLines", sol::readonly(&ImGuiStyle::AntiAliasedLines),
				"AntiAliasedLinesUseTex", sol::readonly(&ImGuiStyle::AntiAliasedLinesUseTex),
				"AntiAliasedFill", sol::readonly(&ImGuiStyle::AntiAliasedFill),
				"CurveTessellationTol", sol::readonly(&ImGuiStyle::CurveTessellationTol),
				"CircleTessellationMaxError", sol::readonly(&ImGuiStyle::CircleTessellationMaxError)
			);
		}
	};

	LuaImGuiStyleLib _LuaImGuiStyleLib;
}
