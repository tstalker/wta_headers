#pragma once

#include "wtaPoint.hpp"

namespace wta
{
	class WTALIBRARY_CPI Line_t;
}

class wta::Line_t
{
public:
	~Line_t(void)
	{}

	Line_t(void)
	{}

	Line_t(HDC hdc):
		hdc(hdc)
	{}

	Line_t(LONG xstart, LONG ystart, LONG xfinish, LONG yfinish):
		start(xstart, ystart),
		finish(xfinish, yfinish)
	{}

	Line_t(HDC hdc, LONG xstart, LONG ystart, LONG xfinish, LONG yfinish):
		hdc(hdc),
		start(hdc, xstart, ystart),
		finish(hdc, xfinish, yfinish)
	{}

	Line_t(const iPoint_t& start, const iPoint_t& finish):
		hdc(start.getHDC()),
		start(start),
		finish(start.getHDC(), finish)
	{}

	Line_t(HDC hdc, const iPoint_t& start, const iPoint_t& finish):
		hdc(hdc),
		start(hdc, start),
		finish(hdc, finish)
	{}

	Line_t(const Line_t& src):
		hdc(src.hdc),
		start(src.start),
		finish(src.finish)
	{}

	Line_t(HDC hdc, const Line_t& src):
		hdc(hdc),
		start(hdc, src.start),
		finish(hdc, src.finish)
	{}

	Line_t(Line_t&& src) noexcept:
		hdc(src.hdc),
		start(std::move(src.start)),
		finish(std::move(src.finish))
	{
		src.hdc = nullptr;
	}

	const Line_t& operator = (const Line_t&);
	Line_t& operator = (Line_t&&) noexcept;

	auto& getStart(void) const
	{
		return start;
	}

	auto& getFinish(void) const
	{
		return finish;
	}

	auto minx(void) const
	{
		return std::min(start.getx(), finish.getx());
	}

	auto miny(void) const
	{
		return std::min(start.gety(), finish.gety());
	}

	auto getHDC(void) const
	{
		return hdc;
	}

	void setHDC(HDC);
	iPoint_t center(void) const;
	iPoint_t centerx(void) const;
	iPoint_t centery(void) const;
	void clear(void);
	void draw(void) const;

private:
	HDC hdc{nullptr};
	iPoint_t start;
	iPoint_t finish;
};
