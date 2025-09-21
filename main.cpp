#include <iostream>
#include "SimpleBox.h"

int main()
{
    SimpleBox<int> simpleBox;
    simpleBox.setItem(20);

    std::cout << "getItem " << simpleBox.getItem() << std::endl;
    return 0;
}
