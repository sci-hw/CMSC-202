// File: Swimming.h
// Desc: This is one of the child classes for lab 10
// Date: 8/28/2026
// Author: Matthew So

#ifndef SWIMMING_H
#define SWIMMING_H
#include "Triathlon.h"
#include <iostream>
using namespace std;

class Swimming : public Triathlon {
public:
  // Constructor
  // Preconditions: None
  // Postconditions: None
  Swimming();
  
  // Destructor
  // Preconditions: None
  // Postconditions: None
  ~Swimming();
  
  // Overloaded Constructor
  // Preconditions: None
  // Postconditions: Member variables initialized
  Swimming(string name, string item1, string item2);
  
  // DisplayItems() - shows Swimming's items
  // Preconditions: has a name and two items
  // Postconditions: None
  void DisplayItems() override;
  
  // SportActivity() - describes Swimming's activity
  // Preconditions: None
  // Postconditions: None
  void SportActivity() override;
private:
  string m_item1; // Swimming's first item
  string m_item2; // Swimming's second item
};

#endif

