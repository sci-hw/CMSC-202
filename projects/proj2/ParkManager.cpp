#include "ParkManager.h"

ParkManager::ParkManager() {}

void ParkManager::LoadRangers(string fileName)
{
    ifstream rangerFile;
    rangerFile.open(fileName);

    string name, specialty, experience, hoursAvailable;

    while(getline(rangerFile, name, '|'))
    {
        getline(rangerFile, specialty, '|');
        getline(rangerFile, experience, '|');
        getline(rangerFile, hoursAvailable);

        m_rangers.push_back(Ranger(name, specialty, stoi(experience), stoi(hoursAvailable)));
    }
    rangerFile.close();

    cout << m_rangers.size() << " rangers loaded." << endl;
}

void ParkManager::LoadTasks(string fileName)
{
    ifstream taskFile;
    taskFile.open(fileName);

    string description, specialty, hours, priority;

    while(getline(taskFile, description, '|'))
    {
        getline(taskFile, specialty, '|');
        getline(taskFile, hours, '|');
        getline(taskFile, priority);

        m_tasks.push_back(Task(description, specialty, stoi(hours), stoi(priority)));
    }
    taskFile.close();

    cout << m_tasks.size() << " tasks loaded." << endl;
}

void ParkManager::DisplayRangers()
{
    cout << "\nPark Rangers" << endl << "------------" << endl;
    for (unsigned int i = 0; i < m_rangers.size(); i++)
    {
        cout << i+1 << ". ";
        m_rangers.at(i).DisplayRanger();
    }
}

void ParkManager::DisplayTasks()
{
    cout << "\nPark Tasks" << endl << "----------" << endl;
    for(unsigned int i = 0; i < m_tasks.size(); i++)
    {
        cout << i+1 << ". ";
        m_tasks.at(i).DisplayTask();
    }
}

void ParkManager::AssignTask()
{
    int taskChoice;
    int rangerChoice;

    DisplayTasks();

    cout << "\nSelect a task number: ";
    cin >> taskChoice;
    int taskChoiceIndex = taskChoice - 1;

    if (taskChoiceIndex >= (int) m_tasks.size() || taskChoiceIndex < 0)
    {
        cout << "Invalid task selection" << endl;
    }
    else if (m_tasks.at(taskChoiceIndex).GetAssigned() == true)
    {
        cout << "That task is already assigned." <<  endl;
    }
    else if (m_tasks.at(taskChoiceIndex).GetCompleted() == true)
    {
        cout << "That task is already completed." << endl;
    }
    else
    {
        DisplayRangers();
        
        
        cout << "\nSelect a ranger number: ";
        cin >> rangerChoice;
        int rangerChoiceIndex = rangerChoice - 1;
        int taskHours = m_tasks.at(taskChoiceIndex).GetHours();

        if (rangerChoiceIndex >= (int) m_rangers.size() || rangerChoiceIndex < 0)
        {
            cout << "Invalid ranger selection." << endl;
        }
        else if (m_rangers.at(rangerChoiceIndex).CanWork(taskHours) == false)
        {
            cout << "Ranger does not have enough available hours." << endl;
        }
        else if (m_rangers.at(rangerChoiceIndex).GetSpecialty() != m_tasks.at(taskChoiceIndex).GetSpecialty())
        {
            cout << "That ranger does not have the required specialty." << endl;
        }
        else
        {
            
            int currentRangerHoursAssigned = m_rangers.at(rangerChoiceIndex).GetHoursAssigned();
            string rangerName = m_rangers.at(rangerChoiceIndex).GetName();
            
            m_tasks.at(taskChoiceIndex).AssignRanger(rangerName);
            m_rangers.at(rangerChoiceIndex).SetHoursAssigned(taskHours + currentRangerHoursAssigned);
            cout << "Task assigned successfully." << endl;
        }
    }
}

void ParkManager::CompleteTask()
{
    int taskChoice;
    DisplayTasks();

    cout << "\nSelect a task number to complete: ";
    cin >> taskChoice;
    int taskChoiceIndex = taskChoice - 1;

    if (taskChoiceIndex >= (int) m_tasks.size() || taskChoiceIndex < 0)
    {
        cout << "Invalid task selection." << endl;
    }
    else if (!m_tasks.at(taskChoiceIndex).GetAssigned())
    {
        cout << "That task has not been assigned." << endl;
    }
    else
    {
        string rangerAtTask = m_tasks.at(taskChoiceIndex).GetRangerName();
        int rangerIndexAtTask = FindRanger(rangerAtTask);
        int currentRangerHours = m_rangers.at(rangerIndexAtTask).GetHoursAssigned();
        int taskHours = m_tasks.at(taskChoiceIndex).GetHours();
        m_rangers.at(rangerIndexAtTask).SetHoursAssigned(currentRangerHours - taskHours);
        m_tasks.at(taskChoiceIndex).CompleteTask();
        
        cout << "Task completed successfully." << endl;
    }
}

void ParkManager::DisplayStatistics()
{
    int totalRangers = m_rangers.size();
    int totalTasks = m_tasks.size();
    int assignedTasks = 0;
    int completedTasks = 0;
    int rangerHoursAvailable = 0;
    int currRangerHours = 0;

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

    for (unsigned int i = 0; i < m_rangers.size(); i++)
    {
        rangerHoursAvailable += m_rangers.at(i).GetHoursAvailable();
        currRangerHours += m_rangers.at(i).GetHoursAssigned();
    }

    cout << "\nPark Statistics" << endl 
         << "---------------" << endl
         << "Total Rangers: " << totalRangers << endl
         << "Total Tasks: " << totalTasks << endl
         << "Currently Assigned Tasks: " << assignedTasks << endl
         << "Completed Tasks: " << completedTasks << endl
         << "Total Ranger Hours Available: " << rangerHoursAvailable << endl
         << "Current Ranger Hours Assigned: " << currRangerHours << endl;
}

void ParkManager::MainMenu()
{
    int menuChoice = 0;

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

int ParkManager::FindRanger(string rangerName)
{
    int rangerIndex = -1;

    for (unsigned int i = 0; i < m_rangers.size(); i++)
    {
        if (m_rangers.at(i).GetName() == rangerName)
        {
            rangerIndex = i;
        }
    }
    return rangerIndex;
}