#pragma once

#pragma region dll_export
#ifdef SAMPLELIB_EXPORTS
#define SAMPLELIB_API __declspec(dllexport)
#elif defined(SAMPLELIB_IMPORTS)
#define SAMPLELIB_API __declspec(dllimport)
#else
#define SAMPLELIB_API
#endif
#pragma endregion

class SAMPLELIB_API MyClass
{
public:
	static void PrintHello();
	static void PrintGoodBye();
};
