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
Park::~Park()
{
    for (unsigned int i = 0; i < m_rides.size(); i++)
    {
        delete m_rides.at(i);
    }
}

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

    // Objects of each child type
    RollerCoaster inputCoaster;
    WaterRide inputWater;
    FlatRide inputFlat;

    // Shared constructor arguments
    string rideType, rideName, minHeight, duration, statusStr;
    RideStatus status;

    // Train specific constructor arguments
    string numTrains, carsPerTrain, ridersPerCar, energyCostPerTrain;


    // Boat specific constructor arguments
    string numBoats, ridersPerBoat, waterCost, boatCostPerHour;

    // Flat ride specific constructor arguments
    string numSeats, cyclesPerHour, costPerCycle;

    while (getline(file, rideType, DELIMITER))
    { 
        getline(file, rideName, DELIMITER);
        getline(file, minHeight, DELIMITER);
        getline(file, duration, DELIMITER);
        getline(file, statusStr, DELIMITER);

        if (statusStr == "OPEN")
            status = OPEN;
        else if (statusStr == "CLOSED")
            status = CLOSED;
        else if (statusStr == "MAINTENANCE")
            status = MAINTENANCE;
        
        if (rideType == inputCoaster.GetType()) // Checks if the ride is a rollercoaster
        {
            getline(file, numTrains, DELIMITER);
            getline(file, carsPerTrain, DELIMITER);
            getline(file, ridersPerCar, DELIMITER);
            getline(file, energyCostPerTrain);
            
            // Loads rollercoaster into vector
            m_rides.push_back(new RollerCoaster(rideName, stoi(minHeight), stoi(duration), status, stoi(numTrains), stoi(carsPerTrain), stoi(ridersPerCar), stod(energyCostPerTrain)));
        }
        else if (rideType == inputWater.GetType()) // Checks if the ride in a water ride
        {
            getline(file, numBoats, DELIMITER);
            getline(file, ridersPerBoat, DELIMITER);
            getline(file, waterCost, DELIMITER);
            getline(file, boatCostPerHour);

            // Loads water ride into vector
            m_rides.push_back(new WaterRide(rideName, stoi(minHeight), stoi(duration), status, stoi(numBoats), stoi(ridersPerBoat), stod(waterCost), stod(boatCostPerHour)));
        }
        else if (rideType == inputFlat.GetType()) // Checks if the ride is a flat ride
        {
            getline(file, numSeats, DELIMITER);
            getline(file, cyclesPerHour, DELIMITER);
            getline(file, costPerCycle, DELIMITER);

            // Loads water ride into vector
            m_rides.push_back(new FlatRide(rideName, stoi(minHeight), stoi(duration), status, stoi(numSeats), stoi(cyclesPerHour), stod(costPerCycle)));
        }
    }
}

// Name - Start
// Desc - Starts the theme park manager
void Park::Start()
{
    cout << "Welcome to " << m_name << "!" << endl
         << "Manage rides, operating costs, and park status." << endl;

    MainMenu();
}

// Name - MainMenu
// Desc - Displays and processes the main menu
void Park::MainMenu()
{
    int menuChoice = 0;

    while(menuChoice != 7)
    {
        cout << "\nWhat would you like to do?" << endl
         << "1. Display All Rides" << endl
         << "2. Run a Ride" << endl
         << "3. Run All Open Rides" << endl
         << "4. View Operating Costs" << endl
         << "5. Change Ride Status" << endl
         << "6. View Park Statistics0" << endl
         << "7. Exit" << endl;
        cin >> menuChoice;

        while(menuChoice < 1 ||  menuChoice > 7)
        {
            cin.clear();
            cin.ignore(100, '\n');
            cout << "Please enter a number from 1 to 7." << endl;
            cin >> menuChoice;
        }

        switch(menuChoice)
        {
            case 1:
                DisplayRides();
                break;

            case 2:
                RunRide();
                break;

            case 3:
                RunAllRides();
                break;

            case 4:
                DisplayOperatingCosts();
                break;

            case 5:
                ChangeRideStatus();
                break;

            case 6:
                DisplayStatistics();
                break;

            case 7:
                cout << "Thanks for managing UMBC Adventure Park!" << endl;
                break;
        }   
    }
}

// Name - DisplayRides
// Desc - Displays information for all rides in the park
void Park::DisplayRides() const
{
    for (unsigned int i = 0; i < m_rides.size(); i++)
    {
        m_rides.at(i)->Display();
    }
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
        return OPEN;
    else if (value == 2)
        return CLOSED;
    else
        return MAINTENANCE;
}

// Name - ValidRideIndex
// Desc - Determines whether an index refers to a valid ride
bool Park::ValidRideIndex(int index) const
{

    if (index > int(m_rides.size()) || index < 1)
        return false;

    return true;
}