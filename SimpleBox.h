#pragma once
#ifndef SIMPLE_BOX_
#define SIMPLE_BOX_
//using Itemtype = double;

template <class ItemType>

class SimpleBox 
{
    private: 
        ItemType item;
    
    public:
        SimpleBox();
        SimpleBox(const ItemType& theItem);

        void setItem(const ItemType& theItem);
        ItemType getItem() const;

};
#include "SimpleBox.cpp"
#endif