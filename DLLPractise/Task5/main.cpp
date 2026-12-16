#include <windows.h>
#include <iostream>

// Объявляем сигнатуры (типы) указателей на функции библиотеки
using SumFunc = int(*)(const int*, int);
using AvgFunc = double(*)(const int*, int);
using CountFunc = int(*)(const int*, int);
using VersionFunc = const char*(*)();

int main() {
    // 1. Загружаем DLL во время выполнения
    HMODULE library = LoadLibraryA("libStatistics.dll");
    if (library == nullptr) {
        std::cerr << "Ошибка: Не удалось загрузить Statistics.dll!" << std::endl;
        return 1;
    }

    // 2. Получаем адреса всех функций из библиотеки
    auto stats_sum = reinterpret_cast<SumFunc>(GetProcAddress(library, "stats_sum"));
    auto stats_average = reinterpret_cast<AvgFunc>(GetProcAddress(library, "stats_average"));
    auto stats_count_positive = reinterpret_cast<CountFunc>(GetProcAddress(library, "stats_count_positive"));
    auto stats_count_negative = reinterpret_cast<CountFunc>(GetProcAddress(library, "stats_count_negative"));
    auto stats_version = reinterpret_cast<VersionFunc>(GetProcAddress(library, "stats_version"));

    // 3. Проверяем, что все функции успешно найдены
    if (!stats_sum || !stats_average || !stats_count_positive || !stats_count_negative || !stats_version) {
        std::cerr << "Ошибка: Одна или несколько функций не найдены в DLL!" << std::endl;
        FreeLibrary(library);
        return 1;
    }

    // Выводим версию библиотеки
    std::cout << stats_version() << "\n\n";

    // 4. Формируем тестовый массив из 10 элементов (по заданию)
    int values[] = { 12, -4, 0, 7, -9, 15, 3, -1, 8, 0 };
    int size = sizeof(values) / sizeof(values[0]);

    // 5. Выводим исходный массив
    std::cout << "Исходный массив: ";
    for (int i = 0; i < size; ++i) {
        std::cout << values[i] << " ";
    }
    std::cout << "\n\n";

    // 6. Вызываем функции из DLL и выводим результаты
    std::cout << "Результаты обработки через DLL:\n";
    std::cout << "Сумма элементов: " << stats_sum(values, size) << "\n";
    std::cout << "Среднее значение: " << stats_average(values, size) << "\n";
    std::cout << "Положительных элементов: " << stats_count_positive(values, size) << "\n";
    std::cout << "Отрицательных элементов: " << stats_count_negative(values, size) << "\n";

    // 7. Освобождаем память библиотеки перед выходом
    FreeLibrary(library);
    return 0;
}
