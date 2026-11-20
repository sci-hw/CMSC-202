/*****************************************
** File: Item.cpp
** Project: CMSC 202 Project 5, Fall 2026
** Author: Somtochi Izugbara
** Date: 11/18/26
** Section: 30/34
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for Item.h.
** This program definies all constructors, destructors, and member functions
** for Item.h
**
***********************************************/

#include "Item.h"

// Item
// Constructor for Item
Item::Item(string name = "", int healing = 0) // Initialized parameters
{
    m_name = name;
    m_healing = healing;
}

// GetName
// Constructor for Item
string Item::GetName() const
{
    return m_name;
}

// GetHealing
// Returns Healing
int Item::GetHealing() const
{
    return m_healing;
}

// operator<<
// Outputs the output name
ostream& operator<<(ostream& out, const Item& item)
{
    out << item.GetName();
    return out;
}