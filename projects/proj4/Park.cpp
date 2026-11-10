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
    string rideTypeInput, rideNameInput, minHeightInput, durationInput, statusStrInput;
    RideStatus statusInput;

    // Train specific constructor arguments
    string numTrainsInput, carsPerTrainInput, ridersPerCarInput, energyCostPerTrainInput;


    // BoaInputt specific constructor arguments
    string numBoatsInput, ridersPerBoatInput, waterCostInput, boatCostPerHourInput;

    // Flat ride specific constructor arguments
    string numSeatsInput, cyclesPerHourInput, costPerCycleInput;

    while (getline(file, rideTypeInput, DELIMITER))
    { 
        getline(file, rideNameInput, DELIMITER);
        getline(file, minHeightInput, DELIMITER);
        getline(file, durationInput, DELIMITER);
        getline(file, statusStrInput, DELIMITER);

        statusInput = IntToStatus(stoi(statusStrInput)); // Converts string from getline to an int and uses that int to get a Ride Status
        
        if (rideTypeInput == inputCoaster.GetType()) // Checks if the ride is a rollercoaster
        {
            getline(file, numTrainsInput, DELIMITER);
            getline(file, carsPerTrainInput, DELIMITER);
            getline(file, ridersPerCarInput, DELIMITER);
            getline(file, energyCostPerTrainInput);
            
            // Loads rollercoaster into vector
            m_rides.push_back(new RollerCoaster(rideNameInput, stoi(minHeightInput), stoi(durationInput), statusInput, stoi(numTrainsInput), stoi(carsPerTrainInput), stoi(ridersPerCarInput), stod(energyCostPerTrainInput)));
        }
        else if (rideTypeInput == inputWater.GetType()) // Checks if the ride in a water ride
        {
            getline(file, numBoatsInput, DELIMITER);
            getline(file, ridersPerBoatInput, DELIMITER);
            getline(file, waterCostInput, DELIMITER);
            getline(file, boatCostPerHourInput);

            // Loads water ride into vector
            m_rides.push_back(new WaterRide(rideNameInput, stoi(minHeightInput), stoi(durationInput), statusInput, stoi(numBoatsInput), stoi(ridersPerBoatInput), stod(waterCostInput), stod(boatCostPerHourInput)));
        }
        else if (rideTypeInput == inputFlat.GetType()) // Checks if the ride is a flat ride
        {
            getline(file, numSeatsInput, DELIMITER);
            getline(file, cyclesPerHourInput, DELIMITER);
            getline(file, costPerCycleInput);

            // Loads water ride into vector
            m_rides.push_back(new FlatRide(rideNameInput, stoi(minHeightInput), stoi(durationInput), statusInput, stoi(numSeatsInput), stoi(cyclesPerHourInput), stod(costPerCycleInput)));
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
         << "6. View Park Statistics" << endl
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
    cout << "\n** RIDES **" << endl;
    // Loops through vector can calls display function for child classes
    for (unsigned int i = 0; i < m_rides.size(); i++)
    {
        cout << '\n' << i+1 << ".\n";
        m_rides.at(i)->Display();
    }
}

// Name - RunRide
// Desc - Allows the user to run one selected ride
void Park::RunRide() const
{
    int rideChoice = 0;
    int validChoice = false;

    for (unsigned int i = 0; i < m_rides.size(); i++)
    {
        cout << i+1 << ". " << m_rides.at(i)->GetName() << " (" << m_rides.at(i)->StatusToString() << ')' << endl;
    }
    
    cout << "Select a ride: ";
    cin >> rideChoice;

    while (!validChoice)
    {
        validChoice = ValidRideIndex(rideChoice);

        if (!validChoice)
        {
            cin.clear();
            cin.ignore(100, '\n');
            cout << "Please enter a number from 1 to " << m_rides.size() << endl;
            cin >> rideChoice;
        }
    }

    if (m_rides.at(rideChoice-1)->GetStatus() == CLOSED || m_rides.at(rideChoice-1)->GetStatus() == MAINTENANCE)
        cout << m_rides.at(rideChoice-1)->GetName() << " cannot run because it is " << m_rides.at(rideChoice-1)->StatusToString() << '.' << endl;
    else
        m_rides.at(rideChoice-1)->RideCycle();
}

// Name - RunAllRides
// Desc - Runs one cycle for every open ride
void Park::RunAllRides() const
{
    bool oneRideRan = false; // Checks if atleast one ride was ran from the for-loop
    
    cout << "\n** RUNNING OPEN RIDES **" << endl;

    for (unsigned int i = 0; i < m_rides.size(); i++)
    {
        if (m_rides.at(i)->GetStatus() == OPEN)
        {
            oneRideRan = true;
            m_rides.at(i)->RideCycle();
        }
    }

    if (!oneRideRan)
        cout << "There are no open riides." << endl;
}

// Name - DisplayOperatingCosts
// Desc - Displays hourly operating costs for all rides
void Park::DisplayOperatingCosts() const
{
    double cost = 0;

    cout.precision(2);
    cout << fixed << "\n** HOURLY OPERATING COSTS **";

    for (unsigned int i = 0; i < m_rides.size(); i++)
    {
        cout << m_rides.at(i)->GetName() << " : $" << m_rides.at(i)->CalculateHourlyCost() << endl;
        cost += m_rides.at(i)->CalculateHourlyCost();
    }
    cout << "Total Hourly Cost: " << cost << endl;
}

// Name - ChangeRideStatus
// Desc - Changes the operating status of a selected ride
void Park::ChangeRideStatus()
{
    int rideChoice = 0;
    int statusChoice = 0;
    bool validChoice = false;

    for (unsigned int i = 0; i < m_rides.size(); i++)
    {
        cout << i+1 << ". " << m_rides.at(i)->GetName() << " - " << m_rides.at(i)->StatusToString() << endl;
    }

    cout << "Select a ride: ";
    cin >> rideChoice;

    while (!validChoice)
    {
        validChoice = ValidRideIndex(rideChoice);

        if (!validChoice)
        {
            cin.clear();
            cin.ignore(100, '\n');
            cout << "Please enter a number from 1 to " << m_rides.size() << endl;
            cin >> rideChoice;
        }
    }

    cout << "1. OPEN" << endl
         << "2. CLOSED" << endl
         << "3. MAINTENANCE" << endl
         << "Select new status: ";
    cin >> statusChoice;
    
    m_rides.at(rideChoice-1)->SetStatus(IntToStatus(statusChoice-1));
    cout << m_rides.at(rideChoice-1)->GetName() << " is now " << m_rides.at(rideChoice-1)->StatusToString() << '.' << endl;
}

// Name - DisplayStatistics
// Desc - Displays current park statistics
void Park::DisplayStatistics() const
{
    // Variables used to calculate park statistics with pass by reference
    int totRides = m_rides.size();
    int openRides = 0;
    int closedRides = 0;
    int maintenanceRides = 0;
    int totalCapacity = 0;
    double totalCost = 0;

    GetStatistics(openRides, closedRides, maintenanceRides, totalCapacity, totalCost); // Calculates statistics with pass my reference

    cout.precision(2);
    cout << "\n** UMBC Adventure Park STATISTICS **" << endl
         << "Total Rides: " << totRides << endl
         << "Open Rides: " << openRides << endl
         << "Closed Rides: " << closedRides << endl
         << "Maintenance: " << maintenanceRides << endl
         << "Total Ride Capacity: " << totalCapacity << " riders" << endl
         << "Total Hourly Operating Cost: $" << fixed << totalCost << endl;
}

// Name - GetStatistics
// Desc - Calculates park totals using pass-by-reference
void Park::GetStatistics(int &openRides, int &closedRides,
                         int &maintenanceRides, int &totalCapacity,
                         double &totalCost) const
{
    for (unsigned int i = 0; i < m_rides.size(); i++)
    {
        if (m_rides.at(i)->GetStatus() == OPEN)
            openRides++;
        else if (m_rides.at(i)->GetStatus() == CLOSED)
            closedRides++;
        else if (m_rides.at(i)->GetStatus() == MAINTENANCE)
            maintenanceRides++;

        totalCapacity += m_rides.at(i)->GetCapacity();
        totalCost += m_rides.at(i)->CalculateHourlyCost();
    }
}

// Name - IntToStatus
// Desc - Converts an integer value to a RideStatus
RideStatus Park::IntToStatus(int value) const
{
    // User's input value determines what enum to return
    if (value == 0)
        return OPEN;
    else if (value == 1)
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