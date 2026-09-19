/*****************************************
** File: proj1.cpp
** Project: CMSC 202 Project 1, Fall 2026
** Author: Somtochi Izugbara
** Date: 9/18/26
** Section: 30/34
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the all contents to Project 1.
** This program loads a map from a file to simulate
** a National Park Wildfire. In the simulation the user can
** advance the wildfire one hour at a time, deploy a limited 
** number of fire crews, and report statistics about the 
** condition of the park.
**
**
***********************************************/

#include <iostream>
#include <ctime>
#include <string>
#include <fstream>
#include <iomanip>
#include <cstdlib>

using namespace std;

int const MAP_ROW_SIZE = 10; // constant size of the map's row
int const MAP_COL_SIZE = 15; // constant size of the map's column

int const INITIAL_CREWS = 3; // inital amount of crews
int const SPREAD = 60;       // chance of fire to spread
char const TREE = 'T';       // character representation for trees
char const ACTIVE = 'F';     // character representation for active fires
char const BURNED = 'B';     // character representation for burned trees
char const CONTAINED = 'X';  // character representation for contained fires

int const DISPLAY = 1;       // num for display park map menu choice        
int const ADVANCE = 2;       // num for advance one hour menu choice
int const DEPLOY = 3;        // num for deploy fire crew menu choice
int const STATISTICS = 4;    // num for display statistics menu choice
int const QUIT = 5;          // num for quit menu choice

//-------------------------------------------------------
// Name: displayMap
// PreCondition: The map is loaded
// PostCondition: Shows the map's current contents neatly
//---------------------------------------------------------
void displayMap(char map[][MAP_COL_SIZE], int rows);

//-------------------------------------------------------
// Name: menu
// PreCondition: None
// PostCondition: Shows the user's menu options and
//                returns the user's menu choice  
//---------------------------------------------------------
int menu();

//-------------------------------------------------------
// Name: getStat
// PreCondition: The map is loaded
// PostCondition: Returns the statistic of a chosen
//                figure from the map  
//---------------------------------------------------------
int getStat(char map[][MAP_COL_SIZE], int rows, int statChar);

//-------------------------------------------------------
// Name: copyMap
// PreCondition: The map is loaded
// PostCondition: Duplicates the map
//---------------------------------------------------------
void copyMap(char map[][MAP_COL_SIZE], char mapCopy[][MAP_COL_SIZE], int rows);

//-------------------------------------------------------
// Name: advanceFire
// PreCondition: The map is loaded
// PostCondition: Spreads the fire if able to
//                and returns any new fires started  
//---------------------------------------------------------
int advanceFire(char map[][MAP_COL_SIZE], char mapCopy[][MAP_COL_SIZE], int rows);

//-------------------------------------------------------
// Name: deployCrew
// PreCondition: The map is loaded
// PostCondition: Contains a fire if possible, returning 
//                true, if not, it returns false  
//---------------------------------------------------------
bool deployCrew(char map[][MAP_COL_SIZE], char mapCopy[][MAP_COL_SIZE], int rows, int crews);

int main()
{
    srand(time(NULL));
    ifstream mapFile;
    string filename = "";
    char map[MAP_ROW_SIZE][MAP_COL_SIZE];
    char mapCopy[MAP_ROW_SIZE][MAP_COL_SIZE];
    
    bool gameOver = false; // boolean to check the game's state
    int menuChoice = 0;

    // user input for text file name
    cout << "What is the name of the file?" << endl;
    cin >> filename;
    mapFile.open(filename);

    // checks if the file is valid
    // if not it prompts the user again
    while (!mapFile.is_open())
    {
        cout << "Invalid file name." << endl
             << "What is the name of the file?" << endl;
        cin >> filename;

        mapFile.open(filename);
    }

    // loads text file's contents into an array
    for (int row = 0; row < MAP_ROW_SIZE; row++)
        {
            for (int col = 0; col < MAP_COL_SIZE; col++)
            {
                mapFile >> map[row][col];
            }
        }

    mapFile.close();

    copyMap(map, mapCopy, MAP_ROW_SIZE); // makes a duplicate of the map
    int hoursElapsed = 0;
    int crews = INITIAL_CREWS;
    bool validDeploymet = false; // initial bool for when a crew is deployed

    cout << "National Park Wildfire Simulator" << endl
         << "The fire has started. Protect as much forest as possible!" << endl;
    displayMap(map, MAP_ROW_SIZE);

    // while loop loops over the menu options until the user chooses to exit
    // whether or not the game can continue being played
    while (!gameOver)
    {
        // updates the statistics from the map each loop
        int treesLeft = getStat(map, MAP_ROW_SIZE, TREE);
        int activeFires = getStat(map, MAP_ROW_SIZE, ACTIVE);
        int burnedAreas = getStat(map, MAP_ROW_SIZE, BURNED);
        int containedFires = getStat(map, MAP_ROW_SIZE, CONTAINED);
        int newFires = 0; // resets any new fires each loop

        menuChoice = menu(); // displays the menu choices each loop
        
        // will exit the while loop and display final statistics
        if (menuChoice == QUIT)
        {
            gameOver = true;
            
            cout << "Final Results" << endl
                 << "Hours elapsed: " << hoursElapsed << endl
                 << "Trees remaining: " << treesLeft << endl
                 << "Active fires: " << activeFires << endl
                 << "Burned areas: " << burnedAreas << endl
                 << "Contained Fires: " << containedFires << endl
                 << "Crews remaining: " << crews << endl;
        }
        else
        {
            // all other menu options
            switch (menuChoice)
            {
                case DISPLAY:
                    displayMap(map, MAP_ROW_SIZE);
                    break;

                case ADVANCE:
                    hoursElapsed += 1;

                    newFires = advanceFire(map, mapCopy, MAP_ROW_SIZE); // function adds to new fires if they were any
                    cout << newFires << " new tree(s) caught fire during hour " << hoursElapsed << "." << endl;
                    
                    displayMap(map, MAP_ROW_SIZE); 
                    break;

                case DEPLOY:
                    validDeploymet = deployCrew(map, mapCopy, MAP_ROW_SIZE, crews); // bool to see if a crew put out a fire

                    // only removes a crew if they successfully took out a fire
                    if (validDeploymet)
                    {
                        crews -= 1;
                    }
                    break;

                case STATISTICS:
                    // displays statistics
                    cout << "Hours elapsed: " << hoursElapsed << endl;
                    cout << "Trees remaining: " << treesLeft << endl;
                    cout << "Active fires: " << activeFires << endl;
                    cout << "Burned areas: " << burnedAreas << endl;
                    cout << "Contained Fires: " << containedFires << endl;
                    cout << "Crews remaining: " << crews << endl;
                    break;
            }
        }
    }

    return 0;
}

// displayMap
// Given map array, displays formatted map
void displayMap(char map[][MAP_COL_SIZE], int rows)
{
    string columnIndexes = "      0  1  2  3  4  5  6  7  8  9 10 11 12 13 14"; // column indexes
    bool noActive = true; // checks if any fires are active

    cout << endl << columnIndexes << endl;

    // nested for loop to loop through array
    for (int row = 0; row < MAP_ROW_SIZE; row++)
    {
        cout << "  " << row << "   "; // row indexes
        for (int col = 0; col < MAP_COL_SIZE; col++)
        {
            cout << map[row][col] << "  "; // displays the content of that array index

            // checks if they are any active fires
            if (map[row][col] == ACTIVE)
            {
                noActive = false;
            }
        }
        cout << endl;
    }

    cout << "T=Tree F=Fire B=Burned X=Contained W=Water M=Mountain C=Clearing E=Entrance" << endl; // map legend

    // display message if they are no more active fires
    if (noActive)
    cout << "All active fires have been contained!" << endl;
}

// menu
// Displays menu and returns menu choice
int menu()
{
    int choice = 0;

    // menu choices
    cout << "\n1. Display Park Map" << endl
         << "2. Advance One Hour" << endl
         << "3. Deploy Fire Crew" << endl
         << "4. Display Statistics" << endl
         << "5. Quit" << endl;
    
    cout << "Enter your choice: ";
    cin >> choice;
    
    // bounds checking for user input
    while (choice > QUIT || choice < DISPLAY)
    {
        cout << "Enter a number from 1 to 5: ";
        cin >> choice;
    }
    return choice;
}

// getStat
// Given map array, returns data from map
int getStat(char map[][MAP_COL_SIZE], int rows, int statChar)
{
    int count  = 0;

    // nested for loop to loop through array
    for (int row = 0; row < rows; row++)
    {
        for (int col = 0; col < MAP_COL_SIZE; col++)
        {
            // increments data for chosen statChar
            // if it matches the current map icon
            if (map[row][col] == statChar)
            {
                count += 1;
            }
        }
    }

    return count;
}

// copyMap
// Given map and copy map array, duplicates map to copy map
void copyMap(char map[][MAP_COL_SIZE], char mapCopy[][MAP_COL_SIZE], int rows)
{
    for (int row = 0; row < rows; row++ )
    {
        for (int col = 0; col < MAP_COL_SIZE; col++)
        {
            // sets the same index of the copy
            // equal to the contents of the original 
            mapCopy[row][col] = map[row][col];
        }
    }
}

// advanceFire
// Given map and copy map array, spreads fire
// and returns any new fires spread
int advanceFire(char map[][MAP_COL_SIZE], char mapCopy[][MAP_COL_SIZE], int rows)
{
    int newFires = 0;
    int chance = 0; // initialization of random number

    // nested for loop to loop through array
    for (int row = 0; row < rows; row++ )
    {
        for (int col = 0; col < MAP_COL_SIZE; col++)
        {
            // checks if the position is an active fire on copy map
            if (mapCopy[row][col] == ACTIVE)
            {
                map[row][col] = BURNED; // updates original map

                // checks position below if its a tree on copy map
                if((row + 1) < MAP_ROW_SIZE && mapCopy[row + 1][col] == TREE)
                {
                    chance = rand() % 100;

                    if (chance < SPREAD) // evaluates 60% chance
                    {
                        map[row + 1][col] = ACTIVE; // converts tree to an active fire on original map
                        newFires += 1;
                    }
                }

                // checks position above if its a tree on copy map
                if((row - 1) < MAP_ROW_SIZE && mapCopy[row - 1][col] == TREE)
                {
                    chance = rand() % 100;

                    if (chance < SPREAD)
                    {
                        map[row - 1][col] = ACTIVE;
                        newFires += 1;
                    }
                }

                // checks right-hand position if its a tree on copy map
                if((col + 1) < MAP_ROW_SIZE && mapCopy[row][col + 1] == TREE)
                {
                    chance = rand() % 100;

                    if (chance < SPREAD)
                    {
                        map[row][col + 1] = ACTIVE;
                        newFires += 1;
                    }
                }

                // checks left-hand position if its a tree
                if((col - 1) < MAP_ROW_SIZE && mapCopy[row][col - 1] == TREE)
                {
                    chance = rand() % 100;

                    if (chance < SPREAD)
                    {
                        map[row][col - 1] = ACTIVE;
                        newFires += 1;
                    }
                }
            }
        }
    }

    copyMap(map, mapCopy, MAP_ROW_SIZE); // updates copy map
    return newFires;
}

// deployCrew
// Given map and copy map array, attempts to contain an active fire
bool deployCrew(char map[][MAP_COL_SIZE], char mapCopy[][MAP_COL_SIZE], int rows, int crews)
{
    int deployRow = 0;
    int deployCol = 0;

    // returns if no crews are available
    if (crews == 0)
    {
        cout << "No more crews available" << endl;
        return false;
    }

    cout << "Enter a row: ";
    cin >> deployRow;

    // validates row size
    while (deployRow < 0 || deployRow >= MAP_ROW_SIZE)
    {
        cout << "Enter a number from 0 to 9: ";
        cin >> deployRow;
    }

    cout << "Enter a column: ";
    cin >> deployCol;

    // validates column size
    while (deployCol < 0 || deployCol >= MAP_COL_SIZE)
    {
        cout << "Enter a number from 0 to 14: ";
        cin >> deployCol;
    }

    // checks if user's coordinates contain an active fire
    if (map[deployRow][deployCol] == ACTIVE)
    {
        // contains fire and returns true
        map[deployRow][deployCol] = CONTAINED;
        cout << "The fire at ("<< deployRow << ", " << deployCol << ") was contained." << endl;
        copyMap(map, mapCopy, MAP_ROW_SIZE);
        return true;
    }
    else
    {
        cout << "No fire at the location" << endl;
        return false;
    }
}