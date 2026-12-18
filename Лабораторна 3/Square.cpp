#include "Square.h"
#include <cmath>
#include <stdexcept>

Square::Square(double side) : side_(1.0), diagonal_(0), perimeter_(0), area_(0), r_inscribed_(0){
    setSide(side);
}

void Square::recalc() {
    diagonal_  = side_ * std::sqrt(2.0);
    perimeter_ = 4 * side_;
    area_      = side_ * side_;
    r_inscribed_ = side_ / 2;
}

void Square::setSide(double side) {
    if (!std::isfinite(side))
        throw std::invalid_argument("Сторона квадрата повинна бути числом");
    if (side <= 0)
        throw std::invalid_argument("Сторона квадрата повинна бути додатною");
    side_ = side;
    recalc();
}

double Square::getSide() const      { return side_; }
double Square::getDiagonal() const  { return diagonal_; }
double Square::getPerimeter() const { return perimeter_; }
double Square::getArea() const      { return area_; }
double Square::getrC() const        { return r_inscribed_;}

double Square::calcArea() const { return side_ * side_; }

double Square::calcArea(double side) {
    if (!std::isfinite(side) || side <= 0)
        throw std::invalid_argument("Некоректна сторона для розрахунку площі");
    return side * side;
}

void Square::print() const { print(std::cout); }

void Square::print(std::ostream& os) const {
    os << "Квадрат:\n"
       << "  Сторона   = " << side_      << "\n"
       << "  Діагональ = " << diagonal_  << "\n"
       << "  Периметр  = " << perimeter_ << "\n"
       << "  Площа     = " << area_      << "\n"
       << "Радіус вписаного кола" << r_inscribed_ << "\n";
}

std::istream& operator>>(std::istream& is, Square& sq) {
    double value;
    if (!(is >> value))
        throw std::runtime_error("Помилка введення: очікувалось числове значення");
    sq.setSide(value);
    return is;
}

std::ostream& operator<<(std::ostream& os, const Square& sq) {
    sq.print(os);
    return os;
}