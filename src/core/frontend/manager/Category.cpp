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
			if (typeid(*item) != typeid(Terminus::Group))
				item->Draw();
			else
			{
				ImGui::BeginChild("##groupScroll", ImVec2(), ImGuiChildFlags_Borders | ImGuiChildFlags_AlwaysAutoResize | ImGuiChildFlags_AutoResizeY);
				item->Draw();
				ImGui::EndChild();
			}
			ImGui::PopID();
		}
	}
}
