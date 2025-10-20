#include <iostream>
#include <iomanip>

int main() {
    const int field_width = 4;

    std::cout << "Таблица:\n";

    for (int i = 1; i <= 9; ++i) {
        for (int j = 1; j <= 9; ++j) {
            int result = i * j;
            std::cout << std::setw(field_width) << result;
        }
        std::cout << "\n";
    }

    return 0;
}