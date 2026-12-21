#include "../../LuaImGuiLib.hpp"
#include "Lua/wrappers/LuaImDrawList.hpp"
#include "Lua/LuaHelpers.hpp"

namespace Terminus::LuaJIT
{
	class LuaImGuiWindow : public LuaImGuiLib
	{
		using LuaImGuiLib::LuaImGuiLib;

	private:
		static inline bool Begin(const std::string& name)
		{
			return ImGui::Begin(name.c_str());
		}

		static inline bool Begin1(const std::string& name, int flags)
		{
			return ImGui::Begin(name.c_str(), nullptr, static_cast<ImGuiWindowFlags>(flags));
		}

		static inline std::tuple<bool, bool> Begin2(const std::string& name, bool open, sol::optional<int> flags)
		{
			bool pOpen{open};
			bool visible = ImGui::Begin(name.c_str(), &pOpen, static_cast<ImGuiWindowFlags>(flags.value_or(0)));
			return std::make_tuple(visible, pOpen);
		}

		static inline bool BeginChild(const std::string& name)
		{
			return ImGui::BeginChild(name.c_str());
		}

		static inline bool BeginChild1(const std::string& name, const ImVec2& size)
		{
			return ImGui::BeginChild(name.c_str(), size);
		}

		static inline bool BeginChild2(const std::string& name, const ImVec2& size, int childFlags, sol::optional<int> windowFlags)
		{
			auto winFlags = static_cast<ImGuiWindowFlags>(windowFlags.value_or(0));
			return ImGui::BeginChild(name.c_str(), size, static_cast<ImGuiChildFlags>(childFlags), winFlags);
		}
	public:
		void Bind(sol::table& imguiTable) override
		{
			/*@terminus.function ImGui.GetWindowDrawList
			* return ImDrawList
			@*/
			imguiTable["GetWindowDrawList"] = []() {
				return LuaImDrawList(ImGui::GetWindowDrawList());
			};

			/*@terminus.function ImGui.GetBackgroundDrawList
			* return ImDrawList
			@*/
			imguiTable["GetBackgroundDrawList"] = []() {
				return LuaImDrawList(ImGui::GetBackgroundDrawList());
			};

			/*@terminus.function ImGui.GetForegroundDrawList
			* return ImDrawList
			@*/
			imguiTable["GetForegroundDrawList"] = []() {
				return LuaImDrawList(ImGui::GetForegroundDrawList());
			};

			/*@terminus.function ImGui.Begin
			* param name<string>
			* return boolean visible
			@*/

			/*@terminus.function ImGui.Begin
			* param name<string>
			* param windowFlags<integer> [ImGuiWindowFlags](lua://ImGuiWindowFlags)
			* return boolean visible
			@*/

			/*@terminus.function ImGui.Begin
			* param name<string>
			* param open<boolean>
			* param windowFlags<integer?> Optional [ImGuiWindowFlags](lua://ImGuiWindowFlags)
			* return boolean visible
			@*/
			imguiTable["Begin"] = sol::overload(&Begin, &Begin1, &Begin2);

			/*@terminus.function ImGui.End
			* 
			@*/
			imguiTable["End"] = []() {
				ImGui::End();
			};

			/*@terminus.function ImGui.BeginChild
			* param name<string>
			* param size<Vector2?> child size.
			* return boolean visible
			@*/

			/*@terminus.function ImGui.BeginChild
			* param name<string>
			* param size<Vector2> child size.
			* param childFlags<integer?> [ImGuiChildFlags](lua://ImGuiChildFlags)
			* return boolean visible
			@*/

			/*@terminus.function ImGui.BeginChild
			* param name<string>
			* param size<Vector2> child size.
			* param childFlags<integer> [ImGuiChildFlags](lua://ImGuiChildFlags)
			* param windowFlags<integer?> Optional [ImGuiWindowFlags](lua://ImGuiWindowFlags)
			* return boolean visible
			@*/
			imguiTable["BeginChild"] = sol::overload(&BeginChild, &BeginChild1, &BeginChild2);

			/*@terminus.function ImGui.EndChild
			* 
			@*/
			imguiTable["EndChild"] = []() {
				ImGui::EndChild();
			};

			/*@terminus.function ImGui.OpenPopup
			* param name<string> Popup name
			* param flags<integer?> Optional [ImGuiPopupFlags](lua://ImGuiPopupFlags)
			@*/
			imguiTable["OpenPopup"] = [](const std::string& name, sol::optional<int> popupFlags) {
				ImGui::OpenPopup(name.c_str(), static_cast<ImGuiPopupFlags>(popupFlags.value_or(0)));
			};


			/*@terminus.function ImGui.IsPopupOpen
			* param name<string> Popup name
			* param flags<integer?> Optional [ImGuiPopupFlags](lua://ImGuiPopupFlags)
			* return boolean
			@*/
			imguiTable["IsPopupOpen"] = [](const std::string& name, sol::optional<int> popupFlags) {
				return ImGui::IsPopupOpen(name.c_str(), static_cast<ImGuiPopupFlags>(popupFlags.value_or(0)));
			};

			/*@terminus.function ImGui.CloseCurrentPopup
			* 
			@*/
			imguiTable["CloseCurrentPopup"] = []() {
				ImGui::CloseCurrentPopup();
			};

			/*@terminus.function ImGui.BeginPopup
			* param name<string>
			* param windowFlags<integer?> Optional [ImGuiWindowFlags](lua://ImGuiWindowFlags)
			* return boolean isOpen
			@*/
			imguiTable["BeginPopup"] = [](const std::string& name, sol::optional<int> windowFlags) {
				return ImGui::BeginPopup(name.c_str(), static_cast<ImGuiWindowFlags>(windowFlags.value_or(0)));
			};

			/*@terminus.function ImGui.BeginPopupModal
			* param name<string>
			* param windowFlags<integer?> Optional [ImGuiWindowFlags](lua://ImGuiWindowFlags)
			* return boolean visible
			@*/

			/*@terminus.function ImGui.BeginPopupModal
			* param name<string>
			* param open<boolean> When true, the popup will have a `(x)` close button in the title bar.
			* param windowFlags<integer?> Optional [ImGuiWindowFlags](lua://ImGuiWindowFlags)
			* return boolean visible
			* return boolean open
			@*/
			imguiTable["BeginPopupModal"] = sol::overload(
			    [](const std::string& name, sol::optional<int> windowFlags) {
				    return ImGui::BeginPopupModal(name.c_str(), nullptr, static_cast<ImGuiWindowFlags>(windowFlags.value_or(0)));
			    },
			    [](const std::string& name, bool open, sol::optional<int> windowFlags) {
				    bool pOpen{open};
				    bool visible =
				        ImGui::BeginPopupModal(name.c_str(), &pOpen, static_cast<ImGuiWindowFlags>(windowFlags.value_or(0)));
				    return std::make_tuple(visible, pOpen);
			    });

			/*@terminus.function ImGui.EndPopup
			* 
			@*/
			imguiTable["EndPopup"] = []() {
				ImGui::EndPopup();
			};

			/*@terminus.function ImGui.BeginTabBar
			* param strID<string>
			* param flags<integer?> Optional [ImGuiTabBarFlags](lua://ImGuiTabBarFlags)
			* return boolean
			@*/
			imguiTable["BeginTabBar"] = [](const std::string& strID, sol::optional<int> flags) {
				return ImGui::BeginTabBar(strID.c_str(), static_cast<ImGuiTabBarFlags>(flags.value_or(0)));
			};

			/*@terminus.function ImGui.EndTabBar
			* 
			@*/
			imguiTable["EndTabBar"] = []() {
				ImGui::EndTabBar();
			};

			/*@terminus.function ImGui.BeginTabItem
			* param strID<string>
			* return boolean
			@*/

			/*@terminus.function ImGui.BeginTabItem
			* param strID<string>
			* param open<boolean>
			* param flags<integer?> Optional [ImGuiTabItemFlags](lua://ImGuiTabItemFlags)
			* return boolean
			@*/
			imguiTable["BeginTabItem"] = sol::overload(
			    [](const std::string& strID) {
				    return ImGui::BeginTabItem(strID.c_str());
			    },
			    [](const std::string& strID, bool pOpen, sol::optional<int> flags) {
				    return ImGui::BeginTabItem(strID.c_str(), &pOpen, static_cast<ImGuiTabItemFlags>(flags.value_or(0)));
			    });

			/*@terminus.function ImGui.EndTabItem
			* 
			@*/
			imguiTable["EndTabItem"] = []() {
				ImGui::EndTabItem();
			};

			/*@terminus.function ImGui.TabItemButton Creates a Tab behaving like a button. Returns true when clicked and cannot be selected in the tab bar.
			* param strID<string>
			* param flags<integer?> Optional [ImGuiTabItemFlags](lua://ImGuiTabItemFlags)
			* return boolean
			@*/
			imguiTable["TabItemButton"] = [](const std::string& strID, sol::optional<int> flags) {
				return ImGui::TabItemButton(strID.c_str(), static_cast<ImGuiTabItemFlags>(flags.value_or(0)));
			};

			/*@terminus.function ImGui.Combo
			* param label<string>
			* param currentItem<integer>
			* param itemsSeparatedByZeros<string> A string with items separated by null terminators. Ex: `"Item1\0Item2\0Item3"`
			* return integer currentItem
			* return boolean opened
			@*/

			/*@terminus.function ImGui.Combo
			* param label<string>
			* param currentItem<integer>
			* param items<{[integer]: string}> A table of strings. Must be a contiguous string array, anything else will be ignored.
			* return integer currentItem
			* return boolean opened
			@*/
			imguiTable["Combo"] = sol::overload(
			    [](const std::string& label, int currentItem, const std::string& itemsSeparatedByZeros) {
				    bool clicked = ImGui::Combo(label.c_str(), &currentItem, itemsSeparatedByZeros.c_str());
				    return std::make_tuple(currentItem, clicked);
			    },
			    [](const std::string& label, int currentItem, const sol::table& items) {
				    auto res = LuaJIT::Helpers::SolTbl2StrArr(items);
				    bool clicked = ImGui::Combo(label.c_str(), &currentItem, res.chars.data(), static_cast<int>(res.chars.size()));
				    return std::make_tuple(currentItem, clicked);
			    });

			/*@terminus.function ImGui.BeginCombo
			* param label<string> 
			* param preview<string> 
			* param flags<integer?> Optional [ImGuiComboFlags](lua://ImGuiComboFlags)
			* return boolean opened
			@*/
			imguiTable["BeginCombo"] = [](const std::string& label, const std::string& previewValue, sol::optional<int> flags) {
				return ImGui::BeginCombo(label.c_str(), previewValue.c_str(), static_cast<ImGuiComboFlags>(flags.value_or(0)));
			};

			/*@terminus.function ImGui.EndCombo
			* 
			@*/
			imguiTable["EndCombo"] = []() {
				ImGui::EndCombo();
			};

			/*@terminus.function ImGui.ListBox
			* param label<string>
			* param currentItem<integer>
			* param items<{[integer]: string}> A table of strings. Must be a contiguous string array, anything else will be ignored.
			* param heightInItems<integer?> Optional max items to show. Defaults to -1
			* return integer currentItem
			* return boolean visible
			@*/
			imguiTable["ListBox"] = [](const std::string& label, int currentItem, const sol::table& items, sol::optional<int> heightInItems) {
				auto res     = LuaJIT::Helpers::SolTbl2StrArr(items);
				bool visible = ImGui::ListBox(
				    label.c_str(), &currentItem, res.chars.data(), static_cast<int>(res.chars.size()), heightInItems.value_or(-1));

				return std::make_tuple(currentItem, visible);
			};

			/*@terminus.function ImGui.BeginListBox
			* param label<string> 
			* param size<Vector2?> Optional listbox size
			* return boolean visible
			@*/
			imguiTable["BeginListBox"] = [](const std::string& label, sol::optional<ImVec2> size) {
				return ImGui::BeginListBox(label.c_str(), size.value_or(ImVec2()));
			};

			/*@terminus.function ImGui.EndListBox
			* 
			@*/
			imguiTable["EndListBox"] = []() {
				ImGui::EndListBox();
			};
		}
	};

	LuaImGuiWindow _LuaImGuiWindow;
}
