#ifndef CAR_H
#define CAR_H

#include "Toy.h"


class Car : virtual public Toy {
protected:
    std::string color;
    double maxSpeed;
    bool remoteControl;

    void printOwn(std::ostream& out) const;

public:
    Car();
    Car(const std::string& name, double price, int minAge,
        const std::string& color, double maxSpeed, bool remoteControl);
    ~Car() override;

    void print(std::ostream& out) const override;
};

#endif