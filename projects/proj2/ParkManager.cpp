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
}

void ParkManager::DisplayRangers()
{
    cout << "\nPark Rangers" << "------------" << endl;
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

    cout << "Select a task number: ";
    cin >> taskChoice;

    DisplayTasks();

    if (taskChoice - 1 >= m_tasks.size() || taskChoice - 1 < 0)
    {
        cout << "Invalid task selection" << endl;
    }
    else if (m_tasks.at(taskChoice - 1).GetAssigned() == true)
    {
        cout << "That task is already assigned" <<  endl;
    }
    else if (m_tasks.at(taskChoice - 1).GetCompleted() == true)
    {
        cout << "That task is already completed" << endl;
    }
    else
    {
        DisplayRangers();
        
        cout << "Select a ranger number: ";
        cin >> rangerChoice;

        if (rangerChoice - 1 >= m_rangers.size() || rangerChoice - 1 < 0)
        {
            cout << "Invalid ranger selection" << endl;
        }
        else if (m_rangers.at(rangerChoice - 1).CanWork(m_rangers.at(rangerChoice - 1).GetHoursAvailable()) == false)
        {
            cout << "Ranger does not have available hours" << endl;

        }

        
    }
}

void ParkManager::CompleteTask()
{

}

void ParkManager::DisplayStatistics()
{

}

void ParkManager::MainMenu()
{

}

int ParkManager::FindRanger(string rangerName)
{

}