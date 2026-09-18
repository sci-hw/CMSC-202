#include <iostream>
#include <ctime>
#include <string>
#include <fstream>
#include <iomanip>
#include <cstdlib>

using namespace std;

int const MAP_ROW_SIZE = 10; // constant size of the map's row
int const MAP_COL_SIZE = 15; // constant size of the map's column

int const INITIAL_CREWS = 3;
int const SPREAD = 60;
char const TREE = 'T';
char const ACTIVE = 'F';
char const BURNED = 'B';
char const CONTAINED = 'X';
char const WATER = 'W';
char const MOUNTAIN = 'M';
char const CLEARING = 'C';
char const ENTRANCE = 'E';

int const DISPLAY = 1;
int const ADVANCE = 2;
int const DEPLOY = 3;
int const STATISTICS = 4;
int const QUIT = 5;

void displayMap(char map[][MAP_COL_SIZE], int rows);
int menu();
int getStat(char map[][MAP_COL_SIZE], int rows, int statChar);
void copyMap(char map[][MAP_COL_SIZE], char mapCopy[][MAP_COL_SIZE], int rows);
int advanceFire(char map[][MAP_COL_SIZE], char mapCopy[][MAP_COL_SIZE], int rows);
bool deployCrew(char map[][MAP_COL_SIZE], char mapCopy[][MAP_COL_SIZE], int rows, int crews);

int main()
{
    srand(time(NULL));
    ifstream mapFile;
    string filename = "";
    char map[MAP_ROW_SIZE][MAP_COL_SIZE];
    char mapCopy[MAP_ROW_SIZE][MAP_COL_SIZE];
    
    bool gameOver = false;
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

    for (int row = 0; row < MAP_ROW_SIZE; row++)
        {
            for (int col = 0; col < MAP_COL_SIZE; col++)
            {
                mapFile >> map[row][col];
            }
        }

    mapFile.close();

    copyMap(map, mapCopy, MAP_ROW_SIZE);
    int hoursElapsed = 0;
    int crews = INITIAL_CREWS;
    bool validDeploymet;

    cout << "National Park Wildfire Simulator" << endl
         << "The fire has started. Protect as much forest as possible!" << endl;
    displayMap(map, MAP_ROW_SIZE);

    while (!gameOver)
    {
        int treesLeft = getStat(map, MAP_ROW_SIZE, TREE);
        int activeFires = getStat(map, MAP_ROW_SIZE, ACTIVE);
        int burnedAreas = getStat(map, MAP_ROW_SIZE, BURNED);
        int containedFires = getStat(map, MAP_ROW_SIZE, CONTAINED);
        int newFires = 0;

        
        menuChoice = menu();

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
            switch (menuChoice)
            {
                case DISPLAY:
                    displayMap(map, MAP_ROW_SIZE);
                    break;

                case ADVANCE:
                    hoursElapsed += 1;

                    newFires = advanceFire(map, mapCopy, MAP_ROW_SIZE);
                    cout << newFires << " new tree(s) caught fire during hour " << hoursElapsed << "." << endl;
                    
                    displayMap(map, MAP_ROW_SIZE);
                    break;

                case DEPLOY:
                    validDeploymet = deployCrew(map, mapCopy, MAP_ROW_SIZE, crews);

                    if (validDeploymet)
                    {
                        crews -= 1;
                    }
                    break;

                case STATISTICS:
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

void displayMap(char map[][MAP_COL_SIZE], int rows)
{
    string columnIndexes = "      0  1  2  3  4  5  6  7  8  9 10 11 12 13 14";
    bool noActive = true;

    cout << endl << columnIndexes << endl;

    for (int row = 0; row < MAP_ROW_SIZE; row++)
    {
        cout << "  " << row << "   ";
        for (int col = 0; col < MAP_COL_SIZE; col++)
        {
            cout << map[row][col] << "  ";

            if (map[row][col] == ACTIVE)
            {
                noActive = false;
            }
        }
        cout << endl;
    }

    cout << "T=Tree F=Fire B=Burned X=Contained W=Water M=Mountain C=Clearing E=Entrance" << endl;

    if (noActive)
    cout << "All active fires have been contained!" << endl;
}

int menu()
{
    int choice = 0;

    cout << "\n1. Display Park Map" << endl
         << "2. Advance One Hour" << endl
         << "3. Deploy Fire Crew" << endl
         << "4. Display Statistics" << endl
         << "5. Quit" << endl;
    
    cout << "Enter your choice: ";
    cin >> choice;
    
    while (choice > QUIT || choice < DISPLAY)
    {
        cout << "Enter a number from 1 to 5: ";
        cin >> choice;
    }
    return choice;
}

int getStat(char map[][MAP_COL_SIZE], int rows, int statChar)
{
    int count  = 0;

    for (int row = 0; row < rows; row++)
    {
        for (int col = 0; col < MAP_COL_SIZE; col++)
        {
            if (map[row][col] == statChar)
            {
                count += 1;
            }
        }

    }

    return count;
}

void copyMap(char map[][MAP_COL_SIZE], char mapCopy[][MAP_COL_SIZE], int rows)
{
    for (int row = 0; row < rows; row++ )
    {
        for (int col = 0; col < MAP_COL_SIZE; col++)
        {
            mapCopy[row][col] = map[row][col];
        }
    }
}

int advanceFire(char map[][MAP_COL_SIZE], char mapCopy[][MAP_COL_SIZE], int rows)
{
    int newFires = 0;
    int chance = 0;

    for (int row = 0; row < rows; row++ )
    {
        for (int col = 0; col < MAP_COL_SIZE; col++)
        {
            if (mapCopy[row][col] == ACTIVE)
            {
                map[row][col] = BURNED;

                if((row + 1) < MAP_ROW_SIZE && mapCopy[row + 1][col] == TREE)
                {
                    chance = rand() % 100;

                    if (chance < SPREAD)
                    {
                        map[row + 1][col] = ACTIVE;
                        newFires += 1;
                    }
                }

                if((row - 1) < MAP_ROW_SIZE && mapCopy[row - 1][col] == TREE)
                {
                    chance = rand() % 100;

                    if (chance < SPREAD)
                    {
                        map[row - 1][col] = ACTIVE;
                        newFires += 1;
                    }
                }

                if((col + 1) < MAP_ROW_SIZE && mapCopy[row][col + 1] == TREE)
                {
                    chance = rand() % 100;

                    if (chance < SPREAD)
                    {
                        map[row][col + 1] = ACTIVE;
                        newFires += 1;
                    }
                }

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

    copyMap(map, mapCopy, MAP_ROW_SIZE);
    return newFires;
}

bool deployCrew(char map[][MAP_COL_SIZE], char mapCopy[][MAP_COL_SIZE], int rows, int crews)
{
    int deployRow = 0;
    int deployCol = 0;

    if (crews == 0)
    {
        cout << "No more crews available" << endl;
        return false;
    }

    cout << "Enter a row: ";
    cin >> deployRow;

    while (deployRow < 0 || deployRow >= MAP_ROW_SIZE)
    {
        cout << "Enter a number from 0 to 9 ";
        cin >> deployRow;
    }

    cout << "Enter a column: ";
    cin >> deployCol;

    while (deployCol < 0 || deployCol >= MAP_COL_SIZE)
    {
        cout << "Enter a number from 0 to 14 ";
        cin >> deployCol;
    }

    if (map[deployRow][deployCol] == ACTIVE)
    {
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