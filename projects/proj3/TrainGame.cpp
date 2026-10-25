/*****************************************
** File: TrainGame.cpp
** Project: CMSC 202 Project 3, Fall 2026
** Author: Somtochi Izugbara
** Date: 10/22/26
** Section: 10/12
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for TrainGame.h.
** This program definies all constructors and member functions
** for TrainGame.h
**
***********************************************/

#include "TrainGame.h"

// TrainGame
// Initializes member variables
TrainGame::TrainGame()
{
    m_distance = STARTING_DISTANCE;
    m_goalDistance = GOAL_DISTANCE;
    m_quit = false;
}

// LoadCars
// Loads train cars into a vector from a .txt file
bool TrainGame::LoadCars(string filename)
{
    ifstream file;
    file.open(filename);

    // Checks if the file is valid
    if (!file.is_open())
        return false;

    string name = "";
    string type = "";
    string health = ""; // Needs to be a string to use getline
    string fuel = ""; // Needs to be a striing to use getline

    // Loops through the .txt file and stores the values
    while (getline(file, name, FILE_DELIMITER))
    {
        getline(file, type, FILE_DELIMITER);
        getline(file, health, FILE_DELIMITER);
        getline(file, fuel); // since it's last, doesn't read up to delimeter

        // health and fuel are converted to integers using stoi()
        m_availableCars.push_back(TrainCar(name, type, stoi(health), stoi(fuel)));
    }
    file.close();
    return true;
}

// Start Game
// Creates the initial train car and runs the main game loop
void TrainGame::StartGame()
{
    // opening message
    cout << "Welcome to TRAIN DEFENSE!" << endl
         << "Train must travel successfully 10 miles through hostile territory." << endl;

    BuildStartingTrain(); // Makes the starting train for the user
    int menuChoice = 0;

    // Loops a switch-case for the menu choices
    while (!CheckGameOver())
    {
        menuChoice = MainMenu(); // Displays and gets the user's choice

        switch (menuChoice)
        {
            case DISPLAY_TRAIN:
                m_train.DisplayTrain();
                break;
            
            case ADVANCE_TRAIN:
                AdvanceTrain();
                break;

            case ADD_CAR:
                AddCarMenu();
                break;

            case REORGANIZE_TRAIN:
                ReorganizeTrain();
                break;

            case REMOVE_CAR:
                RemoveCarMenu();
                break;

            case DISPLAY_STATUS:
                DisplayStatus();
                break;

            case QUIT:
                m_quit = true;
                break;
        }
    }
}

// BuildStartingTrain
// Creates the player's starting train
void TrainGame::BuildStartingTrain()
{
    // Makes train car objects using provided constants
    TrainCar startingEngine(ENGINE_NAME, ENGINE_TYPE, ENGINE_HEALTH, ENGINE_FUEL);
    TrainCar startingFuel(FUEL_NAME, FUEL_TYPE, FUEL_HEALTH, FUEL_FUEL);
    TrainCar startingDefense(DEFENSE_NAME, DEFENSE_TYPE, DEFENSE_HEALTH, DEFENSE_FUEL);
    
    // Adds train cars to main train
    m_train.AddCar(startingEngine);
    m_train.AddCar(startingFuel);
    m_train.AddCar(startingDefense);
}

// MainMenu
// Displays the main menu for the game and returns the user's menu choice
int TrainGame::MainMenu()
{
    int menuChoice = 0;

    // Menu
    cout << "\nDistance: " << m_distance << '/' << m_goalDistance << " miles" << endl
        << "1. Display Train" << endl
        << "2. Advance Train" << endl
        << "3. Add Train Car" << endl
        << "4. Reorganize Train" << endl
        << "5. Remove Train Car" << endl
        << "6. Display Status" << endl
        << "7. Quit" << endl
        << "Choice: ";

    menuChoice = GetIntInRange(DISPLAY_TRAIN, QUIT); // Validates user choice
    return menuChoice;
}

// AdvanceTrain
// Moves the train one mile and manages fuel with a chance of a random even also happening
void TrainGame::AdvanceTrain()
{
    cout << "You advance one mile..." << endl;
    // Fuel managed first before any events
    ManageFuel();
    GenerateEvent();
    m_distance += 1;
}

// ManageFuel
// Removes fuel from the car when needed and handles cars with no fuel
void TrainGame::ManageFuel()
{
    int fuelNeeded = m_train.GetSize(); // Train car size correlates to amount of fuel needed
    int useFuelpos = m_train.FindFirstType(FUEL_TYPE); // First position of fuel car in train
    TrainCar *useFuel = m_train.GetCar(useFuelpos);    // First fuel car in train. Uses found position
    int carFuel = 0;
    
    cout << "Your train uses " << fuelNeeded << " fuel to move." << endl;

    // Loops while there is fuel still needed to be used and there is a fuel car in the train
    while (useFuel != nullptr && fuelNeeded > 0)
    {
        carFuel = useFuel->GetFuel(); // Obtains car fuel from train car

        // Checks if initial train car has enough fuel
        // If it does, fuel is subtracted from train car fuelNeeded is set to 0, breaking the loop
        // If it doesn't, fuel needed is subtracted and saved, empty train car is removed, and it looks for a new fuel type train car
        if (carFuel > fuelNeeded)
        {
            useFuel->SetFuel(carFuel - fuelNeeded);
            fuelNeeded = 0;
        }
        else if (carFuel <= fuelNeeded)
        {
            fuelNeeded -= carFuel;

            cout << useFuel->GetName() << " has ran out of fuel and ben abandoned" << endl;

            m_train.RemoveCar(useFuelpos);
            useFuelpos = m_train.FindFirstType(FUEL_TYPE);
            useFuel = m_train.GetCar(useFuelpos);
        }
    }
}

// GenerateEvent
// Generates a random event for when we advance thhe train car
void TrainGame::GenerateEvent()
{
    int eventChoice = rand() % 5; // Picks a number from 0-4

    // Selects a random event to play based of random number given
    switch (eventChoice)
    {
        case 0:
            BanditAttack();
            break;

        case 1:
            Rockslide();
            break;

        case 2:
            MechanicalFailure();
            break;

        case 3:
            FindAbandonedCar();
            break;

        // Journey quiet event, nothing happens
        case 4:
            cout << "The journey is quiet. No problems this mile." << endl;
            break;
    }
}

// BanditAttack
// Selects a random non-engine car to do a random amount of damage too
void TrainGame::BanditAttack()
{
    int trainSize = m_train.GetSize();
    int chosenCarPos = rand() % (trainSize - 1) + 2; // Need to evaluate from the 2nd car to the end of the train to avoid the engine
                                                     // trainSize + 1 - 2(min) = trainSize - 1
    TrainCar *targettedCar = m_train.GetCar(chosenCarPos); // Uses random number to select random train car from train
    int banditDamage = rand() % BANDIT_RANDOM + BANDIT_ADD; //  Uses constants to obtain a random amount of damage to do to the train car
    int carHealth = targettedCar->GetHealth(); // Gets selected trainn car's health
    int damageDone;
    
    // Compares car's health to the damage done by the bandit
    // If car's health is less than or equal to the bandits damage, car is completelty destroyed
    // If car's health is more, car still lives
    if (carHealth <= banditDamage)
    {
        damageDone = carHealth;
        targettedCar->SetHealth(carHealth - damageDone);
    }
    else
    {
        damageDone = banditDamage;
        targettedCar->SetHealth(carHealth - damageDone);
    }

    // Output mmessage for event
    cout << "BANDIT ATTACK!" << endl
         << "Bandits attack " << targettedCar->GetName() << " for " << damageDone << " base damage." << endl
         << targettedCar->GetName() << " now has " << targettedCar->GetHealth() << " health." << endl;
    m_train.RemoveDestroyedCars(); // Remmoves any destroyed cars from the train and prints a message if any are destroyed
}

// Rockslide
// Selects a random car to do a random amount of damage to
void TrainGame::Rockslide()
{
    int trainSize = m_train.GetSize();
    int chosenCarPos = rand() % trainSize + 1; // Ones-based indexing for selecting a car
    TrainCar *targettedCar = m_train.GetCar(chosenCarPos); // Gets car from random position
    int rockDamage = rand() % ROCK_RANDOM + ROCK_ADD; // Uses constants to get what damage the event would do
    int carHealth = targettedCar->GetHealth(); // Stores selected car's health
    int damageDone;
    
    // Compares car's health to the damage done by the rock slide
    // If car's health is less than or equal to the rock slide's damage, car is completelty destroyed
    // If car's health is more, car still lives
    if (carHealth <= rockDamage)
    {
        damageDone = carHealth;
        targettedCar->SetHealth(carHealth - damageDone);
    }
    else
    {
        damageDone = rockDamage;
        targettedCar->SetHealth(carHealth - damageDone);
    }

    // Output mmessage for event
    cout << "ROCKSLIDE!" << endl
         << targettedCar->GetName() << " is struck by falling rocks." << endl
         << targettedCar->GetName() << " now has " << targettedCar->GetHealth() << " health." << endl;
    m_train.RemoveDestroyedCars(); // Remmoves any destroyed cars from the train and prints a message if any are destroyed
}

// MechanicalFailure
// Selects a random car to do a random amount of damage to
void TrainGame::MechanicalFailure()
{
    int trainSize = m_train.GetSize();
    int chosenCarPos = rand() % trainSize + 1; // Ones-based indexing for selecting a car
    TrainCar *targettedCar = m_train.GetCar(chosenCarPos); // Gets car from random position
    int mechDamage = rand() % MECH_RANDOM + MECH_ADD; // Uses constants to get what damage the event would do
    int carHealth = targettedCar->GetHealth(); // Stores selected car's health
    int damageDone;
    
    // Compares car's health to the damage done by the mechanical failure
    // If car's health is less than or equal to the mechanical failure's damage, car is completelty destroyed
    // If car's health is more, car still lives
    if (carHealth <= mechDamage)
    {
        damageDone = carHealth;
        targettedCar->SetHealth(carHealth - damageDone);
    }
    else
    {
        damageDone = mechDamage;
        targettedCar->SetHealth(carHealth - damageDone);
    }

    // Output mmessage for event
    cout << "MECHANICAL FAILURE!" << endl
         << targettedCar->GetName() << " suffers a mechanical failure." << endl
         << targettedCar->GetName() << " now has " << targettedCar->GetHealth() << " health." << endl;
    m_train.RemoveDestroyedCars(); // Remmoves any destroyed cars from the train and prints a message if any are destroyed
}

// FindAbandonedCar
// Offers a random car from the vector for the user to add 
void TrainGame::FindAbandonedCar()
{   
    int enginePos = m_train.FindFirstType(ENGINE_TYPE); // Saves position of engine
    int trainSize = m_train.GetSize(); // Saves size of train
    int availableCarsSize = int(m_availableCars.size()); // Saves size of available cars
    // Randomly selects a car from the available cars
    int randCarChoice = rand() % availableCarsSize;
    TrainCar randCar = m_availableCars.at(randCarChoice);\

    int attach = 0; // User choses if the want to attach
    int insertPos = 0; // User chooses where they want to attach

    cout << "You discover an abandoned train car:" << endl;
    randCar.Display();

    cout << "Attach it to your train? (1 = yes, 2 = no): ";
    attach = GetIntInRange(1, 2); // validates range
    // Exits if the user chooses not to attach
    if (attach == 2)
    {
        return;
    }

    cout << "Insert at which position? " << enginePos+1 << '-' << trainSize+1 << ": ";
    insertPos = GetIntInRange(enginePos+1, trainSize+1); // Validates range
    m_train.InsertCar(randCar, insertPos); // Inserts new train car
    cout << randCar.GetName() << " was added to the train." << endl;
}

// AddCarMenu
// Shows menu where users can add a car to the train
void TrainGame::AddCarMenu()
{
    int insertPos = 0;
    int carChoice = 0;
    int enginePos = m_train.FindFirstType(ENGINE_TYPE); // Gets engine position
    int trainSize = m_train.GetSize(); // Gets size of train
    cout << "Available Train Cars:" << endl;

    // Loops through available cars that are able to be added
    for (unsigned int i = 0; i < m_availableCars.size(); i++)
    {
        cout << i+1 << ". ";
        m_availableCars.at(i).Display();
    }

    // Gets user's choice
    cout << "Choose a train car: ";
    carChoice = GetIntInRange(1, int(m_availableCars.size())); // Validates range

    cout << "Insert at which position? " << enginePos+1 << '-' << trainSize+1 << ": ";

    insertPos = GetIntInRange(enginePos+1, trainSize+1); // Validates range
    m_train.InsertCar(m_availableCars.at(carChoice-1), insertPos); // Uses carChoice-1 because .at() is 0-based indexed.

    cout << m_availableCars.at(carChoice-1).GetName() << " was added." << endl;
}

// ReorganizeTrain
// Shows menu to let the user move a train car to a new position
void TrainGame::ReorganizeTrain()
{
    m_train.DisplayTrain(); 
    
    // Handles precodition, requiring atleast three cars to be in the train
    int trainSize = m_train.GetSize();
    if (trainSize < 3)
    {
        cout << "Not enough trains available." << endl;
        return;
    }

    int carToMove = 0;
    int newPos = 0;
    int enginePos = m_train.FindFirstType(ENGINE_TYPE); // Gets engine position

    cout << "Which non-engine car would you like to move? ";
    carToMove = GetIntInRange(enginePos+1, trainSize); // Validates range

    cout << "Move it to which position? ";
    newPos = GetIntInRange(enginePos+1, trainSize); // Validates range

    m_train.MoveCar(carToMove, newPos); // Reorganizes train
    cout << "Train reorganized successfully." << endl;
}

// RemoveCarMenu
// Shows menu that allows users to remove a train car from the train
void TrainGame::RemoveCarMenu()
{
    m_train.DisplayTrain();

    int trainSize = m_train.GetSize(); // Gets size of train
    // Handles precondition making use the train has atleast 2 cars
    if (trainSize <= 1 )
    {
        cout << "Not enough trains available." << endl;
        return;
    }

    int carToDelete = 0; // Position of the car that will be deleted
    int enginePos = m_train.FindFirstType(ENGINE_TYPE); //  Gets engine position

    cout << "Which non-engine car would you like to remove? ";
    carToDelete = GetIntInRange(enginePos+1, trainSize); // Validates range
    cout << m_train.GetCar(carToDelete)->GetName() << " was removed from the train." << endl;
    m_train.RemoveCar(carToDelete); // Removes car
}

// DisplayStatus
// Shows the statistics of the train
void TrainGame::DisplayStatus()
{
    // Formatted output for the train statistics
    cout << "----- Mission Status -----" << endl
         << "Distance: " << m_distance << '/' << m_goalDistance << " miles" << endl
         << "Train Cars: " << m_train.GetSize() <<  endl
         << "Defense Cars: " << m_train.CountType(DEFENSE_TYPE) << endl;
}

// CheckGameOver
// Checks if the game ends, returns true when a condition makes it end
bool TrainGame::CheckGameOver()
{
    int enginePos = m_train.FindFirstType(ENGINE_TYPE); // Gets position of engine

    // Conditions for the game ending
    // Different outputs on whether it was a win or a loss
    if (m_quit) // Checks if the user selected quit in the menu
    {
        cout << "You have ended the mission" << endl;
        return true;
    }
    else if (m_train.CountType(FUEL_TYPE) == 0) // Checks if they are any fuel cars in the train
    {
        cout << "\nYou have run out of fuel. Mission failed." << endl;
        return true;
    }
    else if (m_train.GetCar(enginePos)->GetHealth() == 0) // Checks if there is still engine health
    {
        cout << "\nThe engine has been destroyed. Mission failed." << endl;
        return true;
    }
    else if (m_distance >= m_goalDistance) // Checks if train reaches the goal distance
    {
        cout << "\nYou reached the safe zone with your train intact!" << endl
             << "Mission accomplished." << endl;
        return true;
    }
    return false; // Lets the game continue if no conditions were met
}

// GetIntInRange
// Given minimum and maxmimum boundaries, validats the range a user's input
int TrainGame::GetIntInRange(int minimum, int maximum)
{
    int userInt = 0;
    bool validChoice = false; // Stores validity of user input
    cin >> userInt; // Catches user input and stores it
    
    // Loops asking for a valid range based of minimum annd maximum values
    while (!validChoice)
    {
        // Checks range of user input
        // If invalid reprompts the user
        // If valid exits the loop by setting validChoice to true
        if (userInt < minimum || userInt > maximum)
        {
            cout << "Please enter a value from " << minimum << " to " << maximum << ": ";
            // Clears input buffer
            cin.clear();
            cin.ignore(100, '\n');
            cin >> userInt;
        }
        else
        {
            validChoice = true;
        }
    }
    return userInt;
}