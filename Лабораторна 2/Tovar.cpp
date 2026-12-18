#include "Tovar.h"

Tovar::Tovar() {
    name = "невідомо";
    quality = "невідомо";
    price = 0.0;
    area = 0.0;

}

void Tovar::setName(string n){
    name = n;
}

void Tovar::setQuality(string q){
    quality = q;
}

void Tovar::setPrice(double p){
    if (p < 0) price = 0;
    else price = p;
}

void Tovar::setArea(double a){
    if (a < 0) area = 0;
    else area = a;
}

string Tovar::getName(){
    return name;
}

string Tovar::getQuality(){
    return quality;
}

double Tovar::getPrice(){
    return price;
}

double Tovar::getArea(){
    return area;
}

void Tovar::show(){
    cout << "Назва: " << name << endl;
    cout << "Якість: " << quality << endl;
    cout << "Вартість: " << price << endl;
    cout << "Площа:" << area << endl;
}
