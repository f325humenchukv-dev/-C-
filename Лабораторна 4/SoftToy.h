#ifndef SOFTTOY_H
#define SOFTTOY_H

#include "Toy.h"

class SoftToy : virtual public Toy {
protected:
    std::string material;
    std::string filler;
    double size;

    void printOwn(std::ostream& out) const; // лише поля SoftToy

public:
    SoftToy();
    SoftToy(const std::string& name, double price, int minAge,
            const std::string& material, const std::string& filler, double size);
    ~SoftToy() override;

    void print(std::ostream& out) const override;
};

#endif
