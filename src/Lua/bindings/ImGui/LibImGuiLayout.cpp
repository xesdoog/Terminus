#include "../../LuaImGuiLib.hpp"

#include <imgui_internal.h>

namespace Terminus::LuaJIT
{
	class LuaImGuiLayout : public LuaImGuiLib
	{
		using LuaImGuiLib::LuaImGuiLib;

	public:
		void Bind(sol::table& imguiTable) override
		{
			/*@terminus.function ImGui.SameLine
			*
			@*/

			/*@terminus.function ImGui.SameLine
			* param offsetX<number> X position to start at. Defaults to `0`.
			* param spacing<number?> Optional spacing after the previous item. Defaults to the current item spacing.
			@*/
			imguiTable["SameLine"] = sol::overload(
			    [](sol::optional<float> offsetX) {
				    ImGui::SameLine(offsetX.value_or(0.f));
			    },
			    [](float offsetX, sol::optional<float> spacing) {
				    ImGui::SameLine(offsetX, spacing.value_or(-1.f));
			    });

			/*@terminus.function ImGui.NewLine
			* 
			@*/
			imguiTable["NewLine"] = []() { ImGui::NewLine(); };

			/*@terminus.function ImGui.Spacing
			* 
			@*/
			imguiTable["Spacing"] = []() { ImGui::Spacing(); };

			/*@terminus.function ImGui.Separator
			* 
			@*/
			imguiTable["Separator"] = []() { ImGui::Separator(); };

			/*@terminus.function ImGui.SeparatorEx
			* param flags<integer> [ImGuiSeparatorFlags](lua://ImGuiSeparatorFlags)
			* param thickness<number?> Optional separator thickness. Defaults to 1.0
			@*/
			imguiTable["SeparatorEx"] = [](int flags, sol::optional<float> thickness) {
				ImGui::SeparatorEx(static_cast<ImGuiSeparatorFlags>(flags), thickness.value_or(1.f));
			};

			/*@terminus.function ImGui.Indent
			* param indentX<number?> Optional indentation width. Defaults to the current item spacing.
			@*/
			imguiTable["Indent"] = [](sol::optional<float> indentX) {
				ImGui::Indent(indentX.value_or(0.f));
			};

			/*@terminus.function ImGui.Unindent
			* param indentX<number?> Optional indentation width. Defaults to the current item spacing.
			@*/
			imguiTable["Unindent"] = [](sol::optional<float> indentX) {
				ImGui::Unindent(indentX.value_or(0.f));
			};

			/*@terminus.function ImGui.BeginDisabled Disables all ImGui widgets created between this call and EndDisabled
			* param cond<boolean?> Optional condition
			@*/
			imguiTable["BeginDisabled"] = [](sol::optional<bool> bCond) {
				ImGui::BeginDisabled(bCond.value_or(true));
			};

			/*@terminus.function ImGui.EndDisabled
			*
			@*/
			imguiTable["EndDisabled"] = []() {
				ImGui::EndDisabled();
			};

			/*@terminus.function ImGui.Dummy
			* param size<Vector2>
			@*/
			imguiTable["Dummy"] = [](const ImVec2& size) {
				ImGui::Dummy(size);
			};

			/*@terminus.function ImGui.GetMousePos
			* return Vector2 cursorPos
			@*/
			imguiTable["GetMousePos"] = []() {
				return ImGui::GetMousePos();
			};

			/*@terminus.function ImGui.TeleportMousePos
			* param pos<Vector2>
			@*/
			imguiTable["TeleportMousePos"] = [](const ImVec2& pos) {
				ImGui::TeleportMousePos(pos);
			};

			/*@terminus.function ImGui.IsMousePosValid
			* param pos<Vector2>
			* return boolean
			@*/
			imguiTable["IsMousePosValid"] = [](const ImVec2& pos) {
				return ImGui::IsMousePosValid(&pos);
			};

			/*@terminus.function ImGui.GetCursorPos
			* return Vector2 cursorPos
			@*/
			imguiTable["GetCursorPos"] = []() {
				return ImGui::GetCursorPos();
			};

			/*@terminus.function ImGui.GetCursorPosX
			* return number x Current X position relative to the current window.
			@*/
			imguiTable["GetCursorPosX"] = []() {
				return ImGui::GetCursorPosX();
			};

			/*@terminus.function ImGui.GetCursorPosY
			* return number y Current Y position relative to the current window.
			@*/
			imguiTable["GetCursorPosY"] = []() {
				return ImGui::GetCursorPosY();
			};

			/*@terminus.function ImGui.SetCursorPos
			* param pos<Vector2>
			@*/
			imguiTable["SetCursorPos"] = [](const ImVec2& pos) {
				ImGui::SetCursorPos(pos);
			};

			/*@terminus.function ImGui.SetCursorPosX
			* param x<number> X position relative to the current window.
			@*/
			imguiTable["SetCursorPosX"] = [](float x) {
				ImGui::SetCursorPosX(x);
			};

			/*@terminus.function ImGui.SetCursorPosY
			* param y<number> Y position relative to the current window.
			@*/
			imguiTable["SetCursorPosY"] = [](float y) {
				ImGui::SetCursorPosY(y);
			};

			/*@terminus.function ImGui.GetContentRegionAvail
			* return Vector2 avail Available content region.
			@*/
			imguiTable["GetContentRegionAvail"] = []() {
				return ImGui::GetContentRegionAvail();
			};

			/*@terminus.function ImGui.GetItemRectMin
			* return Vector2
			@*/
			imguiTable["GetItemRectMin"] = []() {
				return ImGui::GetItemRectMin();
			};

			/*@terminus.function ImGui.GetItemRectMax
			* return Vector2
			@*/
			imguiTable["GetItemRectMax"] = []() {
				return ImGui::GetItemRectMax();
			};

			/*@terminus.function ImGui.GetItemRectSize
			* return Vector2 size
			@*/
			imguiTable["GetItemRectSize"] = []() {
				return ImGui::GetItemRectSize();
			};

			/*@terminus.function ImGui.GetWindowWidth
			* return number width
			@*/
			imguiTable["GetWindowWidth"] = []() {
				return ImGui::GetWindowWidth();
			};

			/*@terminus.function ImGui.GetWindowHeight
			* return number height
			@*/
			imguiTable["GetWindowHeight"] = []() {
				return ImGui::GetWindowHeight();
			};

			/*@terminus.function ImGui.GetWindowSize
			* return Vector2 windowSize
			@*/
			imguiTable["GetWindowSize"] = []() {
				return ImGui::GetWindowSize();
			};

			/*@terminus.function ImGui.GetWindowPos
			* return Vector2 windowPos Current window position.
			@*/
			imguiTable["GetWindowPos"] = []() {
				return ImGui::GetWindowPos();
			};

			/*@terminus.function ImGui.SetWindowSize
			* param size<Vector2> Window size
			* param cond<integer?> Optional [ImGuiCond](lua://ImGuiCond)
			@*/

			/*@terminus.function ImGui.SetWindowSize
			* param name<string> Window name
			* param size<Vector2> Window size
			* param cond<integer?> Optional [ImGuiCond](lua://ImGuiCond)
			@*/
			imguiTable["SetWindowSize"] = sol::overload(
			    [](const ImVec2& size, sol::optional<int> cond) {
				    return ImGui::SetWindowSize(size, static_cast<ImGuiCond>(cond.value_or(0)));
			    },
			    [](const std::string& name, const ImVec2& size, sol::optional<int> cond) {
				    return ImGui::SetWindowSize(name.c_str(), size, static_cast<ImGuiCond>(cond.value_or(0)));
			    });

			/*@terminus.function ImGui.SetWindowPos
			* param pos<Vector2> New position
			* param cond<integer?> Optional [ImGuiCond](lua://ImGuiCond)
			@*/

			/*@terminus.function ImGui.SetWindowPos
			* param name<string> Window name
			* param pos<Vector2> New position
			* param cond<integer?> Optional [ImGuiCond](lua://ImGuiCond)
			@*/
			imguiTable["SetWindowPos"] = sol::overload(
			    [](const ImVec2& pos, sol::optional<int> cond) {
				    return ImGui::SetWindowPos(pos, static_cast<ImGuiCond>(cond.value_or(0)));
			    },
			    [](const std::string& name, const ImVec2& pos, sol::optional<int> cond) {
				    return ImGui::SetWindowPos(name.c_str(), pos, static_cast<ImGuiCond>(cond.value_or(0)));
			    });

			/*@terminus.function ImGui.SetNextWindowSize
			* param pos<Vector2>
			* param cond<integer?> Optional [ImGuiCond](lua://ImGuiCond)
			@*/
			imguiTable["SetNextWindowPos"] = [](const ImVec2& pos, sol::optional<int> cond) {
				return ImGui::SetNextWindowPos(pos, static_cast<ImGuiCond>(cond.value_or(0)));
			};

			/*@terminus.function ImGui.SetNextWindowSize
			* param size<Vector2>
			* param cond<integer?> Optional [ImGuiCond](lua://ImGuiCond)
			@*/
			imguiTable["SetNextWindowSize"] = [](const ImVec2& size, sol::optional<int> cond) {
				return ImGui::SetNextWindowSize(size, static_cast<ImGuiCond>(cond.value_or(0)));
			};

			/*@terminus.function ImGui.SetNextWindowSizeConstraints
			* param minSize<Vector2>
			* param maxSize<Vector2>
			@*/
			imguiTable["SetNextWindowSizeConstraints"] = [](const ImVec2& minSz, const ImVec2& maxSz) {
				return ImGui::SetNextWindowSizeConstraints(minSz, maxSz);
			};

			
			/*@terminus.function ImGui.PushItemWidth
			* param width<number> Width of subsequent items.
			@*/
			imguiTable["PushItemWidth"] = [](float width) {
				ImGui::PushItemWidth(width);
			};

			/*@terminus.function ImGui.PopItemWidth
			* 
			@*/
			imguiTable["PopItemWidth"] = []() {
				ImGui::PopItemWidth();
			};

			/*@terminus.function ImGui.SetNextItemWidth
			* param width<number> Width of the next item.
			@*/
			imguiTable["SetNextItemWidth"] = [](float width) {
				ImGui::SetNextItemWidth(width);
			};

			/*@terminus.function ImGui.SetItemDefaultFocus
			* 
			@*/
			imguiTable["SetItemDefaultFocus"] = []() {
				ImGui::SetItemDefaultFocus();
			};

			/*@terminus.function ImGui.GetTextLineHeight
			* return number
			@*/
			imguiTable["GetTextLineHeight"] = []() {
				ImGui::GetTextLineHeight();
			};

			/*@terminus.function ImGui.GetTextLineHeightWithSpacing
			* return number
			@*/
			imguiTable["GetTextLineHeightWithSpacing"] = []() {
				ImGui::GetTextLineHeightWithSpacing();
			};

			/*@terminus.function ImGui.GetFrameHeight
			* return number frameHeight
			@*/
			imguiTable["GetFrameHeight"] = []() {
				return ImGui::GetFrameHeight();
			};

			/*@terminus.function ImGui.GetFrameHeightWithSpacing
			* return number frameHeight Frame height with spacing.
			@*/
			imguiTable["GetFrameHeightWithSpacing"] = []() {
				return ImGui::GetFrameHeightWithSpacing();
			};
		}
	};

	LuaImGuiLayout _LuaImGuiLayout;
}
