/*****************************************************************
 ** File: BingeList.cpp
 ** Project: CMSC 202 Lab 7, Fall 2026
 ** Author: Somtochi Izugbara
 ** Date: 10/10/2026
 ** E-mail: sizugba1@umbc.edu
 **
 ** This file contains the skeleton code for lab 7
 ** Students write their code in this file
******************************************************************/

#include "BingeList.h"

// The comments in the h file will help guide you through this lab
// so look at that first

// BingeList default constructor
// PROVIDED
BingeList::BingeList(){
  m_size = 0;
  m_head = nullptr;
}

// BingeList destructor
// PROVIDED
BingeList::~BingeList(){
  Item* curr = m_head;
  while (curr != nullptr){
    m_head = curr;
    curr = curr->m_next;
    delete m_head;
  }
  m_size = 0;
  m_head = nullptr;
}

// ***********WRITE InsertFirst HERE**********
// Write BingeList InsertFirst function here
// Look at linked list slides for help!
// how do you insert when the linked list is empty?
// how do you insert when the linked list is not empty?
void BingeList::InsertFirst(string item)
{
  Item *temp = new Item();
  temp -> m_item = item;
  temp -> m_next = m_head;
  m_head = temp;
  m_size++;
}



// ***********WRITE RemoveFirst HERE**********
// Write BingeList RemoveFirst function here
// remember to account for m_head
void BingeList::RemoveFirst()
{
  Item *curr = m_head;

  if (m_size == 0)
    return;

  m_head = m_head -> m_next;
  delete curr;
  curr = nullptr;
  m_size--;
}



// ***********WRITE RemoveAt HERE**********
// Write BingeList RemoveAt function here
// (hint: iterate to the index before the index being removed)
// will need two pointers. Look at linked list slides for hints!
// remember to test for memory leaks in all of the functions you implement
void BingeList::RemoveAt(int pos)
{
  Item *curr = m_head;
  Item *prev = curr;

  if (m_size == 0)
    return;
  else if (pos == 0)
  {
    RemoveFirst();
    return;
  }

  for (int i = 1; i < pos; i++)
  {
    prev = curr;
    curr = curr -> m_next;
  }

  prev -> m_next = curr -> m_next;
  delete curr;
  curr = nullptr;
  m_size--;
}



// BingeList DisplayItems function
// PROVIDED
void BingeList::DisplayItems(){
  Item* curr = m_head;
  while (curr != nullptr){
    cout << curr->m_item << "->";
    curr = curr->m_next;
  }
  cout << "END" << endl;
}
