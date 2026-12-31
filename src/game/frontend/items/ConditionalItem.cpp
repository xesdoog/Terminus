#include "Items.hpp"
#include "core/commands/Command.hpp"
#include "core/commands/Commands.hpp"
#include "core/commands/BoolCommand.hpp"
#include "core/frontend/widgets/toggle/imgui_toggle.hpp"

namespace Terminus
{
	ConditionalItem::ConditionalItem(joaat_t bool_cmd_id, std::shared_ptr<UIItem> to_draw, bool inverse) :
	    m_Condition(Commands::GetCommand<BoolCommand>(bool_cmd_id)),
	    m_Item(to_draw),
	    m_Inverse(inverse)
	{
	}

	void ConditionalItem::Draw()
	{
		if (!m_Condition)
			return;

		bool condState = m_Condition->GetState();
		if (condState && !m_Inverse)
			m_Item->Draw();
		else if (m_Inverse && !condState)
			m_Item->Draw();
	}
}