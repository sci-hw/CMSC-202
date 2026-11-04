// File: Running.h
// Desc: This is one of the child classes for lab 10
// Date: 8/28/2026
// Author: Matthew So

#ifndef RUNNING_H
#define RUNNING_H
#include "Triathlon.h"
#include <iostream>
using namespace std;

class Running : public Triathlon {
public:
  // Constructor
  // Preconditions: None
  // Postconditions: None
  Running();
  
  // Destructor
  // Preconditions: None
  // Postconditions: None
  ~Running();
  
  // Overloaded Constructor
  // Preconditions: None
  // Postconditions: Member variables initialized
  Running(string name, string item1, string item2);
  
  // displayItems() - shows Running's items
  // Preconditions: has a name and two items
  // Postconditions: None
  void DisplayItems() override;
  
  // SportActivity() - describes Running's activity
  // Preconditions: None
  // Postconditions: None
  void SportActivity() override;

private:
  string m_item1; // Running's first Item
  string m_item2; // Running's second Item
};

#endif
