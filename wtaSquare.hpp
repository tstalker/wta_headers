#pragma once

#include "wtaPoint.hpp"

namespace wta
{
	class WTALIBRARY_CPI Square_t;
}

class wta::Square_t
{
public:
	~Square_t(void)
	{}

	Square_t(void)
	{}

	Square_t(LONG Left, LONG Top, LONG Size):
		LeftTop(Left, Top),
		Size(Size)
	{}

	Square_t(const iPoint_t& LeftTop, LONG Size):
		LeftTop(LeftTop),
		Size(Size)
	{}

	Square_t(const Square_t& src):
		LeftTop(src.LeftTop),
		Size(src.Size)
	{}

	Square_t(Square_t&& src) noexcept:
		LeftTop(std::move(src.LeftTop)),
		Size(src.Size)
	{
		src.Size = {};
	}

	const Square_t& operator = (const Square_t&);
	Square_t& operator = (Square_t&&) noexcept;

	auto size(void) const
	{
		return Size;
	}

	auto getPoint(void) const
	{
		return LeftTop;
	}

	RECT toRECT(void) const;
	void clear(void);

private:
	iPoint_t LeftTop;
	LONG Size{};
};
