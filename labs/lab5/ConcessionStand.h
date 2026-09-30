/***************************************************************
** Topic: Lab 5
** File: ConcessionStand.h
** Description: This file contains the ConcessionStand class declaration
***************************************************************/

#ifndef CONCESSION_STAND_H //Header Guards
#define CONCESSION_STAND_H //Header Guards

#include <iostream>
#include <iomanip>
using namespace std;

// Declare the ConcessionStand class here
// The default constructor is provided, as are examples of getters
// and setters. You will need to implement the remaining
// getters and setters for all member variables,
// and the functions described in the lab document

class ConcessionStand {
public:
  // Default constructor for ConcessionStand (implementation provided)
  ConcessionStand();

  // Getters
  // Getter for Popcorn Available (implementation provided)
  int GetPopcornCount() const;

  // Getter for Nachos Available
  int GetNachosCount() const;
  
  // Getter for Popcorn Price
  double GetPopcornPrice() const;
  
  // Getter for Nachos Price
  double GetNachosPrice() const;
  
  // Getter for Revenue
  double GetRevenue() const;
  
  // Setters
  // Sets Number of Popcorn Available (implementation provided)
  void SetPopcornCount(int popcorn);

  // Sets Number of Nachos Available
  void SetNachosCount(int nachos);
  
  // Sets Popcorn Price
  void SetPopcornPrice(double popcornPrice);
  
  // Sets Nachos Price
  void SetNachosPrice(double nachosPrice);
  
  // Sets Total Revenue
  void SetRevenue(double revenue);
  
  
  // Other
  // Sell a single bucket of popcorn
  void SellPopcorn();
  
  // Sell a single tray of nachos
  void SellNachos();
  
  // Sell All (implementation provided)
  void SellAll();
  
// Declare five member variables
// (popcorn count, nachos count, popcorn price, nachos price, revenue)
// Hint: You can get the correct names from the ConcessionStand.cpp file or lab doc
private:
  int m_popcorn;
  int m_nachos;
  double m_popcornPrice;
  double m_nachosPrice;
  double m_revenue;
};

#endif //End of Header Guards
