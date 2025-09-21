#include <iostream>
#include "SimpleBox.h"
#include "playBox.h"
int main()
{
    //SimpleBox<int> simpleBox;
    //simpleBox.setItem(20);

    playBox<int> box(10, BLUE);
    std::cout << "getItem " << box.getItem() << " color: " << box.getColor() << std::endl;
    return 0;
}
