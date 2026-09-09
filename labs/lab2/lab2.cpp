/*
  File:        lab2.cpp
  Topic:       This is the starting file for lab 2 for CMSC 202
  Description: This program practices C++ regarding input/output,
               using the functions in C++
*/

//Libraries (Provided)
#include <iostream> // Used for cin and cout
using namespace std; // Uses std namespace

// Constants
// Create a constant for LIMIT so that it is equal to 50
int const LIMIT = 50;


// Implement function prototypes for doubleProduct() and greaterThanFifty():
double doubleProduct();
void greaterThanFifty(double num);


// **main**
// main should have one line of code (other than return 0). It should pass the
// results of doubleProduct into greaterThanFifty in one line
// Implement main here:
int main (){
  greaterThanFifty(doubleProduct());

  return 0;
}

// **doubleProduct**
// Prompts the user for the multiplicand and stores as a double.
// Prompts the user for the multiplier and stores as a double.
// Returns the result of product
// Implement doubleProduct here:
double doubleProduct()
{
  double multiplicand = 0;
  double multiplier = 0;

  cout << "What is your multiplicand?" << endl;
  cin >> multiplicand;

  cout << "What is your multiplier?" << endl;
  cin >> multiplier;

  double product = multiplicand * multiplier;
  cout << "The double product is: " << product << endl;
  
  return product;
}


// **greaterThanFifty**
//  This function should display a message to indicate whether
//  the double passed is greater than fifty or not
//  Use the global constant LIMIT (50)
//  This function does not return anything
// Implement greaterThanFifty here:
void greaterThanFifty(double num)
{
  if (num > LIMIT)
  {
    cout << num << " is greater than 50" << endl;
  }
  else
  {
    cout << num << " is less than or equal to 50" << endl;
  }
}
