/*****************************************
** File: FlatRide.cpp
** Project: CMSC 202 Project 4, Fall 2026
** Author: Somtochi Izugbara
** Date: 11/8/26
** Section: 30/34
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for FlatRide.h.
** This program definies all constructors, destructors, and member functions
** for FlatRide.h
**
***********************************************/

#include "FlatRide.h"

// Name - FlatRide
// Desc - Default constructor for FlatRide
FlatRide::FlatRide() : Ride()
{
    m_numSeats = 0;
    m_cyclesPerHour = 0;
    m_costPerCycle = 0;
}

// Name - FlatRide
// Desc - Overloaded constructor for FlatRide
FlatRide::FlatRide(string name, int minHeight, int duration, RideStatus status,
                   int numSeats, int cyclesPerHour, double costPerCycle) : Ride(name, minHeight, duration, status)
{
    m_numSeats = numSeats;
    m_cyclesPerHour = cyclesPerHour;
    m_costPerCycle = costPerCycle;
}

// Name - ~FlatRide
// Desc - Destructor for FlatRide
FlatRide::~FlatRide() {}

// Name - GetNumSeats
// Desc - Returns the number of seats
int FlatRide::GetNumSeats() const
{
    return m_numSeats;
}

// Name - GetCyclesPerHour
// Desc - Returns the number of cycles per hour
int FlatRide::GetCyclesPerHour() const
{
    return m_cyclesPerHour;
}

// Name - GetCostPerCycle
// Desc - Returns the operating cost per cycle
double FlatRide::GetCostPerCycle() const
{
    return m_costPerCycle;
}

// Name - SetNumSeats
// Desc - Updates the number of seats
void FlatRide::SetNumSeats(int numSeats)
{
    m_numSeats = numSeats;
}

// Name - SetCyclesPerHour
// Desc - Updates the number of cycles per hour
void FlatRide::SetCyclesPerHour(int cyclesPerHour)
{
    m_cyclesPerHour = cyclesPerHour;
}

// Name - SetCostPerCycle
// Desc - Updates the operating cost per cycle
void FlatRide::SetCostPerCycle(double cost)
{
    m_costPerCycle = cost;
}

// Name - GetCapacity
// Desc - Returns the maximum riders for one cycle
int FlatRide::GetCapacity() const
{
    return m_numSeats;
}

// Name - CalculateHourlyCost
// Desc - Calculates the hourly operating cost
double FlatRide::CalculateHourlyCost() const
{
    return m_cyclesPerHour * m_costPerCycle;
}

// Name - RideCycle
// Desc - Displays information about one flat ride cycle
void FlatRide::RideCycle() const
{
    cout << GetName() << " begins a cycle with up to " << GetCapacity() << " riders." << endl;
}

// Name - GetType
// Desc - Returns the ride type
string FlatRide::GetType() const
{
    return "FLAT";
}

// Name - Display
// Desc - Displays flat ride information
void FlatRide::Display() const
{
    Display();
    cout << "Seats: " << GetNumSeats() << endl
         << "Cycles Per Hour: " << GetCyclesPerHour() << endl
         << "Hourly Cost: $" << CalculateHourlyCost() << endl;
}