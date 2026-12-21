#include "../../LuaImGuiLib.hpp"
#include "core/frontend/widgets/toggle/imgui_toggle.hpp"

namespace Terminus::LuaJIT
{
	class LuaImGuiWidgets : public LuaImGuiLib
	{
		using LuaImGuiLib::LuaImGuiLib;

	public:
		void Bind(sol::table& imguiTable) override
		{
			/*@terminus.function ImGui.Bullet
			* 
			@*/
			imguiTable["Bullet"] = []() {
				ImGui::Bullet();
			};

			/*@terminus.function ImGui.Button
			* param label<string> 
			* param size<Vector2?> Optional button size
			* return boolean clicked
			@*/
			imguiTable["Button"] = [](const std::string& label, sol::optional<ImVec2> size) {
				return ImGui::Button(label.c_str(), size.value_or(ImVec2()));
			};

			/*@terminus.function ImGui.SmallButton
			* param label<string>
			* return boolean clicked
			@*/
			imguiTable["SmallButton"] = [](const std::string& label) {
				return ImGui::SmallButton(label.c_str());
			};

			/*@terminus.function ImGui.ArrowButton
			* param label<string> 
			* param direction<integer> [ImGuiDir](lua://ImGuiDir)
			* return boolean clicked
			@*/
			imguiTable["ArrowButton"] = [](const std::string& label, int direction) {
				return ImGui::ArrowButton(label.c_str(), static_cast<ImGuiDir>(direction));
			};

			/*@terminus.function ImGui.InvisibleButton
			* param label<string> 
			* param size<Vector2> Button size
			* return boolean clicked
			@*/
			imguiTable["InvisibleButton"] = [](const std::string& label, ImVec2& size) {
				return ImGui::InvisibleButton(label.c_str(), size);
			};

			/*@terminus.function ImGui.RadioButton
			* param label<string> 
			* param active<boolean>
			* return boolean clicked
			@*/

			/*@terminus.function ImGui.RadioButton
			* param label<string> 
			* param v<integer> Current index
			* param vButton<integer> Index to change to
			* return integer newValue
			* return boolean clicked
			@*/
			imguiTable["RadioButton"] = sol::overload(
			    [](const std::string& label, bool active) {
				    return ImGui::RadioButton(label.c_str(), active);
			    },
			    [](const std::string& label, int v, int vButton) {
				    bool ret = ImGui::RadioButton(label.c_str(), &v, vButton);
				    return std::make_tuple(v, ret);
			    });

			/*@terminus.function ImGui.Checkbox
			* param label<string> 
			* param v<boolean>
			* return boolean value
			* return boolean clicked
			@*/
			imguiTable["Checkbox"] = [](const std::string& label, bool v) {
				bool value{v};
				bool clicked = ImGui::Checkbox(label.c_str(), &value);
				return std::make_tuple(value, clicked);
			};

			/*@terminus.function ImGui.Toggle Draws a toggle widget that can be used instead of a regular ImGui checkbox.
			* param label<string>
			* param v<boolean>
			* return boolean value
			* return boolean clicked
			@*/

			/*@terminus.function ImGui.Toggle Draws a toggle widget that can be used instead of a regular ImGui checkbox.
			* param label<string>
			* param v<boolean> 
			* param size<Vector2>
			* return boolean value
			* return boolean clicked
			@*/
			imguiTable["Toggle"] = sol::overload(
			    [](const std::string& label, bool v) {
				    bool value{v};
				    bool clicked = ImGui::Toggle(label.c_str(), &value, ImVec2());
				    return std::make_tuple(value, clicked);
			    },
			    [](const std::string& label, bool v, const ImVec2& size) {
				    bool value{v};
				    bool clicked = ImGui::Toggle(label.c_str(), &value, size);
				    return std::make_tuple(value, clicked);
			    });

			/*@terminus.function ImGui.ProgressBar
			* param fraction<number> 
			* param size<Vector2?> Optional frame size
			* param overlayText<string?> Optional overlay text. Defaults to precentage.
			@*/
			imguiTable["ProgressBar"] = sol::overload(
			    [](float fraction) {
				    ImGui::ProgressBar(fraction);
			    },
			    [](float fraction, const ImVec2& size) {
				    ImGui::ProgressBar(fraction, size);
			    },
			    [](float fraction, const ImVec2& size, const std::string& fmt) {
				    ImGui::ProgressBar(fraction, size, fmt.c_str());
			    });

			/*@terminus.function ImGui.Selectable
			* param label<string> 
			* param selected<boolean>
			* param flags<integer?> Optional [ImGuiSelectableFlags](lua://ImGuiSelectableFlags)
			* param size<Vector2?> Optional selectable size
			* return boolean clicked
			@*/
			imguiTable["Selectable"] = sol::overload(
			    [](const std::string& label, bool selected) {
				    return ImGui::Selectable(label.c_str(), selected);
			    },
			    [](const std::string& label, bool selected, int flags, sol::optional<ImVec2> size) {
				    auto selectableFlags = static_cast<ImGuiSelectableFlags>(flags);
				    return ImGui::Selectable(label.c_str(), selected, selectableFlags, size.value_or(ImVec2()));
			    });

			/*@terminus.function ImGui.MenuItem
			* param label<string> 
			* param selected<boolean>
			* return boolean selected
			* return boolean clicked
			@*/
			imguiTable["MenuItem"] = [](const std::string& label, bool selected) {
				bool clicked = ImGui::MenuItem(label.c_str(), nullptr, &selected);
				return std::make_tuple(selected, clicked);
			};
		}
	};

	LuaImGuiWidgets _LuaImGuiWidgets;
}
