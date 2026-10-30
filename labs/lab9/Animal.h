/*
* Animal.h - 
* Implement Animal.cpp
*/

#ifndef ANIMAL_H //Header guard
#define ANIMAL_H //Header guard
#include <iostream>
#include <string>
using namespace std;

class Animal {
public:
  Animal(); // Default constructor
  Animal(string, int); // color and age
  void Description(); // Using the member variables, write a description
  string GetColor();        // Getter for m_color
  int GetAge();   // Getter for m_age
  void SetColor(string);    // Setter for m_color
  void SetAge(int); //Setter for m_age
  // Friend function allows user to cout << **Animal_object** << endl;
  // Overloaded operator <<
  // Hint: When implementing this function, it should NOT have Animal::
  friend ostream& operator<<(ostream &out, Animal &myAnimal);
private:
  string m_color;      //Animal's color
  int m_age; //Animal age
};

#endif //Header guard
