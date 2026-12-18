#pragma once
#include <iostream>

class Square {
private:
    double side_;       
    double diagonal_;
    double perimeter_;
    double area_;
    double r_inscribed_;

    void recalc();     

public:
    explicit Square(double side = 1.0);

    void   setSide(double side);     
    double getSide() const;
    double getDiagonal() const;
    double getPerimeter() const;
    double getArea() const;
    double getrC() const;


    double calcArea() const;               
    static double calcArea(double side);    

    
    void print() const;                     
    void print(std::ostream& os) const;    
   
    friend std::istream& operator>>(std::istream& is, Square& sq);
    friend std::ostream& operator<<(std::ostream& os, const Square& sq);
};