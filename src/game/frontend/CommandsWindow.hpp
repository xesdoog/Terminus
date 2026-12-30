#pragma once

#include "core/commands/Command.hpp"
#include "core/commands/Commands.hpp"

#include <imgui.h>

namespace Terminus
{
	class CommandsWindow
	{
	public:
		CommandsWindow()  = default;
		~CommandsWindow() = default;

		CommandsWindow(const CommandsWindow&)                = delete;
		CommandsWindow(CommandsWindow&&) noexcept            = delete;
		CommandsWindow& operator=(const CommandsWindow&)     = delete;
		CommandsWindow& operator=(CommandsWindow&&) noexcept = delete;	

		static int CompleteInput(ImGuiInputTextCallbackData* data)
		{
			return GetInstance().CompleteInputImpl(data);
		}

		static int NavigateHistory(ImGuiInputTextCallbackData* data)
		{
			return GetInstance().NavigateHistoryImpl(data);
		}

		static void Draw()
		{
			GetInstance().DrawImpl();
		}

	private:
		void ToggleImpl();
		void RunCommandImpl(Command* command);
		void UpdateMatchesImpl();
		void DrawImpl();

		int CompleteInputImpl(ImGuiInputTextCallbackData* data);
		int NavigateHistoryImpl(ImGuiInputTextCallbackData* data);
		int NavigateMatchesImpl(ImGuiInputTextCallbackData* data);

		const char* GetHintImpl();

		bool IsSearching() const
		{
			return m_SearchBuffer[0] != '\0';
		}

		static CommandsWindow& GetInstance()
		{
			static CommandsWindow i{};
			return i;
		}

		struct
		{
			bool m_Invoked{};
			bool m_IsInsideCallback{};
		} m_CallbackInfo{};

		bool m_ShouldDraw{};
		bool m_ShouldUpdateScrollY{};
		int m_HistoryPos{-1};
		int m_MatchPos{-1};
		size_t m_MaxHistoryEntries{100};
		ImVec2 m_WindowSize{600.f, 240.f};
		std::string m_LastQuery{};
		Command* m_SelectedCommand{nullptr};
		char m_SearchBuffer[128]{};
		std::vector<std::string> m_History{};
		std::vector<Command*> m_Matches;
	};
}
