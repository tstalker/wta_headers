#pragma once

#include "wtaGeneric.hpp"

namespace wta
{
	class WTALIBRARY_CPI Paint_t;
}

class wta::Paint_t
{
public:
	~Paint_t(void)
	{
		EndPaint(hwnd, &ps);
	}

	Paint_t(HWND hwnd):
		hwnd(hwnd),
		hdc(BeginPaint(hwnd, &ps))
	{}

	Paint_t(const Paint_t&) = delete;
	Paint_t(Paint_t&&) noexcept = delete;
	Paint_t& operator = (const Paint_t&) = delete;
	Paint_t& operator = (Paint_t&&) noexcept = delete;

	auto getHDC(void) const
	{
		return hdc;
	}

	auto getRECT(void) const
	{
		return ps.rcPaint;
	}

	void fill(void) const;

private:
	HWND hwnd{nullptr};
	HDC hdc{nullptr};
	PAINTSTRUCT ps; // Not initialized
};
