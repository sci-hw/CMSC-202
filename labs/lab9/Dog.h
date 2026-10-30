/*
* Dog.h - 
* Implement Dog.cpp
* Child class of Vehicle
*/

#ifndef DOG_H //Header Guard
#define DOG_H //Header Guard
#include "Animal.h" //Parent class
#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

//constants
const int BREED_SIZE = 3; // Number of possible breeds for a Dog
const string BREED[BREED_SIZE] = {"Beagle", "Bulldog", "Retriever"};

class Dog : public Animal {
public:
  Dog(); // Default constructor and calls RandBreed
  Dog(string, int); //color, age and calls RandBreed
  void RandBreed();       // Randomly assigns one BREED to m_breed
  string GetBreed();      // Getter for m_breed (extending parent)
  void SetBreed(string);  // Setter for m_breed (extending parent)
  void Breed();            // The Dog is parked (extending parent)
private:
  string m_breed;         // Random breed assigned
};

#endif
