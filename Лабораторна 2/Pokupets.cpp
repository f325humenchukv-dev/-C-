#include "Pokupets.h"

Pokupets::Pokupets(){
    count = 0;
}

void Pokupets::addNeed(string name){
    if (count < 100){
        needs[count] = name;
        count++;
    }
}

void Pokupets::showNeeds(){
    cout << "Список покупок" << endl;
    for(int i = 0; i < count; i++){
        cout << i + 1 << ". " << needs[i] << endl;
    }
}


double Pokupets::getTotalPrice(Magazyn m){
    double total = 0;
    for (int i  = 0; i < count; i++){
        for (int j = 0; j < m.getCount(); j++){
            if (needs[i] == m.getTovar(j).getName()){
                total += m.getTovar(j).getPrice();
            }
        }
    }
    return total;
}


void Pokupets::buy(Magazyn m) {
     cout << "Купуємо" << endl;
     for(int i = 0; i < count; i++){
        bool found = false;
        for(int j = 0; j < m.getCount(); j++){
            if(needs[i] == m.getTovar(j).getName()){
                m.getTovar(j).show();
                found = true;
            }
        }
        if(!found){
            cout << needs[i] << "не знайдено в магазині" << endl;
        }
     }
     cout << "Загальна вартість: " << getTotalPrice(m) << "грн" <<endl;
}

double Pokupets::getTotalArea(Magazyn m) {
    double total = 0;
    for (int i = 0; i < count; i++) {
        for (int j = 0; j < m.getCount(); j++) {
            if (needs[i] == m.getTovar(j).getName()) {
                total += m.getTovar(j).getArea();
            }
        }
    }
    return total;
}