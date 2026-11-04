// File: Biking.h
// Desc: This is one of the child classes for lab 10
// Date: 8/28/2026
// Author: Matthew So

#ifndef BIKING_H
#define BIKING_H
#include "Triathlon.h"
#include <iostream>
using namespace std;

class Biking : public Triathlon {
public:
  // Constructor
  // Preconditions: None
  // Postconditions: None
  Biking();
  
  // Destructor
  // Preconditions: None
  // Postconditions: None
  ~Biking();
  
  // Overloaded Constructor
  // Preconditions: None
  // Postconditions: Member variables initialized
  Biking(string name, string item1, string item2);
  
  // displayItems() - shows Biking's items
  // Preconditions: has a name and two items
  // Postconditions: None
  void DisplayItems() override;
  
  // SportActivity() - describes Biking's activity
  // Preconditions: None
  // Postconditions: None
  void SportActivity() override;

private:
  string m_item1; // Biking's first Item
  string m_item2; // Biking's second Item
};

#endif
