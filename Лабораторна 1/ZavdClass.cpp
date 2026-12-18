#include "ZavdClass.h"
#include <iostream>   
using namespace std;  

ZavdClass::ZavdClass(){
    a = 0;
    b = 0;
    
}

void ZavdClass::Fn_b(double x, double y, double z) {
    double b1 = pow(log(fabs(z)), 1.0/3.0);
    double b2 = y*y + pow(cos(x), 2) * pow(fabs(x), 0.3);
    double b3 = 3 + y + (x*x)/2 + (z*z*z)/6;

    b = b1 + b2/b3;
}

void ZavdClass::Fn_a(double x, double y, double z){

    double a1 = b*b;

    double a2 = sqrt((y*y - x) / (x + 2.1));
    double a3 = (x - y*y) / (b + 2*z*z);
    double inner = a1 - a2 + a3;
  
    a = log(pow(fabs(inner), 2.0/3.0));
}


double ZavdClass::getA(){
    return a;
}

double ZavdClass::getB(){
    return b;
}


double ZavdClass::get_a_b(){
    if( b == 0){
        cout << "Ділити на 0 не можна";
        return 0;
    }
    else{
        return a / b; 
    }

    
}





