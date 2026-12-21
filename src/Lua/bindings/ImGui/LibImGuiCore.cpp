#include "../../LuaImGuiLib.hpp"

namespace Terminus::LuaJIT
{
	class LuaImGuiCore : public LuaImGuiLib
	{
		using LuaImGuiLib::LuaImGuiLib;

	public:
		void Bind(sol::table& imguiTable) override
		{
			/*@terminus.function ImGui.PushID
			* param id<integer>
			@*/
			imguiTable["PushID"] = [](int id) {
				ImGui::PushID(id);
			};

			/*@terminus.function ImGui.PopID
			*
			@*/
			imguiTable["PopID"] = []() {
				ImGui::PopID();
			};

			/*@terminus.function ImGui.GetItemID
			* return integer itemID
			@*/
			imguiTable["GetItemID"] = []() {
				return static_cast<int>(ImGui::GetItemID());
			};

			/*@terminus.function ImGui.ShowDemoWindow
			*
			@*/

			/*@terminus.function ImGui.ShowDemoWindow
			* param pOpen<boolean>
			* return boolean
			@*/
			imguiTable["ShowDemoWindow"] = sol::overload(
				[]() { ImGui::ShowDemoWindow(nullptr); },
			    [](bool open) {
				    bool pOpen{open};
				    ImGui::ShowDemoWindow(&pOpen);
				    return pOpen;
			    });

			/*@terminus.function ImGui.GetTime
			* return number frameTime
			@*/
			imguiTable["GetTime"] = []() {
				return ImGui::GetTime();
			};

			/*@terminus.function ImGui.GetFrameCount
			* return integer
			@*/
			imguiTable["GetFrameCount"] = []() {
				return ImGui::GetFrameCount();
			};

			/*@terminus.function ImGui.GetFontSize
			* return number
			@*/
			imguiTable["GetFontSize"] = []() {
				return ImGui::GetFontSize();
			};

			/*@terminus.function ImGui.GetClipboardText
			* return string
			@*/
			imguiTable["GetClipboardText"] = []() {
				return ImGui::GetClipboardText();
			};

			/*@terminus.function ImGui.SetClipboardText
			* param text<string>
			@*/
			imguiTable["SetClipboardText"] = [](const std::string& text) {
				ImGui::SetClipboardText(text.c_str());
			};

			/*@terminus.function ImGui.SetMouseCursor
			* param cursorIdx<integer> [ImGuiMouseCursor](lua://ImGuiMouseCursor) index
			@*/
			imguiTable["SetMouseCursor"] = [](int cursorIdx) {
				ImGui::SetMouseCursor(static_cast<ImGuiMouseCursor>(cursorIdx));
			};
		}
	};

	LuaImGuiCore _LuaImGuiCore;
}
