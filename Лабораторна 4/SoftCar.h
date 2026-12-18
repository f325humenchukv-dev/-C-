
#ifndef SOFTCAR_H
#define SOFTCAR_H
 
#include "Car.h"
#include "SoftToy.h"
 
class SoftCar : public Car, public SoftToy {
private:
    int softness; 
 
public:
    SoftCar();
    SoftCar(const std::string& name, double price, int minAge,
            const std::string& color, double maxSpeed, bool remoteControl,
            const std::string& material, const std::string& filler, double size,
            int softness);
    ~SoftCar() override;
 
    void print(std::ostream& out) const override;
};
 
#endif
 