#include "lab7.h"
#include <cmath>

Square::Square() : side_(1.0) {}

Square::Square(double side) : side_(1.0)
{
    setSide(side);
}

void Square::setSide(double side)
{
    
    if (!(side > 0.0 && side <= MAX_SIDE))
    {
        throw SquareException("Сторона має бути в межах (0; 1000000]");
    }
    side_ = side;
}

void Square::setDiagonal(double diagonal)
{
    setSide(diagonal / std::sqrt(2.0));
}

void Square::setPerimeter(double perimeter)
{
    setSide(perimeter / 4.0);
}

void Square::setArea(double area)
{
    
    setSide(std::sqrt(area));
}

double Square::side() const { return side_; }

double Square::diagonal() const { return side_ * std::sqrt(2.0); }

double Square::perimeter() const { return 4.0 * side_; }

double Square::area() const { return side_ * side_; }

double Square::area(double side)
{
    return Square(side).area(); 
}

void Square::print(std::ostream& out) const
{
    out << "Квадрат: сторона = " << side_
        << ", діагональ = " << diagonal()
        << ", периметр = " << perimeter()
        << ", площа = " << area();
}

std::istream& operator>>(std::istream& in, Square& square)
{
    double side = 0.0;
    if (!(in >> side))
    {
        throw SquareException("Очікувалося число");
    }
    square.setSide(side); 
    return in;
}

std::ostream& operator<<(std::ostream& out, const Square& square)
{
    square.print(out);
    return out;
}