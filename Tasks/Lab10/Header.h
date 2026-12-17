// Header.h
#pragma once

#ifdef MYLIBRARY_EXPORTS
#define MYLIBRARY_API __declspec(dllexport)  // при компиляции библиотеки
#else
#define MYLIBRARY_API __declspec(dllimport)  // при использовании библиотеки
#endif

extern "C" {
    MYLIBRARY_API float array_sum(int* a, int n);              // синус N случайных чисел
}