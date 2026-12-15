#pragma once
#include <string>
#include <vector>

namespace Terminus::Data
{
	struct ObjectModel
	{
		std::string model;
		std::string description;
	};

	const std::vector<ObjectModel>& GetObjectModels();
}
