#pragma once

#include "wtaPoint.hpp"

#include <string>

namespace wta
{
	class WTALIBRARY_CPI Font_t;
}

class wta::Font_t
{
public:
	~Font_t(void);
	Font_t(HDC);
	Font_t(HDC, Color_t);
	Font_t(const Font_t&) = delete;
	Font_t(Font_t&&) noexcept = delete;
	Font_t& operator = (const Font_t&) = delete;
	Font_t& operator = (Font_t&&) noexcept = delete;

	HFONT create(void) const;

	auto select(HFONT font) const
	{
		return static_cast<HFONT>(SelectObject(hdc, font));
	}

	auto select(void) const
	{
		return select(current);
	}

	void setColor(void) const
	{
		SetTextColor(hdc, color);
	}

	void setColor(Color_t);

	void print(const iPoint_t& pt, const std::wstring& text) const
	{
		TextOutW(hdc, pt.getx(), pt.gety(), text.c_str(), static_cast<int>(text.size()));
	}

private:
	HDC hdc{nullptr};
	HFONT current{nullptr};
	HFONT old{nullptr};
	Color_t color{BLACK};
};
