#pragma once

#include "wtaPaint.hpp"
#include "wtaPoint.hpp"

namespace wta
{
	class WTALIBRARY_CPI Rectangle_t;
}

class wta::Rectangle_t
{
public:
	~Rectangle_t(void)
	{}

	Rectangle_t(void)
	{}

	Rectangle_t(LONG Left, LONG Top, LONG Right, LONG Bottom):
		LeftTop(Left, Top),
		RightBottom(Right, Bottom)
	{}

	Rectangle_t(HDC hdc, LONG Left, LONG Top, LONG Right, LONG Bottom):
		hdc(hdc),
		LeftTop(hdc, Left, Top),
		RightBottom(hdc, Right, Bottom)
	{}

	Rectangle_t(const iPoint_t& LeftTop, LONG offset):
		hdc(LeftTop.getHDC()),
		LeftTop(LeftTop),
		RightBottom(LeftTop + offset)
	{}

	Rectangle_t(const iPoint_t& LeftTop, const iPoint_t& RightBottom):
		hdc(LeftTop.getHDC()),
		LeftTop(LeftTop),
		RightBottom(LeftTop.getHDC(), RightBottom)
	{}

	Rectangle_t(HDC hdc, const iPoint_t& LeftTop, LONG offset):
		hdc(hdc),
		LeftTop(hdc, LeftTop),
		RightBottom(hdc, LeftTop + offset)
	{}

	Rectangle_t(HDC hdc, const iPoint_t& LeftTop, const iPoint_t& RightBottom):
		hdc(hdc),
		LeftTop(hdc, LeftTop),
		RightBottom(hdc, RightBottom)
	{}

	Rectangle_t(const RECT& src):
		LeftTop(src.left, src.top),
		RightBottom(src.right, src.bottom)
	{}

	Rectangle_t(HDC hdc, const RECT& src):
		hdc(hdc),
		LeftTop(hdc, src.left, src.top),
		RightBottom(hdc, src.right, src.bottom)
	{}

	Rectangle_t(const Paint_t& src):
		hdc(src.getHDC()),
		LeftTop(hdc, src.getRECT().left, src.getRECT().top),
		RightBottom(hdc, src.getRECT().right, src.getRECT().bottom)
	{}

	Rectangle_t(const Rectangle_t& src):
		hdc(src.hdc),
		LeftTop(src.LeftTop),
		RightBottom(src.RightBottom)
	{}

	Rectangle_t(HDC hdc, const Rectangle_t& src):
		hdc(hdc),
		LeftTop(hdc, src.LeftTop),
		RightBottom(hdc, src.RightBottom)
	{}

	Rectangle_t(Rectangle_t&& src) noexcept:
		hdc(src.hdc),
		LeftTop(std::move(src.LeftTop)),
		RightBottom(std::move(src.RightBottom))
	{
		src.hdc = nullptr;
	}

	const Rectangle_t& operator = (const Rectangle_t&);
	Rectangle_t& operator = (Rectangle_t&&) noexcept;

	auto& getLeftTop(void) const
	{
		return LeftTop;
	}

	auto& getRightBottom(void) const
	{
		return RightBottom;
	}

	auto getDimension(void) const
	{
		return RightBottom - LeftTop;
	}

	auto getCenter(void) const
	{
		return getDimension() / 2;
	}

	auto getHDC(void) const
	{
		return hdc;
	}

	void setHDC(HDC);
	void fill(void) const;
	RECT getRECT(void) const;
	void clear(void);

private:
	HDC hdc{nullptr};
	iPoint_t LeftTop;
	iPoint_t RightBottom;
};
