#include "CommandsWindow.hpp"

#include "game/frontend/GUI.hpp"
#include "core/frontend/widgets/misc.hpp"
#include "game/backend/FiberPool.hpp"
#include "fonts/Fonts.hpp"
#include "fonts/IconDefs.hpp"
#include "util/Helpers.hpp"

namespace Terminus
{

	static int InputCallback(ImGuiInputTextCallbackData* data)
	{
		auto* console = static_cast<CommandsWindow*>(data->UserData);
		switch (data->EventFlag)
		{
		case ImGuiInputTextFlags_CallbackCompletion:
			return console->CompleteInput(data);
		case ImGuiInputTextFlags_CallbackHistory:
			return console->NavigateHistory(data);
		}
		return 0;
	}

	void CommandsWindow::ToggleImpl()
	{
		m_ShouldDraw ^= true;
		if (!m_ShouldDraw && !GUI::IsOpen())
			GUI::OverrideMouse(false); // TODO: this fucks with Lua mouse overrides. we need to allow both
	}

	void CommandsWindow::RunCommandImpl(Command* command)
	{
		if (!command || m_CallbackInfo.m_IsInsideCallback)
			return;

		if (m_History.size() >= m_MaxHistoryEntries)
			m_History.erase(m_History.begin());

		m_History.push_back(command->GetName());
		m_HistoryPos                      = -1;
		m_MatchPos                        = -1;
		m_SearchBuffer[0]                 = '\0';
		m_CallbackInfo.m_Invoked          = true;
		m_CallbackInfo.m_IsInsideCallback = true;
		FiberPool::Push([this, command]() {
			command->Call();
			m_CallbackInfo.m_IsInsideCallback = false;
		});
	}

	int CommandsWindow::CompleteInputImpl(ImGuiInputTextCallbackData* data)
	{
		std::string cmd{};

		if (IsSearching())
		{
			if (m_SelectedCommand)
				cmd = m_SelectedCommand->GetName();
		}
		else if (m_HistoryPos >= 0)
		{
			cmd = m_History[m_HistoryPos];
		}

		if (!cmd.empty())
		{	
			if (!IsSearching())
				m_SelectedCommand = Commands::GetCommand(Joaat(cmd));

			data->DeleteChars(0, data->BufTextLen);
			data->InsertChars(0, cmd.c_str());
			return 1;
		}
		return 0;
	}

	int CommandsWindow::NavigateHistoryImpl(ImGuiInputTextCallbackData* data)
	{
		if (IsSearching())
			return NavigateMatchesImpl(data);

		if (m_History.empty())
			return 0;

		if (data->EventKey == ImGuiKey_UpArrow)
		{
			if (m_HistoryPos == -1)
				m_HistoryPos = static_cast<int>(m_History.size()) - 1;
			else if (m_HistoryPos > 0)
				--m_HistoryPos;
		}
		else if (data->EventKey == ImGuiKey_DownArrow)
		{
			if (m_HistoryPos != -1 && ++m_HistoryPos >= static_cast<int>(m_History.size()))
				m_HistoryPos = -1;
		}
		return 1;
	}

	int CommandsWindow::NavigateMatchesImpl(ImGuiInputTextCallbackData* data)
	{
		if (m_Matches.empty())
			return 0;

		if (data->EventKey == ImGuiKey_UpArrow)
			m_MatchPos--;
		else if (data->EventKey == ImGuiKey_DownArrow)
			m_MatchPos++;

		m_MatchPos            = std::clamp(m_MatchPos, 0, static_cast<int>(m_Matches.size()) - 1);
		m_SelectedCommand     = m_Matches[m_MatchPos];
		m_ShouldUpdateScrollY = true;
		return 1;
	}

	const char* CommandsWindow::GetHintImpl()
	{
		if (m_HistoryPos >= 0)
			return m_History[m_HistoryPos].c_str();

		return ICON_LC_TERMINAL;
	}

	void CommandsWindow::UpdateMatchesImpl()
	{
		const std::string_view query(m_SearchBuffer);
		if (query == m_LastQuery)
			return;

		m_Matches.clear();
		m_LastQuery = query;
		m_MatchPos  = -1;

		if (query.empty())
		{
			m_SelectedCommand = nullptr;
			return;
		}

		for (const auto& [_, command] : Commands::GetCommands())
		{
			if (Helpers::StrContains(command->GetName(), query))
				m_Matches.push_back(command);
		}

		std::ranges::sort(m_Matches, {}, [](Command* cmd) {
			return cmd->GetLabel();
		});

		if (m_SelectedCommand)
		{
			if (auto it = std::ranges::find(m_Matches, m_SelectedCommand); it != m_Matches.end())
				m_MatchPos = static_cast<int>(std::distance(m_Matches.begin(), it));
			else
				m_SelectedCommand = nullptr;
		}
	}

	void CommandsWindow::DrawImpl()
	{
		if (ImGui::IsKeyPressed(ImGuiKey_F12, false))
			ToggleImpl();

		if (ImGui::IsKeyPressed(ImGuiKey_Escape, false))
		{
			if (IsSearching())
				m_SearchBuffer[0] = '\0';
			else if (m_ShouldDraw)
				ToggleImpl();
		}

		if (!m_ShouldDraw)
			return;

		if (!GUI::IsMouseOverridden())
			GUI::OverrideMouse(true);

		ImGuiViewport* vp = ImGui::GetMainViewport();
		if (!vp)
			return;

		if (m_SelectedCommand && m_CallbackInfo.m_Invoked && !m_CallbackInfo.m_IsInsideCallback)
		{
			m_CallbackInfo    = {};
			m_SelectedCommand = nullptr;
		}

		ImGui::SetNextWindowSize(m_WindowSize, ImGuiCond_Always);
		ImGui::SetNextWindowPos(vp->GetCenter(), ImGuiCond_Always, {.5f, .5f});
		ImGui::Begin("##terminus_cmd", nullptr,
			ImGuiWindowFlags_NoDecoration
			| ImGuiWindowFlags_NoMove
			| ImGuiWindowFlags_NoScrollbar
			| ImGuiWindowFlags_NoScrollWithMouse);

		ImGui::TextCentered("Commands Console", Fonts::g_ChatFont);
		ImGui::Separator();
		ImGui::Dummy({0, 25});

		auto flags = ImGuiInputTextFlags_CallbackCompletion | ImGuiInputTextFlags_CallbackHistory | ImGuiInputTextFlags_EnterReturnsTrue;
		ImGui::SetNextItemWidth(-1);
		if (ImGui::InputTextWithHint("##cmd", GetHintImpl(), m_SearchBuffer, sizeof(m_SearchBuffer), flags, InputCallback, this) && m_SelectedCommand)
			RunCommandImpl(m_SelectedCommand);
		ImGui::SetKeyboardFocusHere(-1);

		UpdateMatchesImpl();

		if (IsSearching())
		{
			ImGui::SetNextWindowBgAlpha(0.f);
			ImGui::BeginListBox("##commands", {-1, -1});
			for (int i = 0; i < static_cast<int>(m_Matches.size()); i++)
			{
				Command* command = m_Matches[i];
				if (!command)
					continue;

				const std::string& label = command->GetLabel();
				const std::string name   = command->GetName();
				const std::string desc   = name + ": " + command->GetDescription();
				const bool selected      = (i == m_MatchPos);

				ImGui::SelectableMultiline(label.c_str(), desc.c_str(), selected);
				if (selected && m_ShouldUpdateScrollY)
				{
					m_ShouldUpdateScrollY = false;
					ImGui::SetScrollHereY(.5f);
				}

				if (ImGui::IsItemHovered() && ImGui::IsMouseDoubleClicked(ImGuiMouseButton_Left))
					RunCommandImpl(command);
			}

			ImGui::EndListBox();
		}

		if (!IsSearching() && !m_SelectedCommand)
		{
			ImGui::Dummy({0, 25});
			ImGui::Separator();

			ImGui::BeginDisabled();

			ImGui::Bullet();
			ImGui::SameLine();
			ImGui::TextWrapped("When typing, use the [UP] and [DOWN] arrows to cycle through the list of command matches.");

			ImGui::Bullet();
			ImGui::SameLine();
			ImGui::TextWrapped("With the input field empty, use the [UP] and [DOWN] arrows to cycle through command history.");

			ImGui::Bullet();
			ImGui::SameLine();
			ImGui::TextWrapped("Press [TAB] to auto-complete a highlighted command from either history or the list of matches.");

			ImGui::Bullet();
			ImGui::SameLine();
			ImGui::TextWrapped("Press [ENTER] to execute the filled-in command.");

			ImGui::Bullet();
			ImGui::SameLine();
			ImGui::TextWrapped("You can also use your mouse to navigate command matches and double-click to execute.");

			ImGui::EndDisabled();
		}

		ImGui::End();
	}
}
