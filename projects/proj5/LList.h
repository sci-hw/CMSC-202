/***********************************************************
 ** File:    LList.h
 ** Project: CMSC 202 - Project 5
 ** This file contains the details about the container (both FIFO and LIFO)
 **********************************************************/
#ifndef LLIST_H
#define LLIST_H

#include <iostream>
using namespace std;

// Templated singly linked list that supports both queue and stack operations
template <class T>
class LList {
public:
  // Name - LList (Constructor)
  // Desc - Initializes an empty linked list with no nodes.
  // Preconditions  - None
  // Postconditions - m_head and m_tail are nullptr; m_size is 0
  LList();

  // Name - LList (Copy Constructor)
  // Desc - Creates a deep copy of another LList, duplicating all nodes in order.
  // Preconditions  - source must be a valid LList instance
  // Postconditions - A new list with identical elements is created
  //        (in different memory location)
  LList(const LList<T>& source);

  // Name - operator= (Assignment Operator)
  // Desc - Deep copies another LList into this one, replacing existing contents.
  //        Handles self-assignment safely.
  // Preconditions  - source must be a valid LList instance
  // Postconditions - This list contains a deep copy of other's elements;
  //                  previous nodes are freed; returns *this
  LList<T>& operator=(const LList<T>& source);

  // Name - ~LList (Destructor)
  // Desc - Deallocates all nodes in the list
  // Preconditions  - None
  // Postconditions - All dynamically allocated nodes are freed; list is empty
  ~LList();

  // Name - Enqueue
  // Desc - Inserts a new node containing data at the back of the list.
  //        Used to model queue (FIFO) behavior. Uses m_tail to insert.
  // Preconditions  - None
  // Postconditions - A new node is appended at the tail; m_size is incremented by 1
  void Enqueue(T data);

  // Name - Dequeue
  // Desc - Removes and returns the data from the front node of the list.
  //        Used to model queue (FIFO) behavior.
  //        Prints an error and returns a default-constructed
  //        T if the list is empty. (return T{})
  // Preconditions  - List should be non-empty before calling
  // Postconditions - Front node is deleted; m_head advances;
  //        m_size is decremented by 1
  T Dequeue();

  // Name - Push
  // Desc - Inserts a new node containing data at the front of the list.
  //        Used to model stack (LIFO) behavior.
  // Preconditions  - None
  // Postconditions - A new node is prepended at the head;
  //        m_size is incremented by 1
  void Push(T data);

  // Name - Pop
  // Desc - Removes and returns the data from the front node of the list.
  //        Used to model stack (LIFO) behavior. Calls Dequeue internally.
  //        Prints an error and returns a default-constructed
  //        T if the list is empty. (return T{})
  // Preconditions  - List must be non-empty
  // Postconditions - Front node is deleted; m_head advances;
  //        m_size is decremented by 1
  T Pop();

  // Name - Peek
  // Desc - Returns the data at the front of the list without removing the node.
  //        Prints an error and returns a default-constructed
  //        T if the list is empty. (return T{})
  // Preconditions  - List must be non-empty
  // Postconditions - List is unchanged; front element's data is returned
  T Peek() const;

  // Name - IsEmpty
  // Desc - Returns true if the list contains no nodes, false otherwise.
  // Preconditions  - None
  // Postconditions - List is unchanged
  bool IsEmpty() const;

  // Name - Size
  // Desc - Returns the current number of nodes in the list.
  // Preconditions  - None
  // Postconditions - List is unchanged; m_size is returned
  int Size() const;

  // Name - Display
  // Desc - Traverses the list from head to tail and prints each element
  //        using its overloaded operator<<.
  // Preconditions  - T must have an overloaded operator<<
  // Postconditions - All elements are printed to cout; list is unchanged
  void Display() const;

  // Name - GetAt
  // Desc - Returns the data of the node at the given 0-based index
  //        without removing it. Traverses from the head each call.
  //        Prints an error and returns a default-constructed
  //        T if the list is empty. (return T{})
  // Preconditions  - index must be >= 0 and < m_size
  // Postconditions - List is unchanged; data at the given index is returned
  T GetAt(int index) const;

  // Name - RemoveAt
  // Desc - Removes and returns the element at the given zero-based index.
  //        Supports removing a selected inventory item (not just head/tail).
  // Preconditions - index must be between 0 and m_size - 1
  // Postconditions - Selected node is deleted and links, tail, and size updated.
  //                  Invalid indexes print an error and return T{}.
  T RemoveAt(int index);

  // Name - Clear
  // Desc - Removes and deallocates all nodes in the list by repeatedly
  //        calling Dequeue until the list is empty.
  // Preconditions  - None
  // Postconditions - All nodes are freed; m_head and m_tail are nullptr;
  //        m_size is 0
  void Clear();

private:
  struct Node {
    T m_data; //Data for template
    Node* m_next; //Node pointer to next node
    Node(T data) : m_data(data), m_next(nullptr) {} //Overloaded constructor
  };

  Node* m_head; //Node pointer to first node in list
  Node* m_tail; //Node pointer to last node in list
  int m_size; //Number of nodes in list
};

// ---- Implementation ----
// Template implementations must live in this header file

// Construcor
// Initializes an empty linked list with no nodes.
template <class T>
LList<T>::LList()
{
  m_head = nullptr;
  m_tail = nullptr;
  m_size = 0;
}

// LList (Copy Constructor)
// Creates a deep copy of another LList, duplicating all nodes in order.
template <class T>
LList<T>::LList(const LList<T>& source)
{
  m_head = nullptr;
  m_tail = nullptr;
  m_size = 0;

  Node *curr = source.m_head; // Makes a pointer that points to the start of the source list

  // Enques data from source LL to copy to a new LL
  while (curr != nullptr)
  {
    Enqueue(curr -> m_data);
    curr = curr -> m_next;
  }
}

// operator= (Assignment Operator)
// Deep copies another LList into this one, replacing existing contents.
template <class T>
LList<T>& LList<T>::operator=(const LList<T>& source)
{
  // Checks for self assignment
  if (this != &source)
  {
    Clear(); // Remvoes everything from the list
    Node *curr = source.m_head; // Makes a pointer that points to the start of the source list
    // Enques data from source LL to copy to a new LL
    while (curr != nullptr)
  {
    Enqueue(curr -> m_data);
    curr = curr -> m_next;
  }
  }
  return *this; // Returns assigned to list
}

// ~LList (Destructor)
// Deallocates all nodes in the list
template <class T>
LList<T>::~LList()
{
  Clear();
}

// Enqueue
// Inserts a new node containing data at the back of the list.
template <class T>
void LList<T>::Enqueue(T data)
{
  Node *newNode = new Node(data); // Makes new node from argument
  // If list is empty, has m_head and m_tail point to the new node
  if (m_size == 0)
  {
    m_head = newNode;
    m_tail = newNode;
  }
  // Adds to the end of the linked list
  else
  {
    m_tail-> m_next = newNode;
    m_tail = newNode;
  }

  m_size++;
}

// Dequeue
// Removes and returns the data from the front node of the list.
template <class T>
T LList<T>::Dequeue()
{
  Node *temp = m_head;
  // If list is empty, it can't dequeue anything and returns T{}
  if (m_size == 0)
  {
    cout << "Cannot dequeue, empty list" << endl;
    return T{};
  }

  // Makes m_head point to the next node, gets data from previous m_head, and deletes previous m_head
  m_head = temp->m_next;
  T dequeuedData = temp -> m_data;
  delete temp;
  m_size--;
  return dequeuedData;  
}

// Push
// Inserts a new node containing data at the front of the list.
template <class T>
void LList<T>::Push(T data)
{
  // New data for the list
  Node* newNode = new Node(data);
  Node* temp = m_head;

  // If list is empty, has m_head and m_tail point to the newely inserted node
  if (m_size == 0)
  {
    m_head = newNode;
    m_tail = newNode;
    m_size++;
    return;
  }

  // Inserts at the front of the list
  m_head = newNode;
  m_head -> m_next = temp;
  m_size++;
}

// Pop
// Removes and returns the data from the front node of the list.
template <class T>
T LList<T>::Pop()
{
  // No return if list is empty
  if (m_size == 0)
    return T{};
  
  Node *temp = m_head;
  T poppedData = m_head -> m_data; // Gets data from popped node

  m_head = temp -> m_next; // Rearrage to ignore popped node
  delete temp; // deletes popped node
  m_size--;

  // Makes m_tail nullptr if the size of the list became 0 after a node was removed
  if (m_size == 0)
    m_tail = nullptr;

  return poppedData;
}

// Peek
// Returns the data at the front of the list without removing the node.
template <class T>
T LList<T>::Peek() const
{
  // Checks if nothing in in the list
  if (m_size == 0)
  {
    cout << "List is empty" << endl;
    return T{};
  }

  // Returns data from front of the list
  T frontData = m_head -> m_data;
  return frontData;
}

// IsEmpty
// Returns true if the list contains no nodes, false otherwise.
template <class T>
bool LList<T>::IsEmpty() const
{
  if (m_size == 0)
    return true;
  return false;
}

// Size
//  Returns the current number of nodes in the list.
template <class T>
int LList<T>::Size() const
{
  return m_size;
}

// Display
// Traverses the list from head to tail and prints each element
template <class T>
void LList<T>::Display() const
{
  Node *temp = m_head;

  // Outputs data from throughtout the list
  while (temp != nullptr)
  {
    cout << temp -> m_data;
    temp = temp -> m_next;
  }
}

// Name - GetAt
// Desc - Returns the data of the node at the given 0-based index
template <class T>
T LList<T>::GetAt(int index) const
{
  Node *temp = m_head;

  if (index < 0 || index > m_size)
  {
    cout << "Invalid Size" << endl;
    return T{};
  }

  for (int i = 0; i < index; i++)
  {
    temp = temp -> m_next;
  }

  T gotData = temp -> m_data;
  return gotData;
}

// Name - RemoveAt
// Desc - Removes and returns the element at the given zero-based index.
template <class T>
T LList<T>::RemoveAt(int index)
{
  Node *curr = m_head;
  Node *prev = nullptr;
  T removedData;

  if (index < 0 || index >= m_size)
  {
    cout << "Invalid Size" << endl;
    return T{};
  }
  else if (index == 0)
  {
    removedData = curr -> m_data;
    m_head = curr -> m_next;
    
    if (m_size == 0)
      m_tail = nullptr;
  }
  else
  {
    for (int i = 0; i < index; i++)
    {
      prev = curr;
      curr = curr -> m_next;
    }

    removedData = curr -> m_data;
    prev -> m_next = curr -> m_next;

    if (curr -> m_next == nullptr)
      m_tail = prev;
    }
  
  delete curr;
  curr = nullptr;
  m_size--;
  return removedData;
}

// Name - Clear
// Desc - Removes and deallocates all nodes in the list by repeatedly
template <class T>
void LList<T>::Clear()
{
  Node *prev = m_head;
  Node *curr = prev;

  while (curr != nullptr)
  {
    prev = curr;
    curr = curr->m_next;
    delete prev;
  }
  m_head = nullptr;
  m_tail = nullptr;
  m_size = 0;
}

#endif
