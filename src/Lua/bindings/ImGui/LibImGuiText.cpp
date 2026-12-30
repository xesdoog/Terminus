#include "../../LuaImGuiLib.hpp"
#include "../../LuaModule.hpp"
#include "core/frontend/widgets/misc.hpp"

namespace Terminus::LuaJIT
{
	class LuaImGuiText : public LuaImGuiLib
	{
		using LuaImGuiLib::LuaImGuiLib;

	public:
		void Bind(sol::table& imguiTable) override
		{
			/*@terminus.function ImGui.PushFont
			* param font<userdata>
			@*/
			imguiTable["PushFont"] = [](ImFont* font) {
				ImGui::PushFont(font);
			};

			/*@terminus.function ImGui.PopFont
			*
			@*/
			imguiTable["PopFont"] = []() {
				ImGui::PopFont();
			};

			/*@terminus.function ImGui.PushTextWrapPos
			* param wrapPos<number>
			@*/
			imguiTable["PushTextWrapPos"] = [](float pos) {
				ImGui::PushTextWrapPos(pos);
			};

			/*@terminus.function ImGui.PopTextWrapPos
			* 
			@*/
			imguiTable["PopTextWrapPos"] = []() {
				ImGui::PopItemWidth();
			};

			/*@terminus.function ImGui.CalcTextSize
			* param text<string>
			* param wrapWidth<number?>
			* return Vector2 size
			@*/

			/*@terminus.function ImGui.CalcTextSize
			* param text<string>
			* param hideTextAfterDoubleHash<boolean>
			* param wrapWidth<number?>
			* return Vector2 size
			@*/
			imguiTable["CalcTextSize"] = sol::overload(
			    [](const std::string& text, sol::optional<float> wrapWidth) {
				    return ImGui::CalcTextSize(text.c_str(), nullptr, false, wrapWidth.value_or(-1.0f));
			    },
			    [](const std::string& text, bool hideTextAfterDoubleHash, sol::optional<float> wrapWidth) {
				    return ImGui::CalcTextSize(text.c_str(), nullptr, hideTextAfterDoubleHash, wrapWidth.value_or(-1.0f));
			    });

			/*@terminus.function ImGui.SetWindowFontScale
			* param scale<number>
			@*/
			imguiTable["SetWindowFontScale"] = [](const float& scale) {
				ImGui::SetWindowFontScale(scale);
			};

			/*@terminus.function ImGui.Text
			* param text<string> 
			* param ...<any> Optional string format arguments
			@*/
			imguiTable["Text"] = [](sol::this_state s, const std::string& fmt, sol::variadic_args args) {
				sol::state_view lua(s);
				ImGui::Text("%s", LuaStringFormat(lua, fmt, args).c_str());
			};

			/*@terminus.function ImGui.TextDisabled
			* param text<string>
			* param ...<any> Optional string format arguments
			@*/
			imguiTable["TextDisabled"] = [](sol::this_state s, const std::string& fmt, sol::variadic_args args) {
				sol::state_view lua(s);
				ImGui::TextDisabled("%s", LuaStringFormat(lua, fmt, args).c_str());
			};

			/*@terminus.function ImGui.TextWrapped
			* param text<string>
			* param ...<any> Optional string format arguments
			@*/
			imguiTable["TextWrapped"] = [](sol::this_state s, const std::string& fmt, sol::variadic_args args) {
				sol::state_view lua(s);
				ImGui::TextWrapped("%s", LuaStringFormat(lua, fmt, args).c_str());
			};

			/*@terminus.function ImGui.TextUnformatted
			* param text<string> 
			@*/
			imguiTable["TextUnformatted"] = [](const std::string& text) {
				ImGui::TextUnformatted(text.c_str());
			};

			/*@terminus.function ImGui.TextColored
			* param col<Vector4>
			* param text<string>
			* param ...<any> Optional string format arguments
			@*/
			imguiTable["TextColored"] = [](sol::this_state s, const ImVec4& col, const std::string& fmt, sol::variadic_args args) {
				sol::state_view lua(s);
				ImGui::TextColored(col, "%s", LuaStringFormat(lua, fmt, args).c_str());
			};

			/*@terminus.function ImGui.TextCentered
			* param text<string>
			* param availWidth<number?>
			@*/
			imguiTable["TextCentered"] = [](const std::string& text, sol::optional<float> availWidth) {
				ImGui::TextCentered(text.c_str(), nullptr, availWidth.value_or(-1.f));
			};

			/*@terminus.function ImGui.BulletText
			* param text<string>
			* param ...<any> Optional string format arguments
			@*/
			imguiTable["BulletText"] = [](sol::this_state s, const std::string& fmt, sol::variadic_args args) {
				sol::state_view lua(s);
				ImGui::BulletText("%s", LuaStringFormat(lua, fmt, args).c_str());
			};

			/*@terminus.function ImGui.SeparatorText
			* param text<string>
			@*/
			imguiTable["SeparatorText"] = [](const std::string& text) {
				ImGui::SeparatorText(text.c_str());
			};
		}
	};

	LuaImGuiText _LuaImGuiText;
}
