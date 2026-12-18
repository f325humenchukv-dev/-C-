#include "Toy.h"

using namespace std;

Toy::Toy() : name("Невідома"), price(0), minAge(0) {
    cout << "[Конструктор Toy()] " << name << endl;
}

Toy::Toy(const string& name, double price, int minAge)
    : name(name), price(price), minAge(minAge) {
    cout << "[Конструктор Toy(...)] " << name << endl;
}

Toy::Toy(const Toy& other)
    : name(other.name), price(other.price), minAge(other.minAge) {
    cout << "[Конструктор копіювання Toy] " << name << endl;
}

Toy::~Toy() {
    cout << "[Деструктор Toy] " << name << endl;
}

string Toy::getName() const { return name; }
double Toy::getPrice() const { return price; }
int Toy::getMinAge() const { return minAge; }
void Toy::setPrice(double p) { price = p; }

void Toy::print(ostream& out) const {
    out << "Тип: Іграшка\n"
        << "Назва: " << name << "\n"
        << "Ціна: " << price << " грн\n"
        << "Мінімальний вік: " << minAge << "+\n";
}

ostream& operator<<(ostream& out, const Toy& t) {
    t.print(out);
    return out;
}