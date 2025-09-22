#include "mysteryBox.h"
#include "SimpleBox.h"

template<class ItemType>
mysteryBox<ItemType>::mysteryBox() : firstItemStored(false)
{
}

template<class ItemType>
mysteryBox<ItemType>::mysteryBox(const ItemType& theItem) : firstItemStored(false)
{
    setItem(theItem);
}

template<class ItemType>
void mysteryBox<ItemType>::setItem(const ItemType& theItem)
{
    if (!firstItemsStored)
    {
        SimpleBox<ItemType>::setItem(theItem);
        firstItemsStored = true;
    }
}
