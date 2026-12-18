
#include "SoftCar.h"
 
using namespace std;
 
SoftCar::SoftCar() : Toy(), Car(), SoftToy(), softness(0) {
    cout << "[Конструктор SoftCar()]" << endl;
}
 

SoftCar::SoftCar(const string& name, double price, int minAge,
                 const string& color, double maxSpeed, bool remoteControl,
                 const string& material, const string& filler, double size,
                 int softness)
    : Toy(name, price, minAge),
      Car(name, price, minAge, color, maxSpeed, remoteControl),
      SoftToy(name, price, minAge, material, filler, size),
      softness(softness) {
    cout << "[Конструктор SoftCar(...)] " << name << endl;
}
 
SoftCar::~SoftCar() {
    cout << "[Деструктор SoftCar] " << name << endl;
}
 
void SoftCar::print(ostream& out) const {
    Toy::print(out);          
    Car::printOwn(out);
    SoftToy::printOwn(out);
    out << "Вид: М'яка машина\n"
        << "М'якість (1-10): " << softness << "\n";
}
 