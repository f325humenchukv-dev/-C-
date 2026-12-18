#include <iostream>
#include <limits>
#include <stdexcept>
#include "Square.h"

int main() {
    Square sq(5);
    std::cout << sq << "\n";

    std::cout << "Площа за стороною 3: " << Square::calcArea(3) << "\n\n";

    std::cout << "Введіть сторону квадрата: ";
    try {
        std::cin >> sq;
        std::cout << sq;
        std::cout << "Площа (метод): " << sq.calcArea() << "\n";
    }
    catch (const std::invalid_argument& e) {
        std::cerr << "Некоректне значення: " << e.what() << "\n";
    }
    catch (const std::runtime_error& e) {
        std::cerr << e.what() << "\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    
    try {
        Square bad(-2);
    }
    catch (const std::exception& e) {
        std::cerr << "Виняток: " << e.what() << "\n";
    }
    return 0;
}