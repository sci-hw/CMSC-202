/*****************************************
** File: Park.cpp
** Project: CMSC 202 Project 4, Fall 2026
** Author: Somtochi Izugbara
** Date: 11/8/26
** Section: 30/34
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for Park.h.
** This program definies all constructors, destructors, and member functions
** for Park.h
**
***********************************************/

#include "Park.h"

// Name - Park
// Desc - Default constructor for Park
Park::Park()
{
    m_name = "";
}

// Name - Park
// Desc - Overloaded constructor for Park
Park::Park(string name)
{
    m_name = name;
}

// Name - ~Park
// Desc - Destructor for Park
Park::~Park() {}

// Name - LoadRides
// Desc - Loads ride information from a data file
void Park::LoadRides(string filename)
{
    ifstream file;
    file.open(filename);
    
    if(!file.is_open())
    {
        cout << "Invalid File" << endl;
        return;
    }

    string rideType = "";
    string rideName = "";

    
}

// Name - Start
// Desc - Starts the theme park manager
void Park::Start()
{
}

// Name - MainMenu
// Desc - Displays and processes the main menu
void Park::MainMenu()
{
}

// Name - DisplayRides
// Desc - Displays information for all rides in the park
void Park::DisplayRides() const
{
}

// Name - RunRide
// Desc - Allows the user to run one selected ride
void Park::RunRide() const
{
}

// Name - RunAllRides
// Desc - Runs one cycle for every open ride
void Park::RunAllRides() const
{
}

// Name - DisplayOperatingCosts
// Desc - Displays hourly operating costs for all rides
void Park::DisplayOperatingCosts() const
{
}

// Name - ChangeRideStatus
// Desc - Changes the operating status of a selected ride
void Park::ChangeRideStatus()
{
}

// Name - DisplayStatistics
// Desc - Displays current park statistics
void Park::DisplayStatistics() const
{
}

// Name - GetStatistics
// Desc - Calculates park totals using pass-by-reference
void Park::GetStatistics(int &openRides, int &closedRides,
                         int &maintenanceRides, int &totalCapacity,
                         double &totalCost) const
{
}

// Name - IntToStatus
// Desc - Converts an integer value to a RideStatus
RideStatus Park::IntToStatus(int value) const
{
    // User's input value determines what enum to return
    if (value == 1)
    {
        return OPEN;
    }
    else if (value == 2)
    {
        return CLOSED;
    }
    else if (value == 3)
    {
        return MAINTENANCE;
    }
}

// Name - ValidRideIndex
// Desc - Determines whether an index refers to a valid ride
bool Park::ValidRideIndex(int index) const
{

    if (index > int(m_rides.size()) || index < 1)
        return false;

    return true;
}