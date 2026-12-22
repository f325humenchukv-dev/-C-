#ifndef STACK_H
#define STACK_H

// Стек на статичному масиві вказівників.
// T - тип елементів, Capacity - максимальна кількість елементів.
template <class T, int Capacity = 10>
class Stack
{
    static_assert(Capacity > 0, "Capacity must be positive");

private:
    T* items[Capacity]; // статичний масив вказівників
    int count;          // поточна кількість елементів

public:
    Stack();
    ~Stack();

    // Копіювання заборонено, щоб два стеки не звільняли ту саму пам'ять
    Stack(const Stack&) = delete;
    Stack& operator=(const Stack&) = delete;

    bool push(const T& value); // занесення елемента
    bool pop(T& value);        // вилучення з вершини
    void print() const;        // виведення всіх значень
    int size() const;          // кількість елементів
    bool isEmpty() const;
    bool isFull() const;
};

#include "Stack.tpp" // реалізація шаблону має бути видимою компілятору

#endif
