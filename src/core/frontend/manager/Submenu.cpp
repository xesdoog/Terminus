#include "Submenu.hpp"

namespace Terminus
{
	void Submenu::SetActiveCategory(const std::shared_ptr<Category> category)
	{
		if (m_ActiveCategory == category)
			return;

		m_ActiveCategory = category;
	}

	void Submenu::AddCategory(std::shared_ptr<Category>&& category)
	{
		if (!m_ActiveCategory)
			m_ActiveCategory = category;

		m_Categories.push_back(std::move(category));
	}

	// experimental
	void Submenu::DrawCategorySelectors()
	{
		if (m_Categories.size() == 1)
		{
			SetActiveCategory(m_Categories.back()); // Lua submenu currently doesn't need to draw a top bar
			return;
		}

		auto& style     = ImGui::GetStyle();
		auto* pDrawList = ImGui::GetWindowDrawList();

		constexpr float height  = 38.f;
		constexpr float gap     = 4.f;
		constexpr float padding = 18.f;

		const float availX   = ImGui::GetContentRegionAvail().x;
		const float totalGap = gap * (m_Categories.size() - 1);

		std::vector<float> widths;
		widths.reserve(m_Categories.size());

		float totalWidth = totalGap;
		for (const auto& category : m_Categories)
		{
			const float width = ImGui::CalcTextSize(category->m_Name.c_str()).x + padding * 2.f;
			widths.push_back(width);
			totalWidth += width;
		}

		if (totalWidth > availX)
		{
			const float width = (availX - totalGap) / m_Categories.size();
			std::fill(widths.begin(), widths.end(), width);
			totalWidth = availX;
		}

		const float offsetX = std::max(0.f, (availX - totalWidth) * 0.5f);
		const float offsetY = (60.f - height) * 0.5f;

		const ImVec2 origin       = ImGui::GetCursorPos();
		const ImU32 buttonActive  = ImGui::GetColorU32(ImGuiCol_ButtonActive);
		const ImU32 buttonHovered = ImGui::GetColorU32(ImGuiCol_ButtonHovered);
		const ImU32 colCheckmark  = ImGui::GetColorU32(ImGuiCol_CheckMark);
		const ImU32 colText       = ImGui::GetColorU32(ImGuiCol_Text);
		const ImU32 colTextOff    = ImGui::GetColorU32(ImGuiCol_TextDisabled);

		for (size_t i = 0; i < m_Categories.size(); ++i)
		{
			const auto& category = m_Categories[i];
			const bool active    = (m_ActiveCategory && category == m_ActiveCategory);
			const float width    = widths[i];

			ImGui::SetCursorPos(ImVec2(origin.x + offsetX + (i == 0 ? 0.f : std::accumulate(widths.begin(), widths.begin() + i, 0.f) + gap * i),
			    origin.y + offsetY));

			ImGui::PushID(static_cast<int>(i));

			const ImVec2 pos = ImGui::GetCursorScreenPos();
			ImGui::InvisibleButton("##category", ImVec2(width, height));
			const bool hovered = ImGui::IsItemHovered();

			if (ImGui::IsItemClicked())
				SetActiveCategory(category);

			if (active || hovered)
			{
				pDrawList->AddRectFilled(
				    pos, ImVec2(pos.x + width, pos.y + height), 
					active ? buttonActive : buttonHovered, 
					style.FrameRounding
				);
			}

			const ImVec2 textSize = ImGui::CalcTextSize(category->m_Name.c_str());
			pDrawList->AddText(
				ImVec2(pos.x + (width - textSize.x) * 0.5f, pos.y + (height - textSize.y) * 0.5f),
			    active ? colText : colTextOff,
			    category->m_Name.c_str()
			);

			ImGui::PopID();
		}
	}

	void Submenu::Draw()
	{
		if (m_ActiveCategory)
			m_ActiveCategory->Draw();
	}
}