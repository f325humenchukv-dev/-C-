#ifndef CONSOLE_H
#define CONSOLE_H

#include <iostream>
#include <limits>
#include <cstdlib>
#ifdef _WIN32
#include <windows.h>
#endif

// Налаштування консолі для виведення українського тексту (UTF-8)
inline void setupConsole()
{
#ifdef _WIN32
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
#endif
}

// Безпечне зчитування значення: повторює запит, доки введення некоректне
template <typename T>
T readValue(const char* prompt)
{
    T value;
    std::cout << prompt;
    while (!(std::cin >> value)) {
        if (std::cin.eof()) {
            std::cout << "\nВведення перервано.\n";
            std::exit(1);
        }
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Некоректне значення, повторіть: ";
    }
    return value;
}

// Зчитування цілого числа з діапазону [low, high]
inline int readInRange(const char* prompt, int low, int high)
{
    int value = readValue<int>(prompt);
    while (value < low || value > high) {
        std::cout << "Допустимі значення: " << low << ".." << high << '\n';
        value = readValue<int>(prompt);
    }
    return value;
}

#endif
