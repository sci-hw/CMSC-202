#include "ConcessionStand.h"

/*************************************************************** 
** File: ConcessionStand.cpp
** Description: This file contains the ConcessionStand function definitions
***************************************************************/

// Constructor - Already implemented for you
ConcessionStand::ConcessionStand() {
  cout << "It is your first day managing the UMBC Concession Stand.\n";
  cout << "Time to sell some food!\n";
  m_revenue = 0; // money made so far
  m_popcorn = 0; // popcorn available
  m_popcornPrice = 0; // price for a single bucket of popcorn
  m_nachos = 0; // number of nachos available
  m_nachosPrice = 0; // price for a single tray of nachos
}

// Getter for m_popcorn already implemented for you
int ConcessionStand::GetPopcornCount() const {return m_popcorn;}

// Implement Getters here (get nachos count, popcorn price, nachos price, revenue)
int ConcessionStand::GetNachosCount() const {return m_nachos;}
  
double ConcessionStand::GetPopcornPrice() const {return m_popcornPrice;}
  
double ConcessionStand::GetNachosPrice() const {return m_nachosPrice;}
  
double ConcessionStand::GetRevenue() const {return m_revenue;}

// Setter for m_popcorn already implemented for you
void ConcessionStand::SetPopcornCount(int popcorn) {
  m_popcorn = popcorn;
}

// Implement Setters here (set nachos count, popcorn price, nachos price, revenue)
void ConcessionStand::SetNachosCount(int nachos)
{
  m_nachos = nachos;
}
  
  // Sets Popcorn Price
void ConcessionStand::SetPopcornPrice(double popcornPrice)
{
  m_popcornPrice = popcornPrice;
}
  
  // Sets Nachos Price
void ConcessionStand::SetNachosPrice(double nachosPrice)
{
  m_nachosPrice = nachosPrice;
}
  
  // Sets Total Revenue
void ConcessionStand::SetRevenue(double revenue)
{
  m_revenue = revenue;
}

// Implement SellPopcorn here
void ConcessionStand::SellPopcorn()
{
  m_popcorn -= 1;
  m_revenue += m_popcornPrice;
}




// Implement SellNachos here
void ConcessionStand::SellNachos()
{
  m_nachos -= 1;
  m_revenue += m_nachosPrice;
}


// SellAll already implemented for you
void ConcessionStand::SellAll(){
  double revenue = m_popcorn * m_popcornPrice + m_nachos * m_nachosPrice;
  m_revenue += revenue;
  m_popcorn = 0;
  m_nachos = 0;
  cout.setf(ios::fixed);
  cout.setf(ios::showpoint);
  cout.precision(2);
  cout << "You just sold food with a total value of: $" << revenue << endl;
}

