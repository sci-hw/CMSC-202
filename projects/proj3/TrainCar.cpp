/*****************************************
** File: TrainCar.cpp
** Project: CMSC 202 Project 3, Fall 2026
** Author: Somtochi Izugbara
** Date: 10/22/26
** Section: 10/12
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for TrainCar.h.
** This program definies all constructors and member functions
** for TrainCar.h
**
***********************************************/

#include "TrainCar.h"

// TrainCar
// Default Constructor
TrainCar::TrainCar()
{
    m_name = "";
    m_type = "";
    m_health = 0;
    m_fuel = 0;
}

// TrainCar
// Overloaded Constructor
TrainCar::TrainCar(string name, string type, int health, int fuel)
{
    m_name = name;
    m_type = type;
    m_health = health;
    m_fuel = fuel;
}

// GetName
// Returns train car's name
string TrainCar::GetName() const
{
    return m_name;
}

// GetType
// Returns train car's type
string TrainCar::GetType() const
{
    return m_type;
}

// GetHealth
// Returns train car's health
int TrainCar::GetHealth() const
{
    return m_health;
}

// GetFuel
// Returns train car's fuel
int TrainCar::GetFuel() const
{
    return m_fuel;
}

// SetFuel
// Given a fuel amount, sets the train car's fuel
void TrainCar::SetFuel(int fuel)
{
    // prevents health from dropping below 0
    if (m_fuel < 0)
    {
        m_fuel = 0;
        return;
    }
    m_fuel = fuel;
}

// SetFuel
// Given a health amount, sets the train car's health
void TrainCar::SetHealth(int health)
{
    // prevents health from dropping below 0
    if (m_health < 0)
    {
        m_health = 0;
        return;
    }
    m_health = health;
}

// TakeDamage
// Given a damage amount, subtracts train car's health by damage
void TrainCar::TakeDamage(int damage)
{
    SetHealth(m_health - damage);
}

// IsDestroyed
// Returns true or false based on checking the train car's health
bool TrainCar::IsDestroyed() const
{
    if (m_health == 0)
        return true;
    return false;
}

// Display
// Output's train car's description
void TrainCar::Display() const
{
    // output format
    cout << m_name << " (" << m_type << ") - Health:  " << m_health << ", Fuel: " << m_fuel <<  endl;
}