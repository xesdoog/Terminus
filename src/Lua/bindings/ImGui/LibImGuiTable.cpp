#include "../../LuaImGuiLib.hpp"

namespace Terminus::LuaJIT
{
	class LuaImGuiTable : public LuaImGuiLib
	{
		using LuaImGuiLib::LuaImGuiLib;

	private:
		static inline bool BeginTable(const std::string& label, int columnCount, sol::optional<int> flags)
		{
			return ImGui::BeginTable(label.c_str(), columnCount, static_cast<ImGuiTableFlags>(flags.value_or(0)));
		}

		static inline bool BeginTable1(const std::string& label, int columnCount, int flags, const ImVec2& size, sol::optional<float> innerWidth)
		{
			return ImGui::BeginTable(label.c_str(), columnCount, static_cast<ImGuiTableFlags>(flags), size, innerWidth.value_or(0.f));
		}
	public:
		void Bind(sol::table& imguiTable) override
		{
			/*@terminus.function ImGui.BeginTable
			* param label<string>
			* param columnCount<integer> child size.
			* param tableFlags<integer?> Optional [ImGuiTableFlags](lua://ImGuiTableFlags)
			* return boolean visible
			@*/

			/*@terminus.function ImGui.BeginTable
			* param label<string>
			* param columnCount<integer> child size.
			* param tableFlags<integer> [ImGuiTableFlags](lua://ImGuiTableFlags)
			* param outerSize<Vector2>
			* param innerWidth<number?>
			* return boolean visible
			@*/
			imguiTable["BeginTable"] = sol::overload(&BeginTable, &BeginTable1);

			/*@terminus.function ImGui.TableSetupColumn
			* param label<string>
			* param flags<integer?> Optional [ImGuiTableColumnFlags](lua://ImGuiTableColumnFlags)
			@*/

			/*@terminus.function ImGui.TableSetupColumn
			* param label<string>
			* param flags<integer> [ImGuiTableColumnFlags](lua://ImGuiTableColumnFlags)
			* param initWidthOrWeight<number?> Optional initial column width or weight
			@*/
			imguiTable["TableSetupColumn"] = sol::overload(
			    [](const std::string& label, sol::optional<int> columnFlags) {
				    ImGui::TableSetupColumn(label.c_str(), static_cast<ImGuiTableColumnFlags>(columnFlags.value_or(0)));
			    },
			    [](const std::string& label, int columnFlags, sol::optional<float> initWidthOrWeight) {
				    ImGui::TableSetupColumn(
				        label.c_str(), static_cast<ImGuiTableColumnFlags>(columnFlags), initWidthOrWeight.value_or(0.f));
			    });

			/*@terminus.function ImGui.TableSetupScrollFreeze
			* param columns<integer>
			* param rows<integer>
			@*/
			imguiTable["TableSetupScrollFreeze"] = [](int columns, int rows) {
				ImGui::TableSetupScrollFreeze(columns, rows);
			};

			/*@terminus.function ImGui.TableHeadersRow
			*
			@*/
			imguiTable["TableHeadersRow"] = []() {
				ImGui::TableHeadersRow();
			};

			/*@terminus.function ImGui.TableAngledHeadersRow Submit a row with angled headers for every column with the ImGuiTableColumnFlags_AngledHeader flag. MUST BE FIRST ROW.
			*
			@*/
			imguiTable["TableAngledHeadersRow"] = []() {
				ImGui::TableAngledHeadersRow();
			};

			/*@terminus.function ImGui.TableNextRow
			* param flags<integer?> Optional [ImGuiTableRowFlags](lua://ImGuiTableRowFlags)
			@*/
			imguiTable["TableNextRow"] = sol::overload(
			    [](sol::optional<int> flags) {
				    ImGui::TableNextRow(static_cast<ImGuiTableRowFlags>(flags.value_or(0)));
			    },
			    [](int flags, sol::optional<float> minRowHeight) {
				    ImGui::TableNextRow(static_cast<ImGuiTableRowFlags>(flags), minRowHeight.value_or(0.0f));
			    });

			/*@terminus.function ImGui.TableNextColumn
			* return boolean
			@*/
			imguiTable["TableNextColumn"] = []() {
				return ImGui::TableNextColumn();
			};

			/*@terminus.function ImGui.TableSetColumnIndex
			* return boolean
			@*/
			imguiTable["TableSetColumnIndex"] = [](int index) {
				return ImGui::TableSetColumnIndex(index);
			};

			/*@terminus.function ImGui.TableGetRowIndex
			* return integer
			@*/
			imguiTable["TableGetRowIndex"] = []() {
				return ImGui::TableGetRowIndex();
			};

			/*@terminus.function ImGui.TableGetColumnIndex
			* return integer
			@*/
			imguiTable["TableGetColumnIndex"] = []() {
				return ImGui::TableGetColumnIndex();
			};

			/*@terminus.function ImGui.TableGetColumnCount
			* return integer
			@*/
			imguiTable["TableGetColumnCount"] = []() {
				return ImGui::TableGetColumnCount();
			};

			/*@terminus.function ImGui.TableGetColumnName Returns an empty string if column didn't have a name declared by TableSetupColumn(). Pass -1 to use current column.
			* param columnNumber<integer?>
			* return string
			@*/
			imguiTable["TableGetColumnName"] = [](sol::optional<int> columnNumber) {
				return std::string(ImGui::TableGetColumnName(columnNumber.value_or(-1)));
			};

			/*@terminus.function ImGui.TableGetColumnFlags
			* param columnNumber<integer?>
			* return integer
			@*/
			imguiTable["TableGetColumnFlags"] = [](sol::optional<int> columnNumber) {
				return ImGui::TableGetColumnFlags(columnNumber.value_or(-1));
			};

			/*@terminus.function ImGui.TableSetColumnEnabled
			* param columnNumber<integer>
			* param enabled<boolean>
			@*/
			imguiTable["TableSetColumnEnabled"] = [](int columnNumber, bool v) {
				ImGui::TableSetColumnEnabled(columnNumber, v);
			};

			/*@terminus.function ImGui.TableSetBgColor
			* param target<integer> [ImGuiTableBgTarget](ImGuiTableBgTarget)
			* param color<integer>
			* param columnNumber<integer?>
			@*/
			imguiTable["TableSetBgColor"] = [](int target, int color, sol::optional<int> columnNumber) {
				ImGui::TableSetBgColor(static_cast<ImGuiTableBgTarget>(target), static_cast<ImU32>(color), columnNumber.value_or(-1));
			};

			/*@terminus.function ImGui.EndTable
			* 
			@*/
			imguiTable["EndTable"] = []() {
				ImGui::EndTable();
			};
		}
	};

	LuaImGuiTable _LuaImGuiTable;
}
