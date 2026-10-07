/*
 * File: Coffee.h
 * Project: CMSC202 Lab 6, Fall 2026
 */

#ifndef COFFEE_H //Header guards
#define COFFEE_H //Header guards

#include <iostream>
#include <string>
using namespace std;

class Coffee {
 public:
  Coffee(); //default constructor

  Coffee(string name, int type); //overloaded constructor

  // GetName() returns the name of the customer for this coffee
  string GetName();

  // GetType() returns the type of coffee
  int GetType();

  // SetName() sets m_name to name
  void SetName(string name);

  // SetType() sets m_type to type
  void SetType(int type);

 private:
  string m_name; // name of the customer
  int m_type; // type of coffee (black, americano, cappuccino)
};

#endif
