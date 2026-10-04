/*****************************************
** File: Ranger.cpp
** Project: CMSC 202 Project 2, Fall 2026
** Author: Somtochi Izugbara
** Date: 10/4/26
** Section: 10/12
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for Ranger.h.
** This program definies all constructors and member functions
** for Ranger.h
**
***********************************************/

#include "Ranger.h"

// Ranger
// Default Constructor
Ranger::Ranger()
{
    m_name = "";
    m_specialty = "";
    m_experience = 0;
    m_hoursAvailable = 0;
    m_hoursAssigned = 0;
}

// Ranger
// Overloaded Constructor
Ranger::Ranger(string name, string specialty, int experience, int hoursAvailable)
{
    m_name = name;
    m_specialty = specialty;
    m_experience = experience;
    m_hoursAvailable = hoursAvailable;
    m_hoursAssigned = 0;
}

// GetName
// Returns rannger's name
string Ranger::GetName()
{
    return m_name;
}

// GetSpecialty
// Returns ranger's specialty
string Ranger::GetSpecialty()
{
    return m_specialty;
}

// GetExperience
// Returns ranger's experience
int Ranger::GetExperience()
{
    return m_experience;
}

// GetHoursAvailable
// Returns ranger's availability
int Ranger::GetHoursAvailable()
{
    return m_hoursAvailable;
}

// GetHoursAssigned
// Returns ranger's assigned hours 
int Ranger::GetHoursAssigned()
{
    return m_hoursAssigned;
}

// SetHoursAssigned
// Given hours, sets ranger's assigned hours
void Ranger::SetHoursAssigned(int hours)
{
    m_hoursAssigned = hours;
}

// CanWork
// Given hours, returns if ranger can work
bool Ranger::CanWork(int hours)
{
    // Compares hours of the task and hours ranger already has assigned
    // to the hours available
    if (hours + m_hoursAssigned  <= m_hoursAvailable)
    {
        return true;
    }
    return false;
}

// DisplayRanger
// Outputs ranger's description
void Ranger::DisplayRanger()
{
    cout << m_name << " | Specialty: " << m_specialty << " | Experience: " << m_experience << " years | Hours: " << m_hoursAssigned << "/" << m_hoursAvailable << endl;
}