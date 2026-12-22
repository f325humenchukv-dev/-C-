#ifndef ARRAY_IO_H
#define ARRAY_IO_H

#include <iostream>
#include "../common/console.h"

template <class T>
void inputArray(T a[], int size)
{
    for (int i = 0; i < size; ++i) {
        std::cout << "a[" << i << "] = ";
        a[i] = readValue<T>("");
    }
}

template <class T>
void printArray(const T a[], int size)
{
    for (int i = 0; i < size; ++i)
        std::cout << a[i] << ' ';
    std::cout << '\n';
}

#endif
