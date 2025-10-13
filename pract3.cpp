#include <iostream>
#include <iomanip>
#include <limits>

void multiplicationTable() {
    const int field_width = 4;

    std::cout << "\n=== ЗАДАНИЕ 1: Таблица умножения ===\n";

    for (int i = 1; i <= 9; ++i) {
        for (int j = 1; j <= 9; ++j) {
            int result = i * j;
            std::cout << std::setw(field_width) << result;
        }
        std::cout << "\n";
    }
}

void findDivisors() {
    int number;

    std::cout << "\n=== ЗАДАНИЕ 2: Вывод делителей числа ===\n";
    std::cout << "Введите целое положительное число: ";

    if (!(std::cin >> number) || number <= 0) {
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        std::cerr << "Ошибка: Введено некорректное или неположительное число.\n";
        return;
    }

    std::cout << "Делители числа " << number << ":\n";

    for (int i = 1; i <= number; ++i) {
        if (number % i == 0) {
            std::cout << i << " ";
        }
    }

    std::cout << "\n";
}

int main() {
    multiplicationTable();

    std::cout << "\n----------------------------------------\n";

    findDivisors();

    return 0;
}