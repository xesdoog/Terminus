#include "Category.hpp"
#include "game/frontend/items/Items.hpp"

namespace Terminus
{
	void Category::Draw()
	{
		for (auto& item : m_Items)
		{
			if (!item)
				continue;

			ImGui::PushID(&item);
			item->Draw();
			ImGui::PopID();
		}
	}
}
