#pragma once

#include "wtaLine.hpp"
#include "wtaPolygon.hpp"

#include <ios>
#include <string>

namespace wta
{
	class Logger;
	using PFLogger = Logger& (*)(Logger&);

	Logger& endl(Logger&);
	Logger& operator << (Logger&, PFLogger);
	Logger& operator << (Logger&, bool);
	Logger& operator << (Logger&, CHAR);
	Logger& operator << (Logger&, BYTE);
	Logger& operator << (Logger&, WCHAR);
	Logger& operator << (Logger&, SHORT);
	Logger& operator << (Logger&, USHORT);
	Logger& operator << (Logger&, INT);
	Logger& operator << (Logger&, UINT);
	Logger& operator << (Logger&, LONG);
	Logger& operator << (Logger&, ULONG);
	Logger& operator << (Logger&, LONGLONG);
	Logger& operator << (Logger&, ULONGLONG);
	Logger& operator << (Logger&, FLOAT);
	Logger& operator << (Logger&, DOUBLE);
	Logger& operator << (Logger&, LPCSTR);
	Logger& operator << (Logger&, const std::string&);
	Logger& operator << (Logger&, const Point_t&);
	Logger& operator << (Logger&, const Line_t&);
	Logger& operator << (Logger&, const iPolygon_t&);
}

class wta::Logger
{
public:
	WTALIBRARY_CPI ~Logger(void)
	{}

	WTALIBRARY_CPI Logger(void)
	{}

	WTALIBRARY_CPI Logger(const Logger&) = delete;
	WTALIBRARY_CPI Logger(Logger&&) noexcept = delete;
	WTALIBRARY_CPI Logger& operator = (const Logger&) = delete;
	WTALIBRARY_CPI Logger& operator = (Logger&&) noexcept = delete;

private:
	friend Logger& endl(Logger&);
	friend Logger& operator << (Logger&, PFLogger);
	friend Logger& operator << (Logger&, bool);
	friend Logger& operator << (Logger&, CHAR);
	friend Logger& operator << (Logger&, BYTE);
	friend Logger& operator << (Logger&, WCHAR);
	friend Logger& operator << (Logger&, SHORT);
	friend Logger& operator << (Logger&, USHORT);
	friend Logger& operator << (Logger&, INT);
	friend Logger& operator << (Logger&, UINT);
	friend Logger& operator << (Logger&, LONG);
	friend Logger& operator << (Logger&, ULONG);
	friend Logger& operator << (Logger&, LONGLONG);
	friend Logger& operator << (Logger&, ULONGLONG);
	friend Logger& operator << (Logger&, FLOAT);
	friend Logger& operator << (Logger&, DOUBLE);
	friend Logger& operator << (Logger&, LPCSTR);
	friend Logger& operator << (Logger&, const std::string&);
	friend Logger& operator << (Logger&, const Point_t&);
	friend Logger& operator << (Logger&, const Line_t&);
	friend Logger& operator << (Logger&, const iPolygon_t&);

	static inline std::ios::openmode FileMode{std::ios::trunc};
	static inline const std::string FileName{"log.txt"};
};
