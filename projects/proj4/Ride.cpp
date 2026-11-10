/*****************************************
** File: Ride.cpp
** Project: CMSC 202 Project 4, Fall 2026
** Author: Somtochi Izugbara
** Date: 11/7/26
** Section: 30/34
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for Ride.h.
** This program definies all constructors, destructors, and member functions
** for Ride.h
**
***********************************************/

#include "Ride.h"

// Ride
// Default Constructor
Ride::Ride()
{
    m_name = "";
    m_minHeight = 0;
    m_duration = 0;
    m_status = CLOSED;
}

// Ride
// Overloaded Constructor
Ride::Ride(string name, int minHeight, int duration, RideStatus status)
{
    m_name = name;
    m_minHeight = minHeight;
    m_duration = duration;
    m_status = status;
}

// ~Ride
// Destructor
Ride::~Ride() {} // No implementation so default constructor

// GetName
// Returns name for a ride
string Ride::GetName() const
{
    return m_name;
}

// GetMinHeight
// Returns minimum height requirement of a ride
int Ride::GetMinHeight() const
{
    return m_minHeight;
}

// GetDuration
// Returns duration of a ride
int Ride::GetDuration() const
{
    return m_duration;
}

// GetStatus
// Returns enum of status of a ride
RideStatus Ride::GetStatus() const
{
    return m_status;
}

// SetName
// Given a ride name, sets the name for a ride
void Ride::SetName(string name)
{
    m_name = name;
}

// SetMinHeight
// Given a minimum height, sets the minimum height for a ride
void Ride::SetMinHeight(int minHeight)
{
    m_minHeight = minHeight;
}

// SetDuration
// Given a duration, sets the duration of a ride
void Ride::SetDuration(int duration)
{
    m_duration = duration;
}

// SetStatus
// Given a status, sets the status for a ride
void Ride::SetStatus(RideStatus status)
{
    m_status = status;
}

// Display
// Displays basic information about a ride
void Ride::Display() const
{
    cout << "Name: " << GetName() << endl
         << "Type: " << GetType() << endl
         << "Minimum Height: " << GetMinHeight() << " inches" << endl
         << "Duration: " << GetDuration() << " minutes" <<  endl
         << "Capacity: " << GetCapacity() << " riders" << endl
         << "Status: " << StatusToString() << endl;
}

// StatusToString
// Converts an enum's name to a string
string Ride::StatusToString() const
{
    RideStatus statusToString = GetStatus();

    // Status returns a string based on what enum value is used
    switch (statusToString)
    {
    case OPEN:
        return "OPEN";
        break;

    case CLOSED:
        return "CLOSED";
        break;

    case MAINTENANCE:
        return "MAINTENANCE";
    }
    return "";
}