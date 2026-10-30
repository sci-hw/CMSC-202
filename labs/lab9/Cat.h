/*
* Cat.h - 
* Implement Cat.cpp
* Child class of Vehicle
*/

#ifndef CAT_H //Header Guard
#define CAT_H //Header Guard
#include "Animal.h" //Parent class
#include <iostream>
#include <string>
using namespace std;

class Cat : public Animal {
public:
  Cat(); // Default constructor
  Cat(string, int, int);// color, age, and Whisker Count
  void Description(); // Using m_whiskerCount, displays Cat desc
                      //   to match the sample output
                      // Replacing parent class function
  int GetWhiskerCount();     // Getter for m_whiskerCount
  void SetWhiskerCount(int); // Setter for m_whiskerCount
private:
  int m_whiskerCount; // Int holds then number of whiskers of the Cat
};
#endif
