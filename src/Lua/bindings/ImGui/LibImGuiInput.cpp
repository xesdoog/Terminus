#include "../../LuaImGuiLib.hpp"
#include "rage/vector.hpp"
#include "script/types.hpp"

namespace Terminus::LuaJIT
{
	class LuaImGuiInput : public LuaImGuiLib
	{
		using LuaImGuiLib::LuaImGuiLib;

	private:
		static inline std::tuple<std::string, bool> InputTextMultiline(const std::string& label, std::string text, unsigned int buffSize)
		{
			text.resize(buffSize);
			bool selected = ImGui::InputTextMultiline(label.c_str(), text.data(), buffSize);
			return std::make_tuple(text.c_str(), selected);
		}

		static inline std::tuple<std::string, bool> InputTextMultiline1(const std::string& label, std::string text, unsigned int buffSize, ImVec2 size, sol::optional<int> flags)
		{
			text.resize(buffSize);
			auto inputFlags = static_cast<ImGuiInputTextFlags>(flags.value_or(0));
			bool selected   = ImGui::InputTextMultiline(label.c_str(), text.data(), buffSize, size, inputFlags);
			return std::make_tuple(text.c_str(), selected);
		}
	public:
		void Bind(sol::table& imguiTable) override
		{
			/*@terminus.function ImGui.SliderInt
			* param label<string>
			* param v<integer>
			* param vMin<integer> Minimum value
			* param vMax<integer> Maximum value
			* return integer v
			* return boolean changed
			@*/

			/*@terminus.function ImGui.SliderInt
			* param label<string>
			* param v<integer>
			* param vMin<integer> Minimum value
			* param vMax<integer> Maximum value
			* param fmt<string> format string
			* param flags<integer?> Optional [ImGuiSliderFlags](lua://ImGuiSliderFlags)
			* return integer v
			* return boolean changed
			@*/
			imguiTable["SliderInt"] = sol::overload(
			    [](const std::string& label, int v, int vMin, int vMax) {
				    bool changed = ImGui::SliderInt(label.c_str(), &v, vMin, vMax);
				    return std::make_tuple(v, changed);
			    },
			    [](const std::string& label, int v, int vMin, int vMax, const std::string& fmt, sol::optional<int> flags) {
				    auto sliderFlags = static_cast<ImGuiSliderFlags>(flags.value_or(0));
				    bool changed     = ImGui::SliderInt(label.c_str(), &v, vMin, vMax, fmt.c_str(), sliderFlags);
				    return std::make_tuple(v, changed);
			    });

			/*@terminus.function ImGui.SliderFloat
			* param label<string>
			* param v<number>
			* param vMin<number> Minimum value
			* param vMax<number> Maximum value
			* return number v
			* return boolean changed
			@*/

			/*@terminus.function ImGui.SliderFloat
			* param label<string>
			* param v<number>
			* param vMin<number> Minimum value
			* param vMax<number> Maximum value
			* param fmt<string> format string
			* param flags<integer?> Optional [ImGuiSliderFlags](lua://ImGuiSliderFlags)
			* return number v
			* return boolean changed
			@*/
			imguiTable["SliderFloat"] = sol::overload(
			    [](const std::string& label, float v, float vMin, float vMax) {
				    bool changed = ImGui::SliderFloat(label.c_str(), &v, vMin, vMax);
				    return std::make_tuple(v, changed);
			    },
			    [](const std::string& label, float v, float vMin, float vMax, const std::string& fmt, sol::optional<int> flags) {
				    auto sliderFlags = static_cast<ImGuiSliderFlags>(flags.value_or(0));
				    bool changed     = ImGui::SliderFloat(label.c_str(), &v, vMin, vMax, fmt.c_str(), sliderFlags);
				    return std::make_tuple(v, changed);
			    });

			/*@terminus.function ImGui.InputInt
			* param label<string>
			* param v<integer>
			* return integer v
			* return boolean changed
			@*/

			/*@terminus.function ImGui.InputInt
			* param label<string>
			* param v<integer>
			* param step<integer> step
			* param stepFast<integer> fast step
			* param flags<integer?> Optional [ImGuiInputTextFlags](lua://ImGuiInputTextFlags)
			* return integer v
			* return boolean changed
			@*/
			imguiTable["InputInt"] = sol::overload(
			    [](const std::string& label, int v, sol::optional<int> step) {
				    const int& _step = step.value_or(-1);
				    bool changed     = ImGui::InputInt(label.c_str(), &v, _step < 0 ? 0 : _step);
				    return std::make_tuple(v, changed);
			    },
			    [](const std::string& label, int v, int step, int stepFast, sol::optional<int> flags) {
				    bool changed =
				        ImGui::InputInt(label.c_str(), &v, step, stepFast, static_cast<ImGuiInputTextFlags>(flags.value_or(0)));
				    return std::make_tuple(v, changed);
			    });

			/*@terminus.function ImGui.InputFloat
			* param label<string>
			* param v<number>
			* return number v
			* return boolean changed
			@*/

			/*@terminus.function ImGui.InputFloat
			* param label<string>
			* param v<number>
			* param step<number> step
			* param stepFast<number> fast step
			* param fmt<string?> Optional format string
			* return number v
			* return boolean changed
			@*/

			/*@terminus.function ImGui.InputFloat
			* param label<string>
			* param v<number>
			* param step<number> step
			* param stepFast<number> fast step
			* param fmt<string> format string
			* param flags<integer?> Optional [ImGuiInputTextFlags](lua://ImGuiInputTextFlags)
			* return number v
			* return boolean changed
			@*/
			imguiTable["InputFloat"] = sol::overload(
			    [](const std::string& label, float v, sol::optional<float> step) {
				    const float& _step = step.value_or(-1.0f);
				    bool changed       = ImGui::InputFloat(label.c_str(), &v, _step < 0.0f ? 0.0f : _step);
				    return std::make_tuple(v, changed);
			    },
			    [](const std::string& label, float v, float step, float stepFast, sol::optional<std::string> fmt) {
				    bool changed = ImGui::InputFloat(label.c_str(), &v, step, stepFast, fmt.value_or("%.3f").c_str());
				    return std::make_tuple(v, changed);
			    },
			    [](const std::string& label, float v, float step, float stepFast, const std::string& fmt, sol::optional<int> flags) {
				    auto inputFlags = static_cast<ImGuiInputTextFlags>(flags.value_or(0));
				    bool changed    = ImGui::InputFloat(label.c_str(), &v, step, stepFast, fmt.c_str(), inputFlags);
				    return std::make_tuple(v, changed);
			    });

			/*@terminus.function ImGui.InputDouble
			* param label<string>
			* param v<number>
			* return number v
			* return boolean changed
			@*/

			/*@terminus.function ImGui.InputDouble
			* param label<string>
			* param v<number>
			* param step<number> step
			* param stepFast<number> fast step
			* param fmt<string?> Optional format string
			* return number v
			* return boolean changed
			@*/

			/*@terminus.function ImGui.InputDouble
			* param label<string>
			* param v<number>
			* param step<number> step
			* param stepFast<number> fast step
			* param fmt<string> format string
			* param flags<integer?> Optional [ImGuiInputTextFlags](lua://ImGuiInputTextFlags)
			* return number v
			* return boolean changed
			@*/
			imguiTable["InputDouble"] = sol::overload(
			    [](const std::string& label, double v) {
				    bool changed = ImGui::InputDouble(label.c_str(), &v);
				    return std::make_tuple(v, changed);
			    },
			    [](const std::string& label, double v, double step, double stepFast, sol::optional<std::string> fmt) {
				    bool changed = ImGui::InputDouble(label.c_str(), &v, step, stepFast, fmt.value_or("%.3f").c_str());
				    return std::make_tuple(v, changed);
			    },
			    [](const std::string& label, double v, double step, double stepFast, const std::string& fmt, sol::optional<int> flags) {
				    auto inputFlags = static_cast<ImGuiInputTextFlags>(flags.value_or(0));
				    bool changed    = ImGui::InputDouble(label.c_str(), &v, step, stepFast, fmt.c_str(), inputFlags);
				    return std::make_tuple(v, changed);
			    });

			/*@terminus.function ImGui.InputText
			* param label<string>
			* param text<string>
			* param bufferSize<integer>
			* param flags<integer?> Optional [ImGuiInputTextFlags](lua://ImGuiInputTextFlags)
			* return string text
			* return boolean changed
			@*/
			imguiTable["InputText"] = [](const std::string& label, std::string text, uint32_t bufferSize, sol::optional<int> flags) {
				text.resize(bufferSize);
				bool changed =
				    ImGui::InputText(label.c_str(), text.data(), bufferSize, static_cast<ImGuiInputTextFlags>(flags.value_or(0)));
				return std::make_tuple(text.c_str(), changed);
			};

			/*@terminus.function ImGui.InputTextWithHint
			* param label<string>
			* param hint<string>
			* param text<string>
			* param bufferSize<integer>
			* param flags<integer?> Optional [ImGuiInputTextFlags](lua://ImGuiInputTextFlags)
			* return string text
			* return boolean changed
			@*/
			imguiTable["InputTextWithHint"] = [](const std::string& label, const std::string& hint, std::string text, uint32_t bufferSize, sol::optional<int> flags) {
				text.resize(bufferSize);
				bool changed = ImGui::InputTextWithHint(
				    label.c_str(), hint.c_str(), text.data(), bufferSize, static_cast<ImGuiInputTextFlags>(flags.value_or(0)));

				return std::make_tuple(text.c_str(), changed);
			};

			/*@terminus.function ImGui.InputTextMultiline
			* param label<string>
			* param text<string>
			* param bufferSize<integer>
			* return string text
			* return boolean changed
			@*/

			/*@terminus.function ImGui.InputTextMultiline
			* param label<string>
			* param text<string>
			* param bufferSize<integer>
			* param flags<integer> [ImGuiInputTextFlags](lua://ImGuiInputTextFlags)
			* param size<Vector2?> Optional widget size
			* return string text
			* return boolean changed
			@*/
			imguiTable["InputTextMultiline"] = sol::overload(&InputTextMultiline, &InputTextMultiline1);

			/*@terminus.function ImGui.ColorButton
			* param label<string> 
			* param color<Vector4>
			* return boolean clicked
			@*/

			/*@terminus.function ImGui.ColorButton
			* param label<string> 
			* param color<Vector4>
			* param flags<integer?> Optional [ImGuiColorEditFlags](lua://ImGuiColorEditFlags)
			* return boolean clicked
			@*/

			/*@terminus.function ImGui.ColorButton
			* param label<string> 
			* param color<Vector4>
			* param flags<integer> [ImGuiColorEditFlags](lua://ImGuiColorEditFlags)
			* param size<Vector2?> Optional picker size
			* return boolean clicked
			@*/
			imguiTable["ColorButton"] = sol::overload(
			    [](const std::string& label, const ImVec4& col, sol::optional<int> flags) {
				    return ImGui::ColorButton(label.c_str(), col, static_cast<ImGuiColorEditFlags>(flags.value_or(0)));
			    },
			    [](const std::string& label, const ImVec4& col, int flags, sol::optional<ImVec2> size) {
				    return ImGui::ColorButton(label.c_str(), col, static_cast<ImGuiColorEditFlags>(flags), size.value_or(ImVec2()));
			    });

			/*@terminus.function ImGui.ColorEdit3
			* param label<string>
			* param outCol<Vector3>
			* param flags<integer?> Optional [ImGuiColorEditFlags](lua://ImGuiInputTextFlags)
			* return boolean changed Returns true when the color changes. The vector is mutated in-place.
			@*/
			imguiTable["ColorEdit3"] = [](const std::string& label, Vector3& outCol, sol::optional<int> flags) {
				float arg[3]{static_cast<float>(outCol.x), static_cast<float>(outCol.y), static_cast<float>(outCol.z)};

				bool changed = ImGui::ColorEdit3(label.c_str(), arg, static_cast<ImGuiColorEditFlags>(flags.value_or(0)));

				outCol.x = arg[0];
				outCol.y = arg[1];
				outCol.z = arg[2];

				return changed;
			};

			/*@terminus.function ImGui.ColorPicker3
			* param label<string>
			* param outCol<Vector3>
			* param flags<integer?> Optional [ImGuiColorEditFlags](lua://ImGuiInputTextFlags)
			* return boolean changed Returns true when the color changes. The vector is mutated in-place.
			@*/
			imguiTable["ColorPicker3"] = [](const std::string& label, Vector3& outCol, sol::optional<int> flags) {
				float arg[3]{static_cast<float>(outCol.x), static_cast<float>(outCol.y), static_cast<float>(outCol.z)};

				bool changed = ImGui::ColorPicker3(label.c_str(), arg, static_cast<ImGuiColorEditFlags>(flags.value_or(0)));

				outCol.x = arg[0];
				outCol.y = arg[1];
				outCol.z = arg[2];

				return changed;
			};

			/*@terminus.function ImGui.ColorEdit4
			* param label<string>
			* param outCol<Vector4>
			* param flags<integer?> Optional [ImGuiColorEditFlags](lua://ImGuiInputTextFlags)
			* return boolean changed Returns true when the color changes. The vector is mutated in-place.
			@*/
			imguiTable["ColorEdit4"] = [](const std::string& label, ImVec4& outCol, sol::optional<int> flags) {
				float arg[4]{static_cast<float>(outCol.x),
				    static_cast<float>(outCol.y),
				    static_cast<float>(outCol.z),
				    static_cast<float>(outCol.w)};

				bool changed = ImGui::ColorEdit4(label.c_str(), arg, static_cast<ImGuiColorEditFlags>(flags.value_or(0)));

				outCol.x = arg[0];
				outCol.y = arg[1];
				outCol.z = arg[2];
				outCol.w = arg[3];

				return changed;
			};

			/*@terminus.function ImGui.ColorPicker4
			* param label<string>
			* param outCol<Vector4>
			* param flags<integer?> Optional [ImGuiColorEditFlags](lua://ImGuiInputTextFlags)
			* return boolean changed Returns true when the color changes. The vector is mutated in-place.
			@*/
			imguiTable["ColorPicker4"] = [](const std::string& label, ImVec4& outCol, sol::optional<int> flags) {
				float arg[4]{static_cast<float>(outCol.x),
				    static_cast<float>(outCol.y),
				    static_cast<float>(outCol.z),
				    static_cast<float>(outCol.w)};

				bool changed = ImGui::ColorPicker4(label.c_str(), arg, static_cast<ImGuiColorEditFlags>(flags.value_or(0)));

				outCol.x = arg[0];
				outCol.y = arg[1];
				outCol.z = arg[2];
				outCol.w = arg[3];

				return changed;
			};
		}
	};

	LuaImGuiInput _LuaImGuiInput;
}
