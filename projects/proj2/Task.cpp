/*****************************************
** File: Task.cpp
** Project: CMSC 202 Project 2, Fall 2026
** Author: Somtochi Izugbara
** Date: 10/4/26
** Section: 10/12
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for Task.h.
** This program definies all constructors and member functions
** for Task.h
**
***********************************************/

#include "Task.h"

// Task
// Default Constructor
Task::Task()
{
    m_description = "";
    m_specialty = "";
    m_hours = 0;
    m_priority = 0;
    m_assigned = false;
    m_completed = false;
    m_rangerName = "";
}

// Task
// Overloaded Constructor
Task::Task(string description, string specialty, int hours, int priority)
{
    m_description = description;
    m_specialty = specialty;
    m_hours = hours;
    m_priority = priority;
    m_assigned = false;
    m_completed = false;
    m_rangerName = "";
}

// GetDescription
// Returns task's description
string Task::GetDescription()
{
    return m_description;
}

// GetSpecialty
// Returns task's specialty
string Task::GetSpecialty()
{
    return m_specialty;
}

// GetHours
// Returns task's hours to complete
int Task::GetHours()
{
    return m_hours;
}

// GetPriority
// Returns task's priority
int Task::GetPriority()
{
    return m_priority;
}

// GetAssigned
// Returns task's assignment state
bool Task::GetAssigned()
{
    return m_assigned;
}

// GetCompleted
// Returns task's completion state
bool Task::GetCompleted()
{
    return m_completed;
}

// GetRangerName
// Returns ranger name assigned to task
string Task::GetRangerName()
{
    return m_rangerName;
}

// AssignRanger
// Given a ranger's name, assigns the ranger the task
void Task::AssignRanger(string rangerName)
{
    m_rangerName = rangerName;
    m_assigned = true;
}

// CompleteTask
// Completes a tasks and disables assignment
void Task::CompleteTask()
{
    m_completed = true;
    m_assigned = false;
}

// DisplayTask
// Output task's description
void Task::DisplayTask()
{
    cout << m_description << " | Specialty: " << m_specialty << " | Hours: " << m_hours << " | Priority: " << m_priority << " | ";
    
    // Outputs varying status's based of task's completion or assignment state
    if (m_completed)
    {
        cout << "Status: Completed" << endl;
    }
    else if (m_assigned)
    {
        cout << "Assigned to: " << m_rangerName << endl;
    }
    else if (!m_assigned)
    {
        cout << "Status: Unassigned" << endl;
    }
}