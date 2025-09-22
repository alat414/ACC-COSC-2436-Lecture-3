#include <iostream>
#include "SimpleBox.h"
#include "playBox.h"
#include "mysteryBox.h"
int main()
{
    //SimpleBox<int> simpleBox;
    //simpleBox.setItem(20);

    //playBox<int> box(10, BLUE);
    mysteryBox<int> box;
    box.setItem(1);
    box.setItem(2);

    std::cout << "get item " << box.getItem() << std::endl;
    return 0;
}
