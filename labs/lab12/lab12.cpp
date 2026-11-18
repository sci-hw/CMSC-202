/**
 * File: lab12.cpp
 * Project: CMSC 202 Lab 12, Fall 2026
 * Author: Avinesh Jangbahadur and Dr. Dixon
 * Date: 11/9/2026 - 11/12/2026
 */

#include "Grades.h"

int main() {

  // Default Constructor Called
  Grades Grades1;

  // Adds several grade entries into Grades1
  Grades1.Insert("Amina", "A+");
  Grades1.Insert("Kenji", "C-");
  Grades1.Insert("Zach", "B+");

  // Displays books in Grades1 using overloaded << operator
  cout << "\nGrades 1:\n" << Grades1 << endl;

  // Test 1 - Copy Constructor
  // For test 1, we are going to call the copy constructor to create
  // a copy of Grades1 called Grades1Copy. Then we will check the
  // memory address (to make sure they are in different spaces) and
  // the size to ensure that the deep copy was successful
  cout << "Test 1 - Copy Constructor" << endl;

  // Calls copy constructor to copy Grades1
  Grades Grades1Copy (Grades1);

  // Test 1a - Verify that each grade has a different memory address
  bool test1a = true;

  for (int i = 0; i < Grades1.GetSize(); i++) {
    if (Grades1.GetGradeAddress(i) ==
	Grades1Copy.GetGradeAddress(i)) {
      test1a = false;
    }
  }

  // Test 1b - Verify that the sizes match
  bool test1b = Grades1.GetSize() == Grades1Copy.GetSize();

  // Test 1c - Verify that the contents match
  bool test1c = true;

  for (int i = 0; i < Grades1.GetSize(); i++) {
    if (*Grades1.GetGradeAddress(i) !=
	*Grades1Copy.GetGradeAddress(i)) {
      test1c = false;
    }
  }

  // Outputs test results
  cout << "Test 1a - Independent Memory: "
       << (test1a ? "PASSED" : "FAILED") << endl;

  cout << "Test 1b - Size: "
       << (test1b ? "PASSED" : "FAILED") << endl;

  cout << "Test 1c - Contents: "
       << (test1c ? "PASSED" : "FAILED") << endl;

  cout << "Copy Constructor: "
       << (test1a && test1b && test1c ? "PASSED" : "FAILED")
       << endl;
  cout << "End Test 1 - Copy Constructor" << endl << endl;
  // End Test 1

  // Test 2 - Overloaded Assignment Operator
  // For test 2, we are going to create a new Grades 2 and give it
  // three grade entries. Then we are going to create a to create a Grades 2
  // copy and give it one grade entry. Then we will invoke the overloaded
  // assignment operator. Then we will check the
  // memory address (to make sure they are in different spaces) and
  // the size to ensure that the deep assignment was successful

  cout << "Test 2 - Overloaded Assignment Operator" << endl;
  //Creates new Grades using default constructor
  Grades Grades2;

  //Adds three books to Grades2
  Grades2.Insert("Mei", "D-");
  Grades2.Insert("Kennedy", "A-");
  Grades2.Insert("Idris", "B+");

  //Calls overloaded << operator to display all books
  cout << "\nGrades 2:\n" << Grades2 << endl;
  
  //Creates new Grades using default constructor
  Grades Grades2Copy; //New Grades
  Grades2Copy.Insert("Ben", "A+"); //Adds one book to Grades2Copy
  cout << "Grades 2 Copy: (Before Assignment)\n" << Grades2Copy << endl;
  
  Grades2Copy = Grades2; // Calls the overloaded assignment operator

  cout << "Grades 2 Copy: (After Assignment)\n" << Grades2Copy << endl;
  
  // Test 2. Grades2 and Grades2Copy different sizes and 
  bool test2a = &Grades2 != &Grades2Copy; //Checks address
  bool test2b = Grades2.GetSize() == Grades2Copy.GetSize(); //Checks size
  cout << "Test 2a - Memory Address:" << (test2a?"PASSED":"FAILED") << endl;
  cout << "Test 2b - Size:" << (test2b?"PASSED":"FAILED") << endl;
  cout << "Assignment:" <<(test2a && test2b?"PASSED":"FAILED") << endl;
  cout << "End Test 2 - Assignment Operator" << endl << endl;
  // End Test 2 - Overloaded Assignment Operator
  cout << "Do not forget to run this in Valgrind!" << endl;

  return 0;
}
