/*****************************************
** File: lab1.cpp
** Project: CMSC 202 Lab 1, Fall 2026
** Author: Somtochi Izugbara
** Date: 8/31/26
** Section: 30/34
** E-mail: sizugba1@gl.umbc.edu
**
** This program asks the user for their name and age, then
** they will be prompted to do one of three things. After
** three successful choices, the program exits.
**
**
***********************************************/

#include <iostream>
using namespace std;

int main()
{
    int cycle = 3;
    int pokemonChoice = 0;
    string name = "";
    int age = 0;

    cout << "What is your name?" << endl;
    getline(cin, name);

    cout << "What is your age?" << endl;
    cin >> age;

    while (cin.fail() || age < 10 || age > 122)
    {
        cin.clear();
        cin.ignore(256, '\n');
        cout << "What is your age?" << endl;
        cin >> age;
    }

    cout << "Welcome, Pokemon trainer " << name << "!\n" << "To start your adventure, you must choose the first member of your team. Take a minute to review your options!" << endl;
    
    while (cycle > 0)
    {
        cout << "What would you like to do?" << endl;
        cout << "1. Learn about Bulbasaur" << endl << "2. Learn about Squirtle" << endl << "3. Learn about Charmander" << endl;
        cin >> pokemonChoice;
        
        while (cin.fail())
        {
            cin.clear();
            cin.ignore(256, '\n');
            cin >> pokemonChoice;
        }
        
        switch (pokemonChoice)
        {
        case 1:
            cout << "It carries a seed on its back right from birth. By soaking up the sun's rays, the seed grows progressively larger. It is filled with nutrients. Able to go for days without eating a single morsel, it uses this to grow while it is young." << endl;
            cycle -= 1;
            break;

        case 2:
            cout << "Its shell is soft immediately after it is born. In no time at all, the shell becomes so resilient that a prodding finger will bounce right off it. It hides in its shell to protect itself, then strikes back with spouts of water at every opportunity." << endl;
            cycle -= 1;
            break;

        case 3:
            cout << "From the time it is born, a flame burns at the tip of its tail. It shows the strength of its life-force. If Charmander is weak, the flame also burns weakly. If Charmander is healthy, the flame will burn vigorously and won’t go out even if it gets a bit wet." << endl;
            cycle -= 1;
            break;

        default:
            break;
        }  
    }

    cout << "\nOh no! It seems that Professor Oak has run out of starter Pokemon. Better luck next time!" << endl;
    return 0;
}