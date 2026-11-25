#pragma once
#include <memory>
#include <string>

namespace Engine
{
	struct Atlas;

	class AtlasLoader
	{
	public:
		AtlasLoader() {}

		Atlas loadAtlas(const std::string &fileName);
	};
}
