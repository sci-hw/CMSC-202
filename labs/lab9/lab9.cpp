#include "Animal.h" //Parent class
#include "Cat.h" //Child class 1
#include "Dog.h" //Child class 2
#include <time.h> //For seeding random number
#include <cstdlib> //For srand and rand
#include <iostream> //For cout
using namespace std;

int main() {
  srand(time(NULL)); //Seeds random number generator
  
  //Parent class example
  cout << "Parent Class Example" << endl;
  Animal myAnimal("Brown", 6); //Creates Animal
  cout << myAnimal; //Calls overloaded operator
  cout << "****END****" << endl << endl;

  //Child class example 1	
  cout << "Child Class Example (Dog)" << endl;
  Dog myDog("Gray", 10);
  myDog.Description(); //Calls parent class function (use)
  myDog.Breed(); //Calls child class function (extend)
  cout << "****END****" << endl << endl;

  //Child class example 2
  cout << "Child Class Example (Cat)" << endl;
  Cat myCat("Black", 12, 6);
  myCat.Description(); //Calls child class function (replace)
  myCat.Animal::Description(); //calls parent class function (use)
  cout << "****END****" << endl << endl;
  
  return 0;
}


