#pragma once
#include <iostream>
#include <stdexcept>
#include <string>


class SquareException : public std::invalid_argument
{
public:
    explicit SquareException(const std::string& message) : std::invalid_argument(message) {}
};


class Shape
{
public:
    virtual ~Shape() = default;

    virtual double area() const = 0;
    virtual double perimeter() const = 0;
    virtual void print(std::ostream& out) const = 0;

    void print() const { print(std::cout); }
};


class Square : public Shape
{
public:
    static constexpr double MAX_SIDE = 1e6;

    Square();                 
    explicit Square(double side);


    void setSide(double side);
    void setDiagonal(double diagonal);
    void setPerimeter(double perimeter);
    void setArea(double area);

    double side() const;
    double diagonal() const;
    double perimeter() const override;

    
    double area() const override;          
    static double area(double side);     

    using Shape::print;
    void print(std::ostream& out) const override;

private:
    double side_;
};

std::istream& operator>>(std::istream& in, Square& square);
std::ostream& operator<<(std::ostream& out, const Square& square);