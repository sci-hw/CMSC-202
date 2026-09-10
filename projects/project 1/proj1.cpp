#include <iostream>
#include <ctime>
#include <string>
#include <fstream>
#include <iomanip>
#include <cstdlib>

using namespace std;

int const MAP_ROW_SIZE = 10;
int const MAP_COL_SIZE = 15;

void loadMap();
void displayMenu(char map[][MAP_COL_SIZE], int rows);


int main()
{
    ifstream mapFile;
    string filename = "";
    char map[MAP_ROW_SIZE][MAP_COL_SIZE];

    cout << "What is the name of the file?" << endl;
    cin >> filename;
    mapFile >> filename;

    mapFile.open(filename);

    

    mapFile.close();

    cout << map << endl;






    return 0;
}