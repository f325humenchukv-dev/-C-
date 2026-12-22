#ifndef MENU_H
#define MENU_H

#include <iostream>
#include <string>
#include "Stack.h"
#include "../common/console.h"

// Меню роботи зі стеком елементів типу T
template <class T>
void runMenu()
{
    Stack<T, 5> stack;
    int choice;
    do {
        std::cout << "\n1-Додати  2-Вилучити  3-Показати  4-Кількість  0-Назад\n";
        choice = readInRange("Ваш вибір: ", 0, 4);
        switch (choice) {
        case 1:
            if (stack.isFull())
                std::cout << "Стек переповнений\n";
            else
                stack.push(readValue<T>("Значення: "));
            break;
        case 2: {
            T value;
            if (stack.pop(value))
                std::cout << "Вилучено: " << value << '\n';
            else
                std::cout << "Стек порожній\n";
            break;
        }
        case 3:
            stack.print();
            break;
        case 4:
            std::cout << "Елементів у стеку: " << stack.size() << '\n';
            break;
        }
    } while (choice != 0);
}

#endif
