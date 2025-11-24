#pragma once

#include "wtaGeneric.hpp"

namespace wta
{
	enum Color_t;

	WTALIBRARY_API Color_t nextColor(Color_t);
}

enum wta::Color_t
{
	BLACK = RGB(0, 0, 0),
	WHITE = RGB(255, 255, 255),
	GREY = RGB(100, 100, 100),
	BROWN = RGB(150, 60, 0),

	// Rainbow
	RED = RGB(255, 0, 0),
	ORANGE = RGB(255, 127, 0),
	YELLOW = RGB(255, 255, 0),
	GREEN = RGB(0, 255, 0),
	LIGHTBLUE = RGB(0, 255, 255),
	BLUE = RGB(0, 0, 255),
	VIOLET = RGB(139, 0, 255)
};
