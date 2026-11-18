/**
 * File: Grades.h
 * Project: CMSC 202 Lab 12, Fall 2026
 * Author: Avinesh Jangbahadur and Dr. Dixon
 * Date: 11/9/2026 - 11/12/2026
 * Header file for the Grades class
 */

#ifndef GRADES_H //Header guards
#define GRADES_H //Header guards

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Grades {
public:
  // Default Constructor
  Grades();

  // Copy Constructor
  Grades(const Grades &source);

  // Overloaded Assignment Operator
  Grades &operator=(const Grades &source);

  // Destructor
  ~Grades();

  // Returns the string
  const string* GetGradeAddress(int index) const;
  
  // Returns the number of student grades
  int GetSize() const;

  // Adds a student name and letter grade
  void Insert(const string &name, const string &letter_grade);

  // Friend Function, overloaded << operator
  friend ostream &operator<<(ostream &os, const Grades &source);

private:
  int m_size;               // Number of student grade entries
  vector<string*> m_grades; // Pointers to dynamically allocated grade entries
};

#endif
