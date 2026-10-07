/*
 * File: lab6.cpp
 * Assignment: CMSC202 Lab 6, Fall 2026
 * Author:
 * Date:
 * Email:
 * Makes a coffee order using user input, then displays it.
 */

#include "Coffee.h"
#include <vector>
#include <iostream>
using namespace std;

// sets BLACK = 0, AMERICANO = 1, CAPPUCCINO = 2
enum SANDWICH_TYPE { BLACK, AMERICANO, CAPPUCCINO };

// To Do:
// 1. Write Coffee.cpp and make sure it compiles. (make Coffee.o)
// 2. Write FillCoffeeOrder below.
// 3. Write DisplayWithoutIterator below.
// 4. Write void DisplayWithIterator below

// Write FillCoffeeOrder here:
void FillCoffeeOrder(vector<Coffee> &coffeeOrder) {
  int coffeeType = 0;
  int numPeople = 0;
  string coffeeName = "";

  cout << "How many people want a coffee? ";
  cin >> numPeople;

  for (int i = 0; i < numPeople; i++)
  {
    cout << "Person " << i+1 << ":" << endl
         << "What is the name of the individual " << i+1 << "?" << endl;
    cin >> coffeeName;

    if (cin.peek() == '\n')
    {
      cin.ignore(256, '\n');
    }

    cout << "What type of coffee would this individual like?" << endl 
         << "(0 = black, 1 = americano, 2 = cappuccino)" << endl;
    cin >> coffeeType;

    coffeeOrder.push_back(Coffee(coffeeName, coffeeType));
    cout << endl;
  }
}

// Please write DisplayWithoutIterator.
// Display the number of coffee in the order.
// For each coffee, display the type and name.
// Use a switch statement to display the type (provided).
// Don't forget to display the name as well.
void DisplayWithoutIterator(vector<Coffee> &coffeeOrder) {
  cout << "We have " << coffeeOrder.size() << " items in the order." << endl;

  for (unsigned int i = 0; i < coffeeOrder.size(); i++)
  {
    int coffeeType = coffeeOrder.at(i).GetType();
    string orderName = coffeeOrder.at(i).GetName();

    cout << "- ";
    switch (coffeeType)
    {
      case BLACK:
        cout << "Black";
        break;
      
      case AMERICANO:
        cout << "Americano";
        break;

      case CAPPUCCINO:
        cout << "Cappuccino";
        break;
    }

    cout << " for " << orderName << "." << endl;
  }
}


// Please write DisplayWithIterator.
// This function is the same as the one above, but uses an
// iterator to display the sandwich order list.
void DisplayWithIterator(vector<Coffee> &coffeeOrder) {

  string name;
  int type;

  cout << "We have " << coffeeOrder.size() << " items in the order." << endl;

  vector<Coffee>::iterator it;

  for (it = coffeeOrder.begin(); it != coffeeOrder.end(); it++)
  {
    name = it->GetName();
    type = it->GetType();

    cout << "- ";
    switch (type)
    {
      case BLACK:
        cout << "Black";
        break;
      
      case AMERICANO:
        cout << "Americano";
        break;

      case CAPPUCCINO:
        cout << "Cappuccino";
        break;
    }

    cout << " for " << name << "." << endl;

  }
}



// Main
// Provided.

int main() {
  vector<Coffee> coffeeOrder; //Creates an empty vector
  FillCoffeeOrder(coffeeOrder); //Populates coffeeOrder
  
  cout << "Displaying Coffee Order without iterator:" << endl;
  DisplayWithoutIterator(coffeeOrder);
  cout << endl << "Displaying Coffee Order with iterator:" << endl;
  DisplayWithIterator(coffeeOrder);

  cout << endl << "Enjoy the coffee!" << endl;
  return 0;
}