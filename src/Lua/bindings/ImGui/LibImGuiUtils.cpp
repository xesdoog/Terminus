#include "../../LuaImGuiLib.hpp"
#include "../../LuaModule.hpp"
#include "core/frontend/widgets/misc.hpp"

namespace Terminus::LuaJIT
{
	class LuaImGuiUtils : public LuaImGuiLib
	{
		using LuaImGuiLib::LuaImGuiLib;

	public:
		void Bind(sol::table& imguiTable) override
		{
			/*@terminus.function ImGui.IsItemHovered
			* param flags<integer?> Optional [ImGuiHoveredFlags](ImGuiHoveredFlags)
			* return boolean
			@*/
			imguiTable["IsItemHovered"] = [](sol::optional<int> flags) {
				return ImGui::IsItemHovered(static_cast<ImGuiHoveredFlags>(flags.value_or(0)));
			};

			/*@terminus.function ImGui.IsItemClicked
			* param mouseBtn<integer?> 0: "left" | 1: "right" | 2: "middle"
			* return boolean
			@*/
			imguiTable["IsItemClicked"] = [](sol::optional<int> mouseBtn) {
				return ImGui::IsItemClicked(static_cast<ImGuiMouseButton>(mouseBtn.value_or(0)));
			};

			/*@terminus.function ImGui.IsItemActive
			* return boolean
			@*/
			imguiTable["IsItemActive"] = []() {
				return ImGui::IsItemActive();
			};

			/*@terminus.function ImGui.IsItemFocused
			* return boolean
			@*/
			imguiTable["IsItemFocused"] = []() {
				return ImGui::IsItemActive();
			};

			/*@terminus.function ImGui.IsItemVisible
			* return boolean
			@*/
			imguiTable["IsItemVisible"] = []() {
				return ImGui::IsItemVisible();
			};

			/*@terminus.function ImGui.IsItemEdited
			* return boolean
			@*/
			imguiTable["IsItemEdited"] = []() {
				return ImGui::IsItemEdited();
			};

			/*@terminus.function ImGui.IsItemActivated
			* return boolean
			@*/
			imguiTable["IsItemActivated"] = []() {
				return ImGui::IsItemActivated();
			};

			/*@terminus.function ImGui.IsItemDeactivated
			* return boolean
			@*/
			imguiTable["IsItemDeactivated"] = []() {
				return ImGui::IsItemDeactivated();
			};

			/*@terminus.function ImGui.IsItemDeactivatedAfterEdit
			* return boolean
			@*/
			imguiTable["IsItemDeactivatedAfterEdit"] = []() {
				return ImGui::IsItemDeactivatedAfterEdit();
			};

			/*@terminus.function ImGui.IsItemToggledOpen
			* return boolean
			@*/
			imguiTable["IsItemToggledOpen"] = []() {
				return ImGui::IsItemToggledOpen();
			};

			/*@terminus.function ImGui.IsAnyItemHovered
			* return boolean
			@*/
			imguiTable["IsAnyItemHovered"] = []() {
				return ImGui::IsAnyItemHovered();
			};

			/*@terminus.function ImGui.IsAnyItemActive
			* return boolean
			@*/
			imguiTable["IsAnyItemActive"] = []() {
				return ImGui::IsAnyItemActive();
			};

			/*@terminus.function ImGui.IsAnyItemFocused
			* return boolean
			@*/
			imguiTable["IsAnyItemFocused"] = []() {
				return ImGui::IsAnyItemFocused();
			};

			/*@terminus.function ImGui.IsKeyDown
			* param key<integer> [ImGuiKey](lua://ImGuiKey)
			* return boolean
			@*/
			imguiTable["IsKeyDown"] = [](int key) {
				return ImGui::IsKeyDown(static_cast<ImGuiKey>(key));
			};

			/*@terminus.function ImGui.IsKeyReleased
			* param key<integer> [ImGuiKey](lua://ImGuiKey)
			* return boolean
			@*/
			imguiTable["IsKeyReleased"] = [](int key) {
				return ImGui::IsKeyReleased(static_cast<ImGuiKey>(key));
			};

			/*@terminus.function ImGui.IsKeyPressed
			* param key<integer> [ImGuiKey](lua://ImGuiKey)
			* param repeat<boolean?> Defaults to true
			* return boolean
			@*/
			imguiTable["IsKeyPressed"] = [](int key, sol::optional<bool> repeat) {
				return ImGui::IsKeyPressed(static_cast<ImGuiKey>(key), repeat.value_or(true));
			};

			/*@terminus.function ImGui.IsMouseHoveringRect
			* param min<Vector2> Rect min
			* param max<Vector2> Rect max
			* param clip<boolean?>
			* return boolean
			@*/
			imguiTable["IsMouseHoveringRect"] = [](const ImVec2& min, const ImVec2& max, sol::optional<bool> clip) {
				return ImGui::IsMouseHoveringRect(min, max, clip.value_or(true));
			};

			/*@terminus.function ImGui.IsMouseClicked
			* param button<integer> [ImGuiMouseButton](lua://ImGuiMouseButton)
			* param repeat<boolean?> Defaults to true
			* return boolean

			/*@terminus.function ImGui.IsMouseClicked
			* param button<integer> [ImGuiMouseButton](lua://ImGuiMouseButton)
			* param flags<integer> [ImGuiInputFlags](lua://ImGuiInputFlags)
			* return boolean
			@*/
			imguiTable["IsMouseClicked"] = sol::overload(
				[](int btn, sol::optional<bool> repeat) {
				return ImGui::IsMouseClicked(static_cast<ImGuiMouseButton>(btn), repeat.value_or(true));
				},
			    [](int btn, int flags) {
				    return ImGui::IsMouseClicked(static_cast<ImGuiMouseButton>(btn), static_cast<ImGuiInputFlags>(flags));
			    });

			/*@terminus.function ImGui.IsMouseReleased
			* param button<integer> [ImGuiMouseButton](lua://ImGuiMouseButton)
			* return boolean
			@*/
			imguiTable["IsMouseReleased"] = [](int key) {
				return ImGui::IsKeyReleased(static_cast<ImGuiKey>(key));
			};

			/*@terminus.function ImGui.IsMouseReleasedWithDelay
			* param button<integer> [ImGuiMouseButton](lua://ImGuiMouseButton)
			* param delay<number>
			* return boolean
			@*/
			imguiTable["IsMouseReleasedWithDelay"] = [](int key, float delay) {
				return ImGui::IsMouseReleasedWithDelay(static_cast<ImGuiKey>(key), delay);
			};

			/*@terminus.function ImGui.IsMouseDoubleClicked
			* param button<integer> [ImGuiMouseButton](lua://ImGuiMouseButton)
			* return boolean
			@*/
			imguiTable["IsMouseDoubleClicked"] = [](int key) {
				return ImGui::IsMouseDoubleClicked(static_cast<ImGuiKey>(key));
			};

			/*@terminus.function ImGui.GetMouseClickedCount
			* param button<integer> [ImGuiMouseButton](lua://ImGuiMouseButton)
			* return integer
			@*/
			imguiTable["GetMouseClickedCount"] = [](int key) {
				return ImGui::GetMouseClickedCount(static_cast<ImGuiKey>(key));
			};


			/*@terminus.function ImGui.SetTooltip
			* param text<string>
			* param ...<any> Optional format args
			@*/
			imguiTable["SetTooltip"] = [](sol::this_state s, const std::string& fmt, sol::variadic_args args) {
				sol::state_view lua(s);
				ImGui::SetTooltip("%s", LuaStringFormat(lua, fmt, args).c_str());
			};

			/*@terminus.function ImGui.BeginTooltip
			*
			@*/
			imguiTable["BeginTooltip"] = []() {
				ImGui::BeginTooltip();
			};

			/*@terminus.function ImGui.EndTooltip
			*
			@*/
			imguiTable["EndTooltip"] = []() {
				ImGui::EndTooltip();
			};

			/*@terminus.function ImGui.Tooltip
			* param text<string>
			@*/

			/*@terminus.function ImGui.Tooltip
			* param text<string>
			* param delayed<boolean?>
			@*/

			/*@terminus.function ImGui.Tooltip
			* param text<string>
			* param delayed<boolean>
			* param wrapWidth<number?>
			@*/

			/*@terminus.function ImGui.Tooltip
			* param text<string>
			* param delayed<boolean>
			* param wrapWidth<number>
			* param font<userdata?>
			@*/
			imguiTable["Tooltip"] = sol::overload(
				[](const std::string& text) {
					ImGui::Tooltip(text.c_str());
				},
			    [](const std::string& text, sol::optional<bool> delayed) {
				    ImGui::Tooltip(text.c_str(), nullptr, delayed.value_or(false));
			    },
			    [](const std::string& text, bool delayed, sol::optional<float> wrapWidth) {
				    ImGui::Tooltip(text.c_str(), nullptr, wrapWidth.value_or(-1.f));
			    },
			    [](const std::string& text, bool delayed, float wrapWidth, sol::optional<ImFont*> font) {
				    ImGui::Tooltip(text.c_str(), font.value_or(nullptr), delayed, wrapWidth);
			    });

			/*@terminus.function ImGui.HelpMarker
			* param text<string>
			@*/
			imguiTable["HelpMarker"] = [](const std::string& text) {
				ImGui::HelpMarker(text.c_str());
			};

			/*@terminus.function ImGui.WarningMarker
			* param text<string>
			@*/
			imguiTable["WarningMarker"] = [](const std::string& text) {
				ImGui::WarningMarker(text.c_str());
			};

			/*@terminus.function ImGui.ErrorMarker
			* param text<string>
			@*/
			imguiTable["ErrorMarker"] = [](const std::string& text) {
				ImGui::ErrorMarker(text.c_str());
			};

			/*@terminus.function ImGui.ColorConvertU32ToFloat4
			* param col<integer> Packed 32bit integer
			* return Vector4 rgba Normalised RGBA
			@*/
			imguiTable["ColorConvertU32ToFloat4"] = [](int col) {
				return ImGui::ColorConvertU32ToFloat4(static_cast<ImU32>(col));
			};

			/*@terminus.function ImGui.ColorConvertFloat4ToU32
			* param col<Vector4> Normalised RGBA
			* return integer u32 Packed 32bit integer
			@*/
			imguiTable["ColorConvertFloat4ToU32"] = [](const ImVec4& col) {
				return ImGui::ColorConvertFloat4ToU32(col);
			};

			/*@terminus.function ImGui.ColorConvertHSVtoRGB
			* param h<number>
			* param s<number>
			* param v<number>
			* return number r
			* return number g
			* return number b
			@*/
			imguiTable["ColorConvertHSVtoRGB"] = [](float h, float s, float v) {
				float r{}, g{}, b{};
				ImGui::ColorConvertHSVtoRGB(h, s, v, r, g, b);
				return std::make_tuple(r, g, b);
			};

			/*@terminus.function ImGui.ColorConvertRGBtoHSV
			* param r<number>
			* param g<number>
			* param b<number>
			* return number h
			* return number s
			* return number v
			@*/
			imguiTable["ColorConvertRGBtoHSV"] = [](float r, float g, float b) {
				float h{}, s{}, v{};
				ImGui::ColorConvertHSVtoRGB(r, g, b, h, s, v);
				return std::make_tuple(h, s, v);
			};
		}
	};

	LuaImGuiUtils _LuaImGuiUtils;
}
