#ifndef ROTATE_H
#define ROTATE_H


template <class T>
void rotateArray(T a[], int size)
{
    if (size < 2) return;

    T last = a[size - 1];             
    for (int i = size - 1; i > 0; --i) 
        a[i] = a[i - 1];
    a[0] = last;
}


template <>
inline void rotateArray<char>(char[], int)
{
}

#endif
