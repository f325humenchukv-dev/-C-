#pragma once
#include "Tovar.h"

class Magazyn {
    private:
    Tovar tovary[100];
    int count;

    public:
    Magazyn();
    void addTovar(Tovar t);
    void showAll();
    Tovar getTovar(int index);
    int getCount();
};