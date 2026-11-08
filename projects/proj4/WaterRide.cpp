/*****************************************
** File: WaterRide.cpp
** Project: CMSC 202 Project 4, Fall 2026
** Author: Somtochi Izugbara
** Date: 11/7/26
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
}

// Name - GetRidersPerBoat
// Desc - Returns the number of riders per boat
int WaterRide::GetRidersPerBoat() const
{
}

// Name - GetWaterCost
// Desc - Returns the hourly water cost
double WaterRide::GetWaterCost() const
{
}

// Name - GetBoatCostPerHour
// Desc - Returns the hourly cost per boat
double WaterRide::GetBoatCostPerHour() const
{
}

// Name - SetNumBoats
// Desc - Updates the number of boats
void WaterRide::SetNumBoats(int numBoats)
{
}

// Name - SetRidersPerBoat
// Desc - Updates the number of riders per boat
void WaterRide::SetRidersPerBoat(int ridersPerBoat)
{
}

// Name - SetWaterCost
// Desc - Updates the hourly water cost
void WaterRide::SetWaterCost(double waterCost)
{
}

// Name - SetBoatCostPerHour
// Desc - Updates the hourly cost per boat
void WaterRide::SetBoatCostPerHour(double cost)
{
}

// Name - GetCapacity
// Desc - Calculates the maximum riders for one cycle
int WaterRide::GetCapacity() const
{
}

// Name - CalculateHourlyCost
// Desc - Calculates the hourly operating cost
double WaterRide::CalculateHourlyCost() const
{
}

// Name - RideCycle
// Desc - Displays information about one water ride cycle
void WaterRide::RideCycle() const
{
}

// Name - GetType
// Desc - Returns the ride type
string WaterRide::GetType() const
{
}

// Name - Display
// Desc - Displays water ride information
void WaterRide::Display() const
{
}