#include "../../LuaImGuiLib.hpp"

namespace Terminus::LuaJIT
{
	class LuaImGuiStyle : public LuaImGuiLib
	{
		using LuaImGuiLib::LuaImGuiLib;

	public:
		void Bind(sol::table& imguiTable) override
		{
			/*@terminus.function ImGui.GetStyle
			* return ImGuiStyle
			@*/
			imguiTable["GetStyle"] = []() {
				return ImGui::GetStyle();
			};

			/*@terminus.function ImGui.PushStyleVar
			* param styleVar<integer> [ImGuiStyleVar](lua://ImGuiStyleVar) index
			* param v<number> style value
			@*/

			/*@terminus.function ImGui.PushStyleVar
			* param styleVar<integer> [ImGuiStyleVar](lua://ImGuiStyleVar) index
			* param v<Vector2>
			@*/
			imguiTable["PushStyleVar"] = sol::overload(
			    [](int styleVar, float v) {
				    ImGui::PushStyleVar(static_cast<ImGuiStyleVar>(styleVar), v);
			    },
			    [](int styleVar, const ImVec2& v) {
				    ImGui::PushStyleVar(static_cast<ImGuiStyleVar>(styleVar), v);
			    });

			/*@terminus.function ImGui.PopStyleVar
			* param count<integer?> Count of pushed style variables to pop. Defaults to 1; Must match the number of pushed style vars.
			@*/
			imguiTable["PopStyleVar"] = [](sol::optional<int> count) {
				ImGui::PopStyleVar(std::max(count.value_or(1), 1));
			};

			/*@terminus.function ImGui.PushStyleColor
			* param colIdx<integer> [ImGuiCol](lua://ImGuiCol) index
			* param color<Vector4>
			@*/
			imguiTable["PushStyleColor"] = [](int colIdx, const ImVec4& col) {
				ImGui::PushStyleColor(static_cast<ImGuiCol>(colIdx), col);
			};

			/*@terminus.function ImGui.PopStyleColor
			* param count<integer?> Count of pushed style colors to pop. Defaults to 1; Must match the number of pushed style cols.
			@*/
			imguiTable["PopStyleColor"] = [](sol::optional<int> count) {
				ImGui::PopStyleColor(std::max(count.value_or(1), 1));
			};
		}
	};

	LuaImGuiStyle _LuaImGuiStyle;
}
