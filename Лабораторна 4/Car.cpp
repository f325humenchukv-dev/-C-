#include "Car.h"

using namespace std;

Car::Car() : Toy(), color("невідомий"), maxSpeed(0), remoteControl(false) {
    cout << "[Конструктор Car()]" << endl;
}

Car::Car(const string& name, double price, int minAge,
         const string& color, double maxSpeed, bool remoteControl)
    : Toy(name, price, minAge),
      color(color), maxSpeed(maxSpeed), remoteControl(remoteControl) {
    cout << "[Конструктор Car(...)] " << name << endl;
}

Car::~Car() {
    cout << "[Деструктор Car] " << name << endl;
}

void Car::printOwn(ostream& out) const {
    out << "Вид: Машина\n"
        << "Колір: " << color << "\n"
        << "Макс. швидкість: " << maxSpeed << " км/год\n"
        << "Радіокерування: " << (remoteControl ? "так" : "ні") << "\n";
}

void Car::print(ostream& out) const {
    Toy::print(out);
    printOwn(out);
}