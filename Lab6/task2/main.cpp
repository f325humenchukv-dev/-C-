#include <iostream>
#include <string>
#include "menu.h"

int main()
{
    setupConsole();
    int type;
    do {
        std::cout << "\nТип елементів: 1-int  2-double  3-string  0-Вихід\n";
        type = readInRange("Ваш вибір: ", 0, 3);
        if (type == 1) runMenu<int>();
        if (type == 2) runMenu<double>();
        if (type == 3) runMenu<std::string>();
    } while (type != 0);
    return 0;
}
