/*****************************************
** File: Train.cpp
** Project: CMSC 202 Project 3, Fall 2026
** Author: Somtochi Izugbara
** Date: 10/22/26
** Section: 10/12
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for Train.h.
** This program definies all constructors and member functions
** for Train.h
**
***********************************************/

#include "Train.h"

// Train
// Constructor
Train::Train()
{
    m_head = nullptr;
}

// ~Train
// Destructor
Train::~Train()
{
    Clear();
}

// AddCar
// Given a car, adds a train car at the end of a the linked list
void Train::AddCar(const TrainCar& car)
{
    // The new train car
    Node *newCar = new Node();
    newCar->m_car = car;

    // Checks if list is empty
    if (m_head == nullptr)
    {
        m_head = newCar;
        return;
    }

    // Traverses linked list till the end
    Node *curr = m_head;
    while (curr->m_next != nullptr)
    {
        curr = curr->m_next;
    }
    curr->m_next = newCar;
}

// InsertCar
// Given a car and position, adds a train car at that certain position
// Returns whether if the car was successfully inserted
bool Train::InsertCar(const TrainCar& car, int position)
{
    bool canInsert = false;
    Node *prev = nullptr;
    Node *curr = m_head;

    // Bounds checking on whether you can insert
    // Returns false if position is out of bounds
    if (GetSize() + 1 < position || position < 1)
    {
        return canInsert;
    }

    canInsert = true;
    // New train car node
    Node *newCar = new Node();
    newCar->m_car = car;

    // Traverses list to position
    for (int i = 1; i < position; i++)
    {
        prev = curr;
        curr = curr->m_next;   
    }

    // Checks if prev is still null pointer (position 0)
    if (prev == nullptr)
    {
        m_head = newCar;
        m_head->m_next = curr;
    }
    // Assigns new car position
    else
    {
        prev->m_next = newCar;
        newCar->m_next = curr;
    }
    return canInsert;
}

// RemoveCar
// Given a position, removes a train car at that certain position
// Returns whether if the car was successfully returned
bool Train::RemoveCar(int position)
{
    bool canRemove = false;
    Node *prev = nullptr;
    Node *curr = m_head;

    // Bounds checking on whether you can delete
    // Returns false if position is out of bounds
    if (GetSize() < position || position < 1)
    {
        return canRemove;
    }

    canRemove = true;

    // Traverses list to position
    for (int i = 1; i < position; i++)
    {
        prev = curr;
        curr = curr->m_next;   
    }

    // If car is at the start, moves m_head
    if (prev == nullptr)
    {
        m_head = curr->m_next;
    }
    else
    // If car is else where, makes room to connect cars
    {
        prev->m_next = curr->m_next;
    }

    // Deletes selected car and returns true
    delete curr;
    curr = nullptr;
    return canRemove;
}

// MoveCar
// Given prior and post positions, moves a node in a linked list
bool Train::MoveCar(int fromPosition, int toPosition)
{
    // Bool to see if node was successfully moves
    bool hasMoved = false;

    TrainCar *temp = GetCar(fromPosition);

    // Bounds checking
    if (temp == nullptr || GetSize() < toPosition || toPosition < 1)
    {
        return hasMoved;
    }

    TrainCar car = *temp;

    // Checks if the car can be removed
    bool canRemove = RemoveCar(fromPosition);
    if (!canRemove)
    {
        return hasMoved;
    }

    // Checks if the car can be inserted
    bool canInsert = InsertCar(car, toPosition);
    if (!canInsert)
    {
        return hasMoved;
    }

    hasMoved = true;
    return hasMoved;
}

// GetCar
// Given a position, returns the car at that position
TrainCar* Train::GetCar(int position)
{
    Node *temp = m_head;

    // Bounds checking on whether there is a car at that position
    if (GetSize() < position || position < 1)
    {
        return nullptr;
    }

    // Traverses list to position
    for (int i = 1; i < position; i++)
    {
        temp = temp->m_next;
    }

    // Obtains car data from position and returns it
    TrainCar *car = &temp->m_car;
    return car;
}

// GetSize
// Returns the size of the linked list
int Train::GetSize() const
{
    int size = 0;
    Node *temp = m_head;

    // Traverses list and adds 1 to size counter for each node
    while (temp != nullptr)
    {
        size += 1;
        temp = temp->m_next;
    }
    return size;
}

// DisplayTrain
// Outputs the linked list
void Train::DisplayTrain() const
{
    Node *temp = m_head;

    // Used for-loop for simple output of numbering "1) "
    for (int i = 0; i < GetSize(); i++)
    {
        cout << i+1 << ". ";
        temp->m_car.Display();
        temp = temp->m_next;
    }
}

// FindFirstType
// Given a type, returns where the first instance within the linked list of that type
int Train::FindFirstType(string type) const
{
    int position = 0;
    Node *temp = m_head;

    // Traverses linked list loop looking for a match
    while (temp != nullptr)
    {
        position += 1;

        // Checks if parameter's type and current node's type matches
        if (temp->m_car.GetType() != type)
        {
            temp = temp->m_next;
        }
        else
        {
            // Returns position of the matched node
            return position;
        }
    }
    // Returns -1 if no match is found
    return -1;
}

// CountType
// Given a type, returns the amount of train cars with that type
int Train::CountType(string type) const
{
    int matching = 0;
    Node *temp = m_head;

    // Traverses linked list checking if current node's type matches parameter's type
    while (temp != nullptr)
    {
        if (temp->m_car.GetType() == type)
        {
            // Increments variable whenever matched
            matching +=1;
        }
        temp = temp->m_next;
    }
    // Returns amount that were matching
    return matching;
}

// RemoveDestroyedCars
// Returns the amount of cars destroyed and removes them
int Train::RemoveDestroyedCars()
{
    Node *curr = m_head;
    Node *anchor = nullptr;
    int position = 0;
    int destroyed = 0;

    // Traverses linked list looking for non-engine cars
    while (curr != nullptr)
    {
        position += 1; // Increments to track position
        anchor = curr->m_next; // Saves position after curr incase curr is deleted

        // Checks if car has no health and that it's not an engine
        if (curr->m_car.GetHealth() == 0 && curr->m_car.GetType() != "Engine")
        {
            cout << curr->m_car.GetName() << " has been destroyed!" << endl;
            RemoveCar(position); // Removes car at the position
            destroyed += 1; // Increments amount oof destroyed cars
            position -= 1; // Decrements position to balance out
        }
        curr = anchor; // Curr updates to where anchor is
    }
    return destroyed;

}

// Clear
// Outputs the linked list
void Train::Clear()
{
    // Track current and previous points in the linked list
    Node *curr = m_head;
    Node *prev = m_head;

    // Traverses list deleting each node
    while (curr != nullptr)
    {
        prev = curr;
        curr = curr->m_next;
        delete prev;
    }
    m_head = nullptr;
}