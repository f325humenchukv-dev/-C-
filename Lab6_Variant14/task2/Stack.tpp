// Реалізація методів шаблонного класу Stack (підключається зі Stack.h)
#include <iostream>

template <class T, int Capacity>
Stack<T, Capacity>::Stack() : items(), count(0) {}

template <class T, int Capacity>
Stack<T, Capacity>::~Stack()
{
    for (int i = 0; i < count; ++i)
        delete items[i];
}

template <class T, int Capacity>
bool Stack<T, Capacity>::push(const T& value)
{
    if (isFull()) return false;
    items[count] = new T(value);
    ++count;
    return true;
}

template <class T, int Capacity>
bool Stack<T, Capacity>::pop(T& value)
{
    if (isEmpty()) return false;
    value = *items[count - 1];
    delete items[count - 1];
    items[count - 1] = nullptr;
    --count;
    return true;
}

template <class T, int Capacity>
void Stack<T, Capacity>::print() const
{
    if (isEmpty()) {
        std::cout << "Стек порожній\n";
        return;
    }
    std::cout << "Стек (від вершини): ";
    for (int i = count - 1; i >= 0; --i)
        std::cout << *items[i] << ' ';
    std::cout << '\n';
}

template <class T, int Capacity>
int Stack<T, Capacity>::size() const { return count; }

template <class T, int Capacity>
bool Stack<T, Capacity>::isEmpty() const { return count == 0; }

template <class T, int Capacity>
bool Stack<T, Capacity>::isFull() const { return count == Capacity; }
