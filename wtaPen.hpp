#pragma once

#include "wtaColor.hpp"

namespace wta
{
	class WTALIBRARY_CPI Pen_t;
}

class wta::Pen_t
{
public:
	~Pen_t(void);

	Pen_t(HDC hdc):
		hdc(hdc),
		pen(CreatePen(style, width, color)),
		old(SelectObject(hdc, pen))
	{}

	Pen_t(HDC hdc, int style, int width, Color_t color):
		hdc(hdc),
		style(style),
		width(width),
		color(color),
		pen(CreatePen(style, width, color)),
		old(SelectObject(hdc, pen))
	{}

	Pen_t(const Pen_t&) = delete;
	Pen_t(Pen_t&&) = delete;
	Pen_t& operator = (const Pen_t&) = delete;
	Pen_t& operator = (Pen_t&&) = delete;

private:
	HDC hdc{nullptr};
	int style{PS_SOLID};
	int width{1};
	Color_t color{WHITE};
	HPEN pen{nullptr};
	HGDIOBJ old{nullptr};
};
