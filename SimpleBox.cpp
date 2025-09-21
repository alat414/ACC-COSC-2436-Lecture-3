#include "SimpleBox.h"

template<class ItemType>
SimpleBox<ItemType>::SimpleBox() : item()
{}

template<class ItemType>
SimpleBox<ItemType>::SimpleBox(const ItemType& theItem)
{
    item = theItem;
}

template<class ItemType>
void SimpleBox<ItemType>::setItem(const ItemType& theItem)
{
    item = theItem;
}

template<class ItemType>
ItemType SimpleBox<ItemType>::getItem() const 
{
    return item;
}