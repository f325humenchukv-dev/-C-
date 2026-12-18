#include "Magazyn.h"

Magazyn::Magazyn(){
    count = 0;
}

void Magazyn::addTovar(Tovar t){
    if (count < 100){
        tovary[count] = t;
        count++;
    }else{
        cout << "Магазин повний" << endl;
    }
}

void Magazyn::showAll(){
    cout << "Всі товари" << endl;
    for(int i = 0; i < count; i++) {
        cout << "№" << i + 1 << endl;
        tovary[i].show();
    }
}

Tovar Magazyn::getTovar(int index) {
    return tovary[index];
}

int Magazyn::getCount(){
    return count;
}
