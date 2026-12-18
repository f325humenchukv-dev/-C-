#ifndef ARRAYCHAR_H
#define ARRAYCHAR_H

#include <iostream>
#include <vector>
using namespace std;


class ArrayChar {
protected:
    vector<int> a;                  \
public:
    ArrayChar(const vector<int>& arr) : a(arr) { }
    virtual void calculate() const = 0; 
    virtual ~ArrayChar() { }             
};


class SumProduct : public ArrayChar {
public:
    SumProduct(const vector<int>& arr) : ArrayChar(arr) { }
    virtual void calculate() const {
        long long sum = 0, prod = 1;
        for (size_t i = 0; i < a.size(); i++) {
            sum += a[i];
            prod *= a[i];
        }
        cout << "Сума елементів: " << sum << endl;
        cout << "Добуток елементів: " << prod << endl;
    }
};


class MinMax : public ArrayChar {
public:
    MinMax(const vector<int>& arr) : ArrayChar(arr) { }
    virtual void calculate() const {
        int mn = a[0], mx = a[0];
        for (size_t i = 1; i < a.size(); i++) {
            if (a[i] < mn) mn = a[i];
            if (a[i] > mx) mx = a[i];
        }
        cout << "Найменший елемент: " << mn << endl;
        cout << "Найбільший елемент: " << mx << endl;
    }
};


class CountSigns : public ArrayChar {
public:
    CountSigns(const vector<int>& arr) : ArrayChar(arr) { }
    virtual void calculate() const {
        int pos = 0, neg = 0, zero = 0;
        for (size_t i = 0; i < a.size(); i++) {
            if (a[i] > 0) pos++;
            else if (a[i] < 0) neg++;
            else zero++;
        }
        cout << "Додатних: " << pos << endl;
        cout << "Від'ємних: " << neg << endl;
        cout << "Нульових: " << zero << endl;
    }
};

#endif