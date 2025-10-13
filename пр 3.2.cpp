#include <iostream>

int main() {
    int number;

    std::cout << "Введите целое положительное число: ";
    if (!(std::cin >> number) || number <= 0) {
        std::cerr << "Ошибка: Введено некорректное число.\n";
        return 1;
    }

    std::cout << "Делители числа " << number << ":\n";

    for (int i = 1; i <= number; ++i) {
        if (number % i == 0) {
            std::cout << i << " ";
        }
    }

    std::cout << "\n";

    return 0;
}