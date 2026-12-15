#pragma once
#include "util/Joaat.hpp"

namespace Terminus
{
	// Preferably, all items should be saved in a global instance to make UI elements searchable
	class UIItem
	{
	public:
		virtual void Draw() = 0;
		virtual void SetWidth(float width) {};
		virtual float GetRealWidth() { return 0.f; };
		virtual bool WantsSameWidth() { return false; }
	};
}
