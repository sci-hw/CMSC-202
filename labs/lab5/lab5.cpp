/************************************************************************
** File: lab5.cpp
** Description: Uses a Concession Stand to demonstrate how classes work in C++
************************************************************************/

#include "ConcessionStand.h"
#include <iostream>
#include <iomanip>

using namespace std;

// Global Constants
const int NUM_POPCORN = 52; // Number of starting popcorn
const int NUM_NACHOS = 35; // Number of starting nachos 
const double PRICE_POPCORN = 7.99; // Price per popcorn
const double PRICE_NACHOS = 4.99; // Price per nachos

// Declare DisplayInfo here (provided)
void displayInfo(const ConcessionStand& myStand);

int main() {
  // Creates ConcessionStand object
  ConcessionStand myStand;

  // Use setters to populate member variables of the ConcessionStand
  // Use constants to populate popcorn count and price
  myStand.SetPopcornCount(NUM_POPCORN);
  myStand.SetPopcornPrice(PRICE_POPCORN);

  // Use constants to populate nachos count and price
  myStand.SetNachosCount(NUM_NACHOS);
  myStand.SetNachosPrice(PRICE_NACHOS);
  
  // Displays inventory at the concession stand
  displayInfo(myStand);

  // Sell a single bucket of popcorn
  cout << "\nSelling one bucket of POPCORN!" << endl;
  myStand.SellPopcorn();
  displayInfo(myStand);

  // Sell a single tray of nachos
  cout << "\nSelling one tray of NACHOS!" << endl;
  myStand.SellNachos();
  displayInfo(myStand);

  // Sells the rest of the items and displays overall revenue
  cout << "\nSelling all our inventory!" << endl;
  myStand.SellAll();

  // Displays the total revenue after selling all of the items
  cout << "\nToday's Revenue: $" << myStand.GetRevenue() << "\n" << endl;
  
  return 0;
}

// Implement displayInfo here
// Displays popcorn and nachos available (Getters)
// Displays popcorn and nachos cost per item (Getters)
// Displays current revenue at store (Getter)
// Hint: Use fixed and cout.precision(2) or setprecision(2) for currency

void displayInfo(const ConcessionStand& myStand)
{
  cout << fixed << setprecision(2);

  cout << "\n**Concession Stand Information**" << endl;
  cout << "Popcorn Buckets Available: " << myStand.GetPopcornCount() << endl;
  cout << "Nacho Trays Available: " << myStand.GetNachosCount() << endl;
  cout << "Each Popcorn Bucket Costs: $" << myStand.GetPopcornPrice() << endl;
  cout << "Each Nacho Tray Costs: $" << myStand.GetNachosPrice() << endl;
  cout << "Current Revenue: $" << myStand.GetRevenue() << endl;
}