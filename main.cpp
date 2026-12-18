#include <iostream>
#include "ZavdClass.h"

using namespace std;

int main() {
    double x, y, z;

    x = 0.48 * 14;
    y = 0.47 * 14;
    z = -1.32 * 14;

    ZavdClass obj;

    obj.Fn_b(x, y, z);
    obj.Fn_a(x, y, z);

    cout << "b = " << obj.getB() << endl;
    cout << "a = " << obj.getA() << endl;
    cout << "a/b = " <<obj.get_a_b() << endl;
    

    return 0;

}