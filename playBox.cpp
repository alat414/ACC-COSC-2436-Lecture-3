#include "playBox.h"

template<class ItemType>
playBox<ItemType>::playBox() : boxColor(BLACK)
{
}

template<class ItemType>
playBox<ItemType>::playBox(const Color& theColor) : boxColor(theColor)
{
}

template<class ItemType>
playBox<ItemType>::playBox(const ItemType& theItem, const Color& theColor)
    : SimpleBox<ItemType>(theItem) , boxColor(theColor)
{
}

template<class ItemType>
Color playBox<ItemType>::getColor() const
{
    return boxColor;
}