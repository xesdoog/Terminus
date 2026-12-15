#include "ObjectModels.hpp"

#include "game/backend/DataExtractor.hpp"

#include <fstream>
#include <nlohmann/json.hpp>

namespace Terminus::Data
{
	const std::vector<ObjectModel>& GetObjectModels()
	{
		static const std::vector<ObjectModel> models = []() {
			std::vector<ObjectModel> result;

			DownloadModelsJson();

			std::error_code ec{};
			const auto projectPath = std::filesystem::path(std::getenv("appdata")) / "Terminus";
			if (!std::filesystem::exists(projectPath))
				return result;

			const auto file = projectPath / "models.json";
			std::ifstream fileStream(file);
			if (!fileStream.is_open())
				return result;

			try
			{
				auto json = nlohmann::json::parse(fileStream);
				result.reserve(json.size());
				for (const auto& item : json)
					result.push_back({item["model"].get<std::string>(), item["description"].get<std::string>()});
			}
			catch (...)
			{
			}

			return result;
		}();
		return models;
	}
}