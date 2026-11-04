// File: Triathlon.h
// Desc: This is the parent class for lab 10
// Date: 8/28/2026
// Author: Matthew So

#ifndef TRIATHLON_H
#define TRIATHLON_H
#include <iostream>
#include <string>
using namespace std;

class Triathlon {
public:
  // Constructor
  // Preconditions: Passed name of event
  // Postconditions: None
  Triathlon(string name);
  
  // Destructor
  // Preconditions: None
  // Postconditions: None
  virtual ~Triathlon();
  
  // PrintName() - Prints Triathlon sport's name
  // Preconditions: Object exists
  // Postconditions: Object's type is printed
  virtual void PrintName();
  
  // GetName() - returns Triathlons's name
  // Preconditions: name is initialized
  // Postconditions: None
  string GetName() const;
  
  // DisplayItems() - Displays Triathlon sport's items
  // Preconditions: None
  // Postconditions: None
  virtual void DisplayItems() = 0; // <- Purely virtual function
  
  // SportActivity() - Describes SportActivity
  // Preconditions: Object exists
  // Postconditions: None
  virtual void SportActivity() = 0; // <- Purely virtual function
  
private:
  string m_name; // Name of the Triathlon sport
};

#endif
