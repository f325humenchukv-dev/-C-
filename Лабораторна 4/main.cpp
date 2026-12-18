#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>
#include <vector>

#include "Toy.h"
#include "Car.h"
#include "SoftToy.h"
#include "SoftCar.h"

using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    cout << "Створення об'єктів" << endl;
    vector<Toy*> toys;
    toys.push_back(new Toy("Кубики", 150.0, 3));
    toys.push_back(new Car("Ferrari", 899.99, 6, "червоний", 25.5, true));
    toys.push_back(new SoftToy("Ведмедик", 320.0, 0, "плюш", "синтепон", 40));
    toys.push_back(new SoftCar("Плюшевий кабріолет", 380.0, 1,
                               "рожевий", 0, false,
                               "велюр", "холлофайбер", 25, 9));

    cout << "\nЗапис у файл" << endl;
    ofstream fout("toys_info.txt");
    if (!fout.is_open()) {
        cerr << "Не вдалося відкрити файл для запису!" << endl;
        return 1;
    }

    fout << "ІНФОРМАЦІЯ ПРО ІГРАШКИ\n\n";
    for (size_t i = 0; i < toys.size(); i++) {
        fout << "Об'єкт №" << i + 1 << " -\n";
        fout << *toys[i] << "\n";
    }
    fout.close();
    cout << "Дані записано у toys_info.txt" << endl;

    cout << "\nВміст файлу" << endl;
    ifstream fin("toys_info.txt");
    string line;
    while (getline(fin, line)) {
        cout << line << endl;
    }
    fin.close();

    cout << "\nВидалення об'єктів" << endl;
    for (Toy* t : toys) {
        delete t;
    }
    toys.clear();

    return 0;
}