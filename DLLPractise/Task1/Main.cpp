#include <iostream>
#include "MathLib.h"

int main()
{
    int choice;
    std::cout << "1 - Сложение\n";
    std::cout << "2 - Вычитание\n";
    std::cout << "3 - Умножение\n";
    std::cout << "4 - Деление\n";
    std::cout << "0 - Выход\n";

    std::cin >> choice;

    if (choice == 0) return 0;

    double num1, num2;
    std::cin >> num1 >> num2;

    if (choice == 1) {
        std::cout << add(num1, num2) << std::endl;
    }
    else if (choice == 2) {
        std::cout << subtract(num1, num2) << std::endl;
    }
    else if (choice == 3) {
        std::cout << multiply(num1, num2) << std::endl;
    }
    else if (choice == 4) {
        if (num2 == 0) {
            std::cout << "Сообщение об ошибке" << std::endl;
        } else {
            std::cout << divide(num1, num2) << std::endl;
        }
    }

    return 0;
}
