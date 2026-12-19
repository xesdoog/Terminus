// Copyright (C) 2025 SAMURAI (xesdoog) & Contributors
// This file is part of YLP.
//
// YLP is free software: you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.
//
// YLP is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.
//
// You should have received a copy of the GNU General Public License
// along with YLP.  If not, see <https://www.gnu.org/licenses/>.


#include "theme_mgr.hpp"
#include "themes_default.hpp"
#include "core/filemgr/FileMgr.hpp"


namespace Terminus
{
	namespace fs = std::filesystem;

	void ThemeManager::InitImpl()
	{
		LoadThemesImpl();
		ReadSaveDataImpl();
		ImGui::StyleColorsDark();

		std::string name  = m_SaveData.value("name", "");
		bool isDefault    = m_SaveData.value("is_default", false);
		fs::path filePath = m_SaveData.value("file_path", fs::path());

		std::error_code ec{};
		if (name.empty() || (!isDefault && !fs::exists(filePath, ec)))
			name = "Rose Quartz";

		ApplyTheme(name);
		m_IsReady = true;
	}

	void ThemeManager::LoadJsonThemesImpl()
	{
		std::error_code ec{};
		const fs::path& jsonThemesPath = FileMgr::GetProjectFolder("./themes");
		if (!fs::exists(jsonThemesPath, ec))
			fs::create_directory(jsonThemesPath, ec);

		for (const auto& entry : fs::directory_iterator(jsonThemesPath, fs::directory_options::skip_permission_denied, ec))
		{
			if (!entry.is_regular_file(ec) || entry.path().extension() != ".json")
				continue;

			try
			{
				std::ifstream file(entry.path());
				if (!file.is_open())
					continue;

				json j;
				file >> j;
				const auto& name = j.value("name", "");
				if (name.empty())
					continue;

				Theme theme      = j.get<Theme>();
				theme.m_FilePath = entry.path();
				m_Themes.emplace(theme.m_Name, std::move(theme));
			}
			catch (const std::exception& e)
			{
				LOG(FATAL) << "Failed to load theme from '" << entry.path().string() << "': " << e.what();
				continue;
			}
		}
	}

	void ThemeManager::LoadThemesImpl()
	{
		// PirateSoftware much?
		m_Themes.emplace("Nord", DefaultThemes::Nord());
		m_Themes.emplace("Catppuccin Mocha", DefaultThemes::CatppuccinMocha());
		m_Themes.emplace("Rose Quartz", DefaultThemes::RoseQuartz());
		m_Themes.emplace("Moonlight", DefaultThemes::Moonlight());
		m_Themes.emplace("CP2077", DefaultThemes::CP2077());
		m_Themes.emplace("Silverlight", DefaultThemes::Silverlight());
		m_Themes.emplace("Synthwave", DefaultThemes::Synthwave());
		m_Themes.emplace("Criminal Mastermind", DefaultThemes::CriminalMastermind());

		LoadJsonThemesImpl();
	}

	void ThemeManager::ReadSaveDataImpl()
	{
		std::error_code ec{};
		const fs::path& jsonPath = FileMgr::GetProjectFolder("./themes");
		if (!fs::exists(jsonPath, ec))
		{
			fs::create_directory(jsonPath, ec);
			return;
		}

		const fs::path& filePath = jsonPath / "current.json";
		if (!fs::exists(filePath, ec))
		{
			WriteSaveDataImpl();
			return;
		}

		try
		{
			std::ifstream f(filePath);
			if (!f.is_open())
				return;

			f >> m_SaveData;
			f.close();
		}
		catch (...)
		{
		}
	}

	void ThemeManager::WriteSaveDataImpl()
	{
		std::error_code ec{};
		const fs::path& jsonPath = FileMgr::GetProjectFolder("./themes");
		if (!fs::exists(jsonPath, ec))
			fs::create_directory(jsonPath, ec);

		try
		{
			std::ofstream f(jsonPath / "current.json");
			if (!f.is_open())
				return;

			m_SaveData >> f;
			f.flush();
			f.close();
		}
		catch (...)
		{
		}
	}

	bool ThemeManager::ApplyThemeImpl(std::string_view name)
	{
		auto it = m_Themes.find(name.data());
		if (it == m_Themes.end())
			return false;

		Theme& theme = it->second;
		if (!theme.Apply())
			return false;

		m_CurrentTheme = &theme;

		if (m_SaveData.value("name", "") != theme.m_Name)
		{
			m_SaveData["name"]       = theme.m_Name;
			m_SaveData["is_default"] = theme.m_IsDefault;
			m_SaveData["file_path"]  = theme.m_FilePath;
			WriteSaveDataImpl();
		}
		return true;
	}
}
