#include <iostream>
#include <ctime>
#include <string>
#include <fstream>
#include <iomanip>
#include <cstdlib>

using namespace std;

int const MAP_ROW_SIZE = 10; // constant size of the map's row
int const MAP_COL_SIZE = 15; // constant size of the map's column

void displayMap(char map[][MAP_COL_SIZE], int rows);
void displayMenu();

int main()
{
    ifstream mapFile;
    string filename = "";
    char map[MAP_ROW_SIZE][MAP_COL_SIZE];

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

    cout << "National Park Wildfire Simulator" << endl
         << "The fire has started. Protect as much forest as possible!\n\n";

    displayMap(map, MAP_ROW_SIZE);
    

    return 0;
}

void displayMap(char map[][MAP_COL_SIZE], int rows)
{
    string columnIndexes = "      0  1  2  3  4  5  6  7  8  9 10 11 12 13 14";

    cout << columnIndexes << endl;

    for (int row = 0; row < MAP_ROW_SIZE; row++)
    {
        cout << "  " << row << "   ";
        for (int col = 0; col < MAP_COL_SIZE; col++)
        {
            cout << map[row][col] << "  ";
        }
        cout << endl;
    }
    cout << "T=Tree F=Fire B=Burned X=Contained W=Water M=Mountain C=Clearing E=Entrance\n\n";
}