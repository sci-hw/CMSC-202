/*****************************************
 ** File:    lab3.cpp
 ** Project: CMSC 202 Lab 3, Fall 2026
 **
 ** Lab 3 involves using arrays. In this file you need to
 ** implement the main() and getOddCount() functions
 ***********************************************/

#include <iostream>
using namespace std;

//Global Constants
const int NUM_NUMBERS = 4; //Size of array and count of numbers to read

// Function Name: isUnique
// Pre-conditions: Requires a new number, and an array of numbers
// Post-conditions: Returns true if the new number is not in the array, else false
bool isUnique(int, int[]);

// Function Name: getOddCount
// Pre-conditions: Requires an array
// Post-conditions: Returns the number of odd numbers in the array
int getEvenCount(int[]);

// Implement main HERE*********
int main() {
  // Declare your necessary variable(s)
  int inputNum = 0;
  
  // Declare array (myArray)
  int myArray[NUM_NUMBERS] = {0,0,0,0};

  
  // Populate Array with unique, non-zero numbers from user for size NUM_NUMBERS

    //if the input is 0, notifies user and re-prompts

    //if the input is not unique (already in array), notifies user and re-prompts

    //Otherwise, adds to the array

  for(int i = 0; i < NUM_NUMBERS; i++)
  {
    inputNum = 0;
    while (inputNum == 0)
    {
      cout << "Enter a unique number (not including 0):" << endl;
      cin >> inputNum;
      if (inputNum == 0)
      {
        cout << "0 is an invalid input, try another number" << endl;
      }
      else if (!isUnique(inputNum, myArray))
      {
        cout << "This number already exists in the array, try another number" << endl;
        inputNum = 0;
      }
      else
      {
        myArray[i] = inputNum;
      }  
    }
  }
  
  //Iterate through array and display all numbers (not sorted)
  for(int i = 0; i < NUM_NUMBERS; i++)
  {
    cout << myArray[i] << " ";
  }
  
  //Display the number of odd numbers in array using getEvenCount
  cout << "The number of odd numbers in the array is: " << getEvenCount(myArray) << endl;

  
  return 0;
}


// Implementation of function that checks input uniqueness (true if unique else false)
// isUnique is provided
bool isUnique(int input, int array1[]){

  //parses through array and checks if passed value exists in array already
  for (int i = 0; i < NUM_NUMBERS; i++){
    if (input == array1[i])
      return false;
  }
  return true;
}

// Implement getOddCount here
// Function that returns the number of odd numbers in an array
int getEvenCount(int array1[])
{
  int count = 0;

  for (int i = 0; i < NUM_NUMBERS; i++)
  {
    if (array1[i] % 2 != 0)
    {
      count++;
    }
   }
   return count;
}
