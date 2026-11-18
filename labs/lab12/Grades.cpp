/**
 * File: Grades.cpp
 * Project: CMSC 202 Lab 12, Fall 2026
 * Author: Avinesh Jangbahadur and Dr. Dixon
 * Date: 11/9/2026 - 11/12/2026
 */

#include "Grades.h"

// Default constructor
// PROVIDED
Grades::Grades(){
  m_size = 0;
}

//Implement Copy Constructor here
Grades::Grades(const Grades &source) {
  /**************************
  *    Student code here    *
  **************************/
  m_size = source.m_size;

  // Deep copy each dynamically allocated string into the new vector
  for(int i = 0; i < m_size; i++)
  {
    string *gradeAddress = new string(*source.GetGradeAddress(i));
    m_grades.push_back(gradeAddress);
  }
}

// Implement Overloaded Assignment Operator here
Grades& Grades::operator=(const Grades &source) {
  /**************************
  *    Student code here    *
  **************************/
  // protects against self-assignment
  if (this != &source)
  {
    // deallocate memory for each grade entry in current object
    for(unsigned int i = 0; i < m_grades.size(); i++)
    {
      delete m_grades.at(i);
    }
    // iterate through each grade entry to make new and add to stack
    m_grades.clear();
    m_size = source.m_size;

    for (int i = 0; i < m_size; i++)
    {
      string *gradeAddress = new string(*source.GetGradeAddress(i));
      m_grades.push_back(gradeAddress);
    }
  }  
    return *this;
}

// Implement Destructor here
Grades::~Grades() {
  /**************************
  *    Student code here    *
  **************************/
  m_size = 0;
  for (unsigned int i = 0; i < m_grades.size(); i++)
  {
    delete m_grades.at(i);
  }
}

// Returns m_size
// PROVIDED
int Grades::GetSize() const {
  return m_size;
}

// Returns address (for copy constructor testing)
// PROVIDED
const string* Grades::GetGradeAddress(int index) const {
  return m_grades.at(index);
}

// Inserts grade into m_grades
// PROVIDED
void Grades::Insert(const string &name, const string &letter_grade) {
  vector<string*>::iterator it = m_grades.begin();
  string *temp = new string(name + " - " + letter_grade);
  m_grades.insert(it, temp);
  m_size++;
}

// Overloaded insertion operator
// PROVIDED
ostream& operator<<(ostream &os, const Grades &source) {
  os << "Student Grades: (SIZE : " << source.m_size << ")" << endl;
  for (int i = 0; i < source.m_size; i++) {
    os << i + 1 << ". " << *source.m_grades[i] << endl;
  }
  return os;
}
