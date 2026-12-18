#include <iostream>
#include <vector>
#include "ArrayChar.h"
using namespace std;

int main() {
    int n;
    cout << "Введіть кількість елементів масиву: ";
    cin >> n;
    if (n <= 0) {
        cout << "Розмір масиву має бути додатним!" << endl;
        return 1;
    }

    vector<int> arr(n);
    cout << "Введіть " << n << " цілих чисел: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    
    ArrayChar* p[3];
    p[0] = new SumProduct(arr);
    p[1] = new MinMax(arr);
    p[2] = new CountSigns(arr);

    cout << "\n--- Характеристики масиву ---" << endl;
    for (int i = 0; i < 3; i++)
        p[i]->calculate();     
    for (int i = 0; i < 3; i++)
        delete p[i];            

    return 0;
}