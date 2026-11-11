/* Title: lab11a.cpp
   Course: CMSC 202 - Fall 2026
   Description: This introduces templated functions.
*/
#include <iostream>
#include <string>
using namespace std;

// COMPLETE THESE TWO FUNCTIONS
// Write a templated function named compareValues with two parameters.
// It compares the two parameters, and returns an integer.
// Note: This class manages dynamically allocated memory.
// Copying DynamicArray objects is not supported in this lab.
// We will learn how to implement safe copying later (rule of 3)

template <class T, class V>
int compareValues(T first, V second) {
  // The function should return:
  // 1 if first is greater than second
  // -1 if first is less than second
  // 0 if first and second are equal
     if (first > second)
          return 1;
     else if (first < second)
          return -1;
     else
          return 0;


}

// Write a templated function named getMinValue with two parameters.
// It compares two parameters of type T, and returns type T.
// The function should return what is lesser.
// NOTE: in the getMinValue function, both parameters have to be
// of the same type
// (Hint: An easy way to do this is to use the above function
// as a helper function!)
template <class T>
T getMinValue(T first, T second) {
     if (first < second)
          return first;
     return second;
}


// Main is provided.
int main() {
  char a = 'C';
  char b = 'M';
  int c = 48;
  int d = 15;
  double e = 15.0;
  float f = 15.0f;

  cout << "Comparing " << a << " and " << b << ": "
       << compareValues(a, b) << endl;
  cout << "Comparing " << b << " and " << c << ": "
       << compareValues(b, c) << endl;
  cout << "Comparing " << c << " and " << d << ": "
       << compareValues(c, d) << endl;
  cout << "Comparing " << d << " and " << e << ": "
       << compareValues(d, e) << endl;
  cout << "Comparing " << e << " and " << f << ": "
       << compareValues(e, f) << endl;
  cout << endl;


  cout << "Finding the minimum between " << a << " and " << b << ": "
       << getMinValue(a, b) << endl;
  cout << "Finding the minimum between " << c << " and " << d << ": "
       << getMinValue(c, d) << endl;

  return 0;

}
