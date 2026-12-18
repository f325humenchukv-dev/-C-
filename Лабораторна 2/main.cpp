#include <iostream>
#include "Magazyn.h"
#include "Pokupets.h"

using namespace std;

int main(){
    system("chcp 65001 > nul");

    Magazyn shop;

     Tovar t1;
    t1.setName("Хліб");
    t1.setQuality("ДСТУ 1234");
    t1.setPrice(25.0);
    t1.setArea(0.3);

    Tovar t2;
    t2.setName("Молоко");
    t2.setQuality("ДСТУ 5678");
    t2.setPrice(45.0);
    t2.setArea(0.2);

    Tovar t3;
    t3.setName("Масло");
    t3.setQuality("ДСТУ 9012");
    t3.setPrice(85.0);
    t3.setArea(0.1);

    shop.addTovar(t1);
    shop.addTovar(t2);
    shop.addTovar(t3);

   
    shop.showAll();

    
    Pokupets buyer;
    buyer.addNeed("Хліб");
    buyer.addNeed("Молоко");
    buyer.addNeed("Цукор");  

    buyer.showNeeds();
    buyer.buy(shop);

    return 0;


}