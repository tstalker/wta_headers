#pragma once

#ifdef WTA_EXPORTS
#define WTALIBRARY_DIRECTION dllexport
#else
#define WTALIBRARY_DIRECTION dllimport
#endif

#ifdef WTA_TEST
#define WTALIBRARY_CPI
#define WTALIBRARY_API
#else
#define WTALIBRARY_CPI __declspec(WTALIBRARY_DIRECTION)
#define WTALIBRARY_API extern "C" WTALIBRARY_CPI
#endif

#define NOMINMAX

#include <windows.h>
