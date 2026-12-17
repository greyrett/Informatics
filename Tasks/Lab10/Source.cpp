// Source.cpp
#include "pch.h"
#include "pch.h"
#include "Header.h"
#include <cmath>
#include <cstdlib>
#include <ctime>

using namespace std;

float array_sum(int* a, int n) {
    clock_t start_time = clock();  // начало замера времени

    float sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }

    clock_t end_time = clock();    // конец замера времени
    float elapsed_time = float(end_time - start_time) / CLOCKS_PER_SEC;

    return elapsed_time;           // возвращаем время выполнения в секундах
} 