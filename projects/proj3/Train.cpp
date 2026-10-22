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
    Node *curr = m_head;
    Node *prev = m_head;

    while (curr != nullptr)
    {
        prev = curr;
        curr = curr->m_next;
        delete prev;
    }
    m_head = nullptr;
}

// AddCar
// Adds a train car at the end of a the linked list
void Train::AddCar(const TrainCar& car)
{
    // The new train car
    Node *newCar = new Node(car);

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

bool Train::InsertCar(const TrainCar& car, int position)
{

}

bool Train::RemoveCar(int position)
{
    
}

TrainCar* Train::GetCar(int position)
{

}

int Train::GetSize() const
{

}

void Train::DisplayTrain() const
{

}

int Train::FindFirstType(string type) const
{

}

int Train::CountType(string type) const
{

}

int Train::RemoveDestroyedCars()
{

}

void Train::Clear()
{

}