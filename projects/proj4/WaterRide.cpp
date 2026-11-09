/*****************************************
** File: WaterRide.cpp
** Project: CMSC 202 Project 4, Fall 2026
** Author: Somtochi Izugbara
** Date: 11/8/26
** Section: 30/34
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for WaterRide.h.
** This program definies all constructors, destructors, and member functions
** for WaterRide.h
**
***********************************************/

#include "WaterRide.h"

// Name - WaterRide
// Desc - Default constructor for WaterRide
WaterRide::WaterRide() : Ride()
{
    m_numBoats = 0;
    m_ridersPerBoat = 0;
    m_waterCost = 0;
    m_boatCostPerHour = 0;
}

// Name - WaterRide
// Desc - Overloaded constructor for WaterRide
WaterRide::WaterRide(string name, int minHeight, int duration, RideStatus status,
                     int numBoats, int ridersPerBoat, double waterCost,
                     double boatCostPerHour) : Ride(name, minHeight, duration, status)
{
    m_numBoats = numBoats;
    m_ridersPerBoat = ridersPerBoat;
    m_waterCost = waterCost;
    m_boatCostPerHour = boatCostPerHour;
}

// Name - ~WaterRide
// Desc - Destructor for WaterRide
WaterRide::~WaterRide() {}

// Name - GetNumBoats
// Desc - Returns the number of boats
int WaterRide::GetNumBoats() const
{
    return m_numBoats;
}

// Name - GetRidersPerBoat
// Desc - Returns the number of riders per boat
int WaterRide::GetRidersPerBoat() const
{
    return m_ridersPerBoat;
}

// Name - GetWaterCost
// Desc - Returns the hourly water cost
double WaterRide::GetWaterCost() const
{
    return m_waterCost;
}

// Name - GetBoatCostPerHour
// Desc - Returns the hourly cost per boat
double WaterRide::GetBoatCostPerHour() const
{
    return m_boatCostPerHour;
}

// Name - SetNumBoats
// Desc - Updates the number of boats
void WaterRide::SetNumBoats(int numBoats)
{
    m_numBoats = numBoats;
}

// Name - SetRidersPerBoat
// Desc - Updates the number of riders per boat
void WaterRide::SetRidersPerBoat(int ridersPerBoat)
{
    m_ridersPerBoat = ridersPerBoat;
}

// Name - SetWaterCost
// Desc - Updates the hourly water cost
void WaterRide::SetWaterCost(double waterCost)
{
    m_waterCost = waterCost;
}

// Name - SetBoatCostPerHour
// Desc - Updates the hourly cost per boat
void WaterRide::SetBoatCostPerHour(double cost)
{
    m_boatCostPerHour = cost;
}

// Name - GetCapacity
// Desc - Calculates the maximum riders for one cycle
int WaterRide::GetCapacity() const
{
    return m_numBoats * m_ridersPerBoat;
}

// Name - CalculateHourlyCost
// Desc - Calculates the hourly operating cost
double WaterRide::CalculateHourlyCost() const
{
    return m_waterCost + (m_numBoats * m_boatCostPerHour);
}

// Name - RideCycle
// Desc - Displays information about one water ride cycle
void WaterRide::RideCycle() const
{
    cout << GetName() << " launches " << GetNumBoats() << " boat(s) carrying up to " << GetCapacity() << " riders." << endl;
}

// Name - GetType
// Desc - Returns the ride type
string WaterRide::GetType() const
{
    return "WATER";
}

// Name - Display
// Desc - Displays water ride information
void WaterRide::Display() const
{
    Ride::Display(); // Base class display portion
    cout << "Boats: " << GetNumBoats() << endl
         << "Riders Per Boat: " << GetRidersPerBoat() << endl
         << "Hourly Cost: $" << CalculateHourlyCost() << endl;
}