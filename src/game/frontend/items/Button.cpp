#include "Items.hpp"
#include "game/backend/FiberPool.hpp"

namespace Terminus
{
	Button::Button(const std::string_view& name, std::function<void()> onClick, const ImVec2 size, const std::string_view& information) :
	    m_Name(name),
	    m_Information(information),
	    m_OnClick(onClick),
	    m_Size(size)
	{
	}

	void Button::Draw()
	{
		if (ImGui::Button(m_Name.data(), m_Size) && m_OnClick != nullptr)
			FiberPool::Push([&] { m_OnClick(); });
		if (!m_Information.empty())
			ImGui::Tooltip(m_Information.data());
	}

	void Button::SetWidth(float width)
	{
		m_Size.x = width;
	}

	float Button::GetRealWidth()
	{
		if (!m_Width)
			m_Width = ImGui::CalcTextSize(m_Name.data()).x + (ImGui::GetStyle().ItemSpacing.x * 2.5);

		return m_Width;
	}
}