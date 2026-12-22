#include <iostream>
#include <string>
#include "rotate.h"
#include "array_io.h"

const int MAX_SIZE = 100;


template <class T>
void demo(const char* typeName)
{
    T a[MAX_SIZE];
    std::cout << "\n--- Масив типу " << typeName << " ---\n";
    int size = readInRange("Кількість елементів (1..100): ", 1, MAX_SIZE);
    inputArray(a, size);

    std::cout << "До ротації:    ";
    printArray(a, size);
    rotateArray(a, size);
    std::cout << "Після ротації: ";
    printArray(a, size);
}

int main()
{
    setupConsole();
    demo<int>("int");
    demo<double>("double");
    demo<char>("char");
    demo<std::string>("string");
    return 0;
}
