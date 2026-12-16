#define ARRAYLIB_EXPORTS
#include "ArrayLib.h"

int array_sum(const int* data, int size) {
    if (data == nullptr || size <= 0) return 0;

    int sum = 0;
    for (int i = 0; i < size; ++i) {
        sum += data[i];
    }
    return sum;
}

int array_min(const int* data, int size) {
    if (data == nullptr || size <= 0) return 0;

    int min_val = data[0];
    for (int i = 1; i < size; ++i) {
        if (data[i] < min_val) {
            min_val = data[i];
        }
    }
    return min_val;
}

int array_max(const int* data, int size) {
    if (data == nullptr || size <= 0) return 0;

    int max_val = data[0];
    for (int i = 1; i < size; ++i) {
        if (data[i] > max_val) {
            max_val = data[i];
        }
    }
    return max_val;
}

double array_average(const int* data, int size) {
    if (data == nullptr || size <= 0) return 0.0;

    int sum = array_sum(data, size);
    // Используем вещественное деление (static_cast), чтобы не потерять точность
    return static_cast<double>(sum) / size;
}

int count_greater(const int* data, int size, int value) {
    if (data == nullptr || size <= 0) return 0;

    int count = 0;
    for (int i = 0; i < size; ++i) {
        if (data[i] > value) {
            count++;
        }
    }
    return count;
}
