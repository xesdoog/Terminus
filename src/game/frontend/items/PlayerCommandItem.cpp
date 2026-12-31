#include "Items.hpp"
#include "game/commands/PlayerCommand.hpp"
#include "core/commands/Commands.hpp"
#include "game/backend/FiberPool.hpp"
#include "game/backend/Players.hpp"

namespace Terminus
{
	PlayerCommandItem::PlayerCommandItem(joaat_t id, std::optional<std::string> label_override) :
	    m_Command(Commands::GetCommand<PlayerCommand>(id)),
		m_LabelOverride(label_override)
	{
		m_Name = m_LabelOverride.has_value() ? m_LabelOverride.value().data() : m_Command->GetLabel().data();
	}

	void PlayerCommandItem::Draw()
	{
		if (!m_Command)
		{
			ImGui::Text("Unknown!");
			return;
		}

		if (ImGui::Button(m_Name.data(), m_Size))
		{
			FiberPool::Push([this] {
				if (Players::GetSelected().IsValid())
					m_Command->Call(Players::GetSelected());
			});
		}
		if (const auto& desc = m_Command->GetDescription(); !desc.empty())
			ImGui::Tooltip(desc.c_str());
	}

	void PlayerCommandItem::SetWidth(float width)
	{
		m_Size.x = width;
	}

	float PlayerCommandItem::GetRealWidth()
	{
		if (!m_Width)
			m_Width = ImGui::CalcTextSize(m_Name.data()).x + (ImGui::GetStyle().ItemSpacing.x * 2.5);

		return m_Width;
	}
}
