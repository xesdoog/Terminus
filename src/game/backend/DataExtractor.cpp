#include "DataExtractor.hpp"

#include <fstream>
#include <shlobj.h>
#include <string>
#include <urlmon.h>
#include <windows.h>

#pragma comment(lib, "urlmon.lib")

namespace Terminus::Data
{
	bool DownloadModelsJson()
	{
		std::error_code ec{};
		const auto appdata = std::filesystem::path(std::getenv("appdata")) / "Terminus";
		if (std::filesystem::exists(appdata, ec))
			return false;

		auto destPath = appdata / "models.json";
		if (std::filesystem::exists(destPath, ec))
			return true;

		// TODO: this is bad. We need to extract the data from the game at runtime instead of externally downloading it
		static const char* URL = "https://raw.githubusercontent.com/xesdoog/Terminus/refs/heads/master/src/game/rdr/data/models.json";
		if (HRESULT hr = URLDownloadToFileA(NULL, URL, destPath.string().c_str(), 0, NULL); hr != S_OK)
		{
			std::ofstream file(destPath);
			if (file.is_open())
			{
				file << "[]";
				file.close();
				return true;
			}
			return false;
		}

		return true;
	}

	bool ExtractModelsJson()
	{
		return DownloadModelsJson();
	}
}