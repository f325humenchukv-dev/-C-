#pragma once
#include "Magazyn.h"

class Pokupets {
    private:
    string needs[100];
    int count;

    public:
    Pokupets();
    void addNeed(string name);
    void showNeeds();
    double getTotalPrice(Magazyn m);
    void buy(Magazyn m);
    double getTotalArea(Magazyn m);
};
