/*****************************************************************
 ** File: BingeList.h
 ** Project: CMSC 202 Lab 7, Fall 2026
 ** Author: Somtochi Izugbara
 ** Date: 10/10/2026
 ** E-mail:
 **
 ** This file contains the struct for the nodes in the linked list
 ** and the BingeList class which has linked list functions.
******************************************************************/

#ifndef BINGELIST_H
#define BINGELIST_H

#include <iostream>
using namespace std;

// this is a struct for a node
struct Item{
  // default constructor which initializes the node
  Item(){
    m_item = "default";
    m_next = nullptr;
  }
  string m_item; // the item being stored in the node
  Item* m_next; // contains the pointer to the next item's memory address
};

// this is where the linked list functions are
class BingeList{
public:
  // Name: BingeList (PROVIDED)
  // Desc: This is the constructor
  //       it sets m_size = 0 and m_head = nullptr
  BingeList();
  // Name: ~BingeList (PROVIDED)
  // Desc: This is the destructor
  //       it iterates through the linked list and deletes each node
  //       resets m_size and m_head to default values
  ~BingeList();
  // Name: InsertFirst
  // Desc: Inserts an item (node) into the beginning of the linked list
  void InsertFirst(string);
  // Name: RemoveFirst
  // Desc: Removes the node at the beginning of the linked list
  void RemoveFirst();
  // Name: RemoveAt(int)
  // Desc: Removes a specific node
  //       i.e: RemoveItem(3) removes the 3rd node in the linked list
  void RemoveAt(int);
  // Name: DisplayItems (PROVIDED)
  // Desc: Iterates through the linked list and displays each item
  //       with an arrow after each item until END
  void DisplayItems();
private:
  Item* m_head; // the beginning of the linked list
  int m_size; // the size of the linked list (or the amount of nodes)
};

#endif
