#ifndef TOY_H
#define TOY_H

#include <iostream>
#include <string>


class Toy {
protected:
    std::string name;
    double price;
    int minAge;

public:
    Toy();
    Toy(const std::string& name, double price, int minAge);
    Toy(const Toy& other);
    virtual ~Toy();

    std::string getName() const;
    double getPrice() const;
    int getMinAge() const;
    void setPrice(double p);

    virtual void print(std::ostream& out) const;
};


std::ostream& operator<<(std::ostream& out, const Toy& t);

#endif