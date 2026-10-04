/*****************************************
** File: ParkManager.cpp
** Project: CMSC 202 Project 2, Fall 2026
** Author: Somtochi Izugbara
** Date: 10/4/26
** Section: 10/12
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for ParkManager.h.
** This program definies all constructors and member functions
** for ParkManager.h
**
***********************************************/

#include "ParkManager.h"

// ParkManager
// Default Constructor
ParkManager::ParkManager() {}

// LoadRangers
// Given file name, extracts rangers from text file to a vector
void ParkManager::LoadRangers(string fileName)
{
    ifstream rangerFile;
    rangerFile.open(fileName);

    string name, specialty, experience, hoursAvailable;

    // delimeter '|' to split input
    while(getline(rangerFile, name, '|'))
    {
        getline(rangerFile, specialty, '|');
        getline(rangerFile, experience, '|');
        getline(rangerFile, hoursAvailable);

        // stoi() function to convert string input to integer
        m_rangers.push_back(Ranger(name, specialty, stoi(experience), stoi(hoursAvailable)));
    }
    rangerFile.close();

    cout << m_rangers.size() << " rangers loaded." << endl;
}

// LoadTasks
// Given file name, extracts rangers from text file to a vector
void ParkManager::LoadTasks(string fileName)
{
    ifstream taskFile;
    taskFile.open(fileName);

    string description, specialty, hours, priority;

    // delimeter '|' to split input
    while(getline(taskFile, description, '|'))
    {
        getline(taskFile, specialty, '|');
        getline(taskFile, hours, '|');
        getline(taskFile, priority);

        // stoi() function to convert string input to integer
        m_tasks.push_back(Task(description, specialty, stoi(hours), stoi(priority)));
    }
    taskFile.close();

    cout << m_tasks.size() << " tasks loaded." << endl;
}

// DisplayRangers
// Outputs formatted display of rangers
void ParkManager::DisplayRangers()
{
    cout << "\nPark Rangers" << endl << "------------" << endl;
    for (unsigned int i = 0; i < m_rangers.size(); i++)
    {
        cout << i+1 << ". ";
        m_rangers.at(i).DisplayRanger();
    }
}

// DisplayTasks
// Outputs formatted display of tasks
void ParkManager::DisplayTasks()
{
    cout << "\nPark Tasks" << endl << "----------" << endl;
    for(unsigned int i = 0; i < m_tasks.size(); i++)
    {
        cout << i+1 << ". ";
        m_tasks.at(i).DisplayTask();
    }
}

// AssignTask
// Assigns a ranger a task if applicable
void ParkManager::AssignTask()
{
    int taskChoice;
    int rangerChoice;

    DisplayTasks();

    cout << "\nSelect a task number: ";
    cin >> taskChoice;
    int taskChoiceIndex = taskChoice - 1; // Corrects index from user input

    // Bound checks user input
    if (taskChoiceIndex >= (int) m_tasks.size() || taskChoiceIndex < 0) // Casts vector size to int
    {
        cout << "Invalid task selection." << endl;
    }
    // Checks if task is already assigned
    else if (m_tasks.at(taskChoiceIndex).GetAssigned() == true)
    {
        cout << "That task is already assigned." <<  endl;
    }
    // Checks if task is already completed
    else if (m_tasks.at(taskChoiceIndex).GetCompleted() == true)
    {
        cout << "That task is already completed." << endl;
    }
    else
    {
        DisplayRangers();
        
        
        cout << "\nSelect a ranger number: ";
        cin >> rangerChoice;
        int rangerChoiceIndex = rangerChoice - 1; // Corrects index from user input
        int taskHours = m_tasks.at(taskChoiceIndex).GetHours(); // Gets hours from chosen task

        // Bound checks user input
        if (rangerChoiceIndex >= (int) m_rangers.size() || rangerChoiceIndex < 0)
        {
            cout << "Invalid ranger selection." << endl;
        }
        // Checks if ranger can work based of the task's hours
        else if (m_rangers.at(rangerChoiceIndex).CanWork(taskHours) == false)
        {
            cout << "Ranger does not have enough available hours." << endl;
        }
        // Checks if the ranger and task match specialty
        else if (m_rangers.at(rangerChoiceIndex).GetSpecialty() != m_tasks.at(taskChoiceIndex).GetSpecialty())
        {
            cout << "That ranger does not have the required specialty." << endl;
        }
        else
        {
            
            int currentRangerHoursAssigned = m_rangers.at(rangerChoiceIndex).GetHoursAssigned(); // Obtains ranger's assigned hours
            string rangerName = m_rangers.at(rangerChoiceIndex).GetName(); // Obtains name of ranger assigned to task
            
            m_tasks.at(taskChoiceIndex).AssignRanger(rangerName); // Assigns ranger
            m_rangers.at(rangerChoiceIndex).SetHoursAssigned(taskHours + currentRangerHoursAssigned); // Increases ranger's assigned hours
            cout << "Task assigned successfully." << endl;
        }
    }
}

// CompleteTask
// Completes task if applicable
void ParkManager::CompleteTask()
{
    int taskChoice;
    DisplayTasks();

    cout << "\nSelect a task number to complete: ";
    cin >> taskChoice;
    int taskChoiceIndex = taskChoice - 1; // Corrects index from user input

    // Bound checks user input
    if (taskChoiceIndex >= (int) m_tasks.size() || taskChoiceIndex < 0)
    {
        cout << "Invalid task selection." << endl;
    }
    // Checks if task has already been assigned
    else if (!m_tasks.at(taskChoiceIndex).GetAssigned())
    {
        cout << "That task has not been assigned." << endl;
    }
    else
    {
        string rangerAtTask = m_tasks.at(taskChoiceIndex).GetRangerName(); // Obtains ranger at task
        int rangerIndexAtTask = FindRanger(rangerAtTask); // Obtains ranger index at task
        int currentRangerHours = m_rangers.at(rangerIndexAtTask).GetHoursAssigned(); // Obtains rangers assigned hours at task
        int taskHours = m_tasks.at(taskChoiceIndex).GetHours(); // Obtains hours of task being completed
        m_rangers.at(rangerIndexAtTask).SetHoursAssigned(currentRangerHours - taskHours); // Subtracts task hours from assigned hours of the ranger 
        m_tasks.at(taskChoiceIndex).CompleteTask(); // Completes the task
        
        cout << "Task completed successfully." << endl;
    }
}

// DisplayStatistics
// Outputs formatted display of playthrough's statistics
void ParkManager::DisplayStatistics()
{
    // Initial values of statistics
    int totalRangers = m_rangers.size();
    int totalTasks = m_tasks.size();
    int assignedTasks = 0;
    int completedTasks = 0;
    int rangerHoursAvailable = 0;
    int currRangerHours = 0;

    // Loops through vector to identify assigned and completed tasks
    // Increments variables accordingly
    for (unsigned int i = 0; i < m_tasks.size(); i++)
    {
        if (m_tasks.at(i).GetAssigned())
        {
            assignedTasks++;
        }
        if (m_tasks.at(i).GetCompleted())
        {
            completedTasks++;
        }
    }

    // Loops through vector to identify ranger hours available and current hours
    // Increments variables accordingly
    for (unsigned int i = 0; i < m_rangers.size(); i++)
    {
        rangerHoursAvailable += m_rangers.at(i).GetHoursAvailable();
        currRangerHours += m_rangers.at(i).GetHoursAssigned();
    }

    // Formatted output
    cout << "\nPark Statistics" << endl 
         << "---------------" << endl
         << "Total Rangers: " << totalRangers << endl
         << "Total Tasks: " << totalTasks << endl
         << "Currently Assigned Tasks: " << assignedTasks << endl
         << "Completed Tasks: " << completedTasks << endl
         << "Total Ranger Hours Available: " << rangerHoursAvailable << endl
         << "Current Ranger Hours Assigned: " << currRangerHours << endl;
}

// MainMenu
// Outputs formatted display of rangers
void ParkManager::MainMenu()
{
    int menuChoice = 0;

    // Loops through switch scase statement until the user exits
    while (menuChoice != 6)
    {
        cout << "\nNational Park Operations Manager" << endl
             << "--------------------------------" << endl
             << "1. Display Rangers" << endl
             << "2. Display Tasks" << endl
             << "3. Assign Ranger to Task" << endl
             << "4. Complete Task" << endl
             << "5. Display Park Statistics" << endl
             << "6. Quit" << endl
             << "Enter choice: ";
        cin >> menuChoice;

        switch (menuChoice)
        {
            case 1:
                DisplayRangers();
                break;
            case 2:
                DisplayTasks();
                break;
            case 3:
                AssignTask();
                break;
            case 4:
                CompleteTask();
                break;
            case 5:
                DisplayStatistics();
                break;
            case 6:
                cout << "Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice." << endl;
                break;
        }
    }
}

// FindRanger
// Given ranger name, returns their index
int ParkManager::FindRanger(string rangerName)
{
    int rangerIndex = -1; // Default return

    // Loops through vector comparing names
    // If matched, updates rangerIndex
    for (unsigned int i = 0; i < m_rangers.size(); i++)
    {
        if (m_rangers.at(i).GetName() == rangerName)
        {
            rangerIndex = i;
        }
    }
    return rangerIndex;
}