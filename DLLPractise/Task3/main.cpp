#include <iostream>
#include <iomanip>
#include "ArrayLib.h"

void test_array(const int* data, int size, const char* label) {
    std::cout << "Массив: " << label << "\n";
    std::cout << "  Сумма:    " << array_sum(data, size) << "\n";
    std::cout << "  Минимум:  " << array_min(data, size) << "\n";
    std::cout << "  Максимум: " << array_max(data, size) << "\n";
    std::cout << "  Среднее:  " << std::fixed << std::setprecision(2) << array_average(data, size) << "\n";
    std::cout << "  Кол-во > 2: " << count_greater(data, size, 2) << "\n";
    std::cout << "-------------------------------------------\n";
}

int main() {
    // Наборы данных из задания
    int arr1[] = { 4, -2, 7, 10, 1 };
    int arr2[] = { 5 };
    int arr3[] = { -4, -8, -1 };
    int arr4[] = { 0, 0, 0 };

    test_array(arr1, 5, "{ 4, -2, 7, 10, 1 }");
    test_array(arr2, 1, "{ 5 }");
    test_array(arr3, 3, "{ -4, -8, -1 }");
    test_array(arr4, 3, "{ 0, 0, 0 }");

    return 0;
}