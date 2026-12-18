#include "SoftToy.h"

using namespace std;

SoftToy::SoftToy() : Toy(), material("невідомий"), filler("невідомий"), size(0) {
    cout << "[Конструктор SoftToy()]" << endl;
}

SoftToy::SoftToy(const string& name, double price, int minAge,
                 const string& material, const string& filler, double size)
    : Toy(name, price, minAge),
      material(material), filler(filler), size(size) {
    cout << "[Конструктор SoftToy(...)] " << name << endl;
}

SoftToy::~SoftToy() {
    cout << "[Деструктор SoftToy] " << name << endl;
}

void SoftToy::printOwn(ostream& out) const {
    out << "Вид: М'яка іграшка\n"
        << "Матеріал: " << material << "\n"
        << "Наповнювач: " << filler << "\n"
        << "Розмір: " << size << " см\n";
}

void SoftToy::print(ostream& out) const {
    Toy::print(out);
    printOwn(out);
}