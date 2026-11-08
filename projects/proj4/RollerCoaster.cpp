/*****************************************
** File: RollerCoaster.cpp
** Project: CMSC 202 Project 4, Fall 2026
** Author: Somtochi Izugbara
** Date: 11/7/26
** Section: 30/34
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for RollerCoaster.h.
** This program definies all constructors, destructors, and member functions
** for RollerCoaster.h
**
***********************************************/

#include "RollerCoaster.h"

// RollerCoaster
// Default constructor for RollerCoaster
RollerCoaster::RollerCoaster() : Ride()
{
    m_numTrains = 0;
    m_carsPerTrain = 0;
    m_ridersPerCar = 0;
    m_energyCostPerTrain = 0;
}

// RollerCoaster
// Overloaded constructor for RollerCoaster
RollerCoaster::RollerCoaster(string name, int minHeight, int duration, RideStatus status, int numTrains, int carsPerTrain, int ridersPerCar, double energyCostPerTrain) : Ride(name, minHeight, duration, status)
{
    m_numTrains = numTrains;
    m_carsPerTrain = carsPerTrain;
    m_ridersPerCar = ridersPerCar;
    m_energyCostPerTrain = energyCostPerTrain;
}

// ~RollerCoaster
// Destructor for RollerCoaster
RollerCoaster::~RollerCoaster() {}

// GetNumTrains
// Returns the number of trains
int RollerCoaster::GetNumTrains() const
{
    return m_numTrains;
}

// GetCarsPerTrain
// Returns the number of cars per train
int RollerCoaster::GetCarsPerTrain() const
{
    return m_carsPerTrain;
}

// GetRidersPerCar
// Returns the number of riders per car
int RollerCoaster::GetRidersPerCar() const
{
    return m_ridersPerCar;
}

// GetEnergyCostPerTrain
// Returns the energy cost per train per hour
double RollerCoaster::GetEnergyCostPerTrain() const
{
    return m_energyCostPerTrain;
}

// SetNumTrains
// Updates the number of trains
void RollerCoaster::SetNumTrains(int numTrains)
{
    m_numTrains = numTrains;
}

// SetCarsPerTrain
// Updates the number of cars per train
void RollerCoaster::SetCarsPerTrain(int carsPerTrain)
{
    m_carsPerTrain = carsPerTrain;
}

// SetRidersPerCar
// Updates the number of riders per car
void RollerCoaster::SetRidersPerCar(int ridersPerCar)
{
    m_ridersPerCar = ridersPerCar;
}

// SetEnergyCostPerTrain
// Updates the energy cost per train
void RollerCoaster::SetEnergyCostPerTrain(double cost)
{
    m_energyCostPerTrain = cost;
}

// GetCapacity
// Calculates the maximum riders for one cycle
int RollerCoaster::GetCapacity() const
{
    return m_numTrains * m_carsPerTrain * m_ridersPerCar;
}

// CalculateHourlyCost
// Calculates the hourly operating cost
double RollerCoaster::CalculateHourlyCost() const
{
    return m_numTrains * m_energyCostPerTrain;
}

// RideCycle
// Displays information about one roller coaster cycle
void RollerCoaster::RideCycle() const
{
    cout << GetName() << " dispatches " << GetCarsPerTrain() << " train(s) carrying up to " << GetRidersPerCar() << " riders." << endl;
}

// GetType
// Returns the ride type
string RollerCoaster::GetType() const
{
    return "ROLLER";
}

// Display
// Displays roller coaster information
void RollerCoaster::Display() const
{
    Display(); // Base class display portion
    cout << "Trains: " << GetNumTrains() << endl
         << "Cars Per Train: " << GetCarsPerTrain() << endl
         << "Riders Per Car: " << GetRidersPerCar() << endl
         << "Hourly Cost: $" << CalculateHourlyCost() << endl;
}