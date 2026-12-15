#pragma once
#include "UIItem.hpp"

namespace Terminus
{
	class Category
	{
	public:
		constexpr Category(const std::string& name, const std::string& icon = "") :
		    m_Name(name)
		{
			if (!icon.empty())
				m_Name = icon + " " + name;
		}

		void AddItem(std::shared_ptr<UIItem>&& item)
		{
			m_Items.push_back(std::move(item));
		}

		void PrependItem(std::shared_ptr<UIItem>&& item)
		{
			m_Items.insert(m_Items.begin(), std::move(item));
		}

		void Draw();

	private:
		std::vector<std::shared_ptr<UIItem>> m_Items;

	public:
		std::string m_Name;
	};
}