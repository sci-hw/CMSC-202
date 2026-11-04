// File: lab10.cpp
// Desc: This is a lab illustrating polymorphism in C++
// Date: 8/28/2026
// Author: Matthew So

#include "Triathlon.h"
#include "Swimming.h"
#include "Biking.h"
#include "Running.h"
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {

  // Creating a vector of Triathlon pointers
  vector<Triathlon*> myTriathlon;

  // Populating vector with Sports
  myTriathlon.push_back(new Swimming("Swimming", "Caps", "Goggles"));
  myTriathlon.push_back(new Biking("Biking", "Bikes", "Helmets"));
  myTriathlon.push_back(new Running("Running", "Shoes", "Glasses"));
  
  // Iterate through vector to call functions
  for(unsigned int i = 0; i < myTriathlon.size(); i++){
    myTriathlon.at(i)->PrintName();
    myTriathlon.at(i)->DisplayItems();
    myTriathlon.at(i)->SportActivity();
  }

  // Deallocate sports in vector
  for(unsigned int i = 0; i < myTriathlon.size(); i++){
    delete myTriathlon.at(i);
    myTriathlon.at(i) = nullptr;
  }
  
  // Empty vector
  myTriathlon.clear();
  
  return 0;

}

