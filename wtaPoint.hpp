#pragma once

#include "wtaColor.hpp"

#include <algorithm>
#include <cmath>
#include <numbers>

namespace wta
{
	class WTALIBRARY_CPI iPoint_t;
	class WTALIBRARY_CPI Point_t;
}

class wta::iPoint_t
{
public:
	~iPoint_t(void)
	{}

	iPoint_t(void)
	{}

	iPoint_t(HDC hdc):
		hdc(hdc)
	{}

	iPoint_t(LONG x):
		x(x),
		y(x)
	{}

	iPoint_t(LONG x, LONG y):
		x(x),
		y(y)
	{}

	iPoint_t(HDC hdc, LONG x, LONG y):
		hdc(hdc),
		x(x),
		y(y)
	{}

	iPoint_t(HDC hdc, Color_t color, LONG x, LONG y):
		hdc(hdc),
		color(color),
		x(x),
		y(y)
	{}

	iPoint_t(const POINT& src):
		x(src.x),
		y(src.y)
	{}

	iPoint_t(HDC hdc, const POINT& src):
		hdc(hdc),
		x(src.x),
		y(src.y)
	{}

	iPoint_t(const iPoint_t& src):
		hdc(src.hdc),
		color(src.color),
		x(src.x),
		y(src.y)
	{}

	iPoint_t(HDC hdc, const iPoint_t& src):
		hdc(hdc),
		color(src.color),
		x(src.x),
		y(src.y)
	{}

	iPoint_t(iPoint_t&& src) noexcept:
		hdc(src.hdc),
		color(src.color),
		x(src.x),
		y(src.y)
	{
		src.clear();
	}

	const iPoint_t& operator = (const iPoint_t&);
	iPoint_t& operator = (iPoint_t&&) noexcept;

	const iPoint_t& operator += (const iPoint_t&);
	const iPoint_t& operator -= (const iPoint_t&);
	const iPoint_t& operator *= (const iPoint_t&);
	const iPoint_t& operator /= (const iPoint_t&);
	const iPoint_t& operator &= (const iPoint_t&);
	const iPoint_t& operator |= (const iPoint_t&);
	const iPoint_t& operator ^= (const iPoint_t&);

	iPoint_t operator + (const iPoint_t&) const;
	iPoint_t operator - (const iPoint_t&) const;
	iPoint_t operator * (const iPoint_t&) const;
	iPoint_t operator / (const iPoint_t&) const;
	iPoint_t operator & (const iPoint_t&) const;
	iPoint_t operator | (const iPoint_t&) const;
	iPoint_t operator ^ (const iPoint_t&) const;

	iPoint_t operator - (void) const
	{
		return {hdc, color, -x, -y};
	}

	auto getx(void) const
	{
		return x;
	}

	auto gety(void) const
	{
		return y;
	}

	void setx(LONG x)
	{
		iPoint_t::x = x;
	}

	void sety(LONG y)
	{
		iPoint_t::y = y;
	}

	void addx(LONG x)
	{
		iPoint_t::x += x;
	}

	void addy(LONG y)
	{
		iPoint_t::y += y;
	}

	auto sum(void) const
	{
		return x + y;
	}

	void subx(LONG x)
	{
		iPoint_t::x -= x;
	}

	void suby(LONG y)
	{
		iPoint_t::y -= y;
	}

	auto sub(void) const
	{
		return x - y;
	}

	auto min(void) const
	{
		return std::min(x, y);
	}

	auto max(void) const
	{
		return std::max(x, y);
	}

	auto mul(void) const
	{
		return x * y;
	}

	void mulx(LONG x)
	{
		iPoint_t::x *= x;
	}

	void muly(LONG y)
	{
		iPoint_t::y *= y;
	}

	void divx(LONG x)
	{
		iPoint_t::x /= x;
	}

	void divy(LONG y)
	{
		iPoint_t::y /= y;
	}

	auto divx(void) const
	{
		return y / x;
	}

	auto divy(void) const
	{
		return x / y;
	}

	auto div(void) const
	{
		return divy();
	}

	auto squarex(void) const
	{
		return x * x;
	}

	auto squarey(void) const
	{
		return y * y;
	}

	iPoint_t square(void) const;
	iPoint_t rotate(double) const;

	auto rotateg(LONG angle) const
	{
		return rotate(std::numbers::pi * angle / 180.);
	}

	void swap(void)
	{
		std::swap(x, y);
	}

	POINT getPOINT(void) const
	{
		return {x, y};
	}

	void clear(void);

	auto getHDC(void) const
	{
		return hdc;
	}

	void setHDC(HDC hdc)
	{
		iPoint_t::hdc = hdc;
	}

	void setColor(Color_t color)
	{
		iPoint_t::color = color;
	}

	void draw(void) const
	{
		SetPixel(hdc, x, y, color);
	}

private:
	HDC hdc{nullptr};
	Color_t color{BLACK};
	LONG x{};
	LONG y{};
};

class wta::Point_t
{
public:
	~Point_t(void)
	{}

	Point_t(void)
	{}

	Point_t(double x):
		x(x),
		y(x)
	{}

	Point_t(double x, double y):
		x(x),
		y(y)
	{}

	Point_t(const POINT& src):
		x(src.x),
		y(src.y)
	{}

	Point_t(const iPoint_t& src):
		x(src.getx()),
		y(src.gety())
	{}

	Point_t(const Point_t& src):
		x(src.x),
		y(src.y)
	{}

	Point_t(Point_t&& src) noexcept:
		x(src.x),
		y(src.y)
	{
		src.clear();
	}

	const Point_t& operator = (const Point_t&);
	Point_t& operator = (Point_t&&) noexcept;

	const Point_t& operator += (const Point_t&);
	const Point_t& operator -= (const Point_t&);
	const Point_t& operator *= (const Point_t&);
	const Point_t& operator /= (const Point_t&);

	Point_t operator + (const Point_t& src) const
	{
		return {x + src.x, y + src.y};
	}

	Point_t operator - (const Point_t& src) const
	{
		return {x - src.x, y - src.y};
	}

	Point_t operator * (const Point_t& src) const
	{
		return {x * src.x, y * src.y};
	}

	Point_t operator / (const Point_t& src) const
	{
		return {x / src.x, y / src.y};
	}

	Point_t operator - (void) const
	{
		return {-x, -y};
	}

	auto getx(void) const
	{
		return x;
	}

	auto gety(void) const
	{
		return y;
	}

	auto igetx(void) const
	{
		return std::lround(x);
	}

	auto igety(void) const
	{
		return std::lround(y);
	}

	void setx(double x)
	{
		Point_t::x = x;
	}

	void sety(double y)
	{
		Point_t::y = y;
	}

	void addx(double x)
	{
		Point_t::x += x;
	}

	void addy(double y)
	{
		Point_t::y += y;
	}

	auto sum(void) const
	{
		return x + y;
	}

	void subx(double x)
	{
		Point_t::x -= x;
	}

	void suby(double y)
	{
		Point_t::y -= y;
	}

	auto sub(void) const
	{
		return x - y;
	}

	auto min(void) const
	{
		return std::min(x, y);
	}

	auto max(void) const
	{
		return std::max(x, y);
	}

	auto imin(void) const
	{
		return std::lround(min());
	}

	auto imax(void) const
	{
		return std::lround(max());
	}

	auto mul(void) const
	{
		return x * y;
	}

	void mulx(double x)
	{
		Point_t::x *= x;
	}

	void muly(double y)
	{
		Point_t::y *= y;
	}

	auto divx(void) const
	{
		return y / x;
	}

	auto divy(void) const
	{
		return x / y;
	}

	auto div(void) const
	{
		return divy();
	}

	void clear(void)
	{
		x = y = {};
	}

	Point_t rotate(double) const;

	auto atan2(void) const
	{
		return std::atan2(y, x);
	}

	auto hypot(void) const
	{
		return std::hypot(x, y);
	}

	auto squarex(void) const
	{
		return std::pow(x, 2);
	}

	auto squarey(void) const
	{
		return std::pow(y, 2);
	}

	Point_t square(void) const
	{
		return {squarex(), squarey()};
	}

	void swap(void)
	{
		std::swap(x, y);
	}

	POINT getPOINT(void) const
	{
		return getiPoint().getPOINT();
	}

	iPoint_t getiPoint(void) const
	{
		return {igetx(), igety()};
	}

private:
	double x{};
	double y{};
};
