#pragma once

#include "wtaPoint.hpp"

#include <vector>

namespace wta
{
	using Polygon_t = std::vector<Point_t>;
	using iPolygon_t = std::vector<iPoint_t>;

	WTALIBRARY_CPI iPolygon_t operator + (const iPolygon_t&, LONG);
	WTALIBRARY_CPI iPolygon_t operator - (const iPolygon_t&, LONG);

	WTALIBRARY_CPI iPolygon_t operator + (const iPolygon_t&, const iPoint_t&);
	WTALIBRARY_CPI iPolygon_t operator - (const iPolygon_t&, const iPoint_t&);

	WTALIBRARY_CPI iPolygon_t rotate(const iPolygon_t&, double);
	WTALIBRARY_CPI iPolygon_t rotateg(const iPolygon_t&, LONG);
}
