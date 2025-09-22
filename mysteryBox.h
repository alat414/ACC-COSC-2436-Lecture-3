#ifndef MYSTERYBOX
#define MYSTERYBOX
#include "SimpleBox.h"

template<class ItemType>
class mysteryBox: public SimpleBox<ItemType>
{
    private:
        bool firstItemsStored;
    public:
        SimpleBox();
        SimpleBox(const ItemType& theItem);
        void setItem(const ItemType& theItem);
};

#include "mysteryBox.cpp"
#endif
