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
    int taskChoiceIndex = taskChoice - 1;

    DisplayTasks();

    if (taskChoiceIndex >= m_tasks.size() || taskChoiceIndex < 0)
    {
        cout << "Invalid task selection" << endl;
    }
    else if (m_tasks.at(taskChoiceIndex).GetAssigned() == true)
    {
        cout << "That task is already assigned" <<  endl;
    }
    else if (m_tasks.at(taskChoiceIndex).GetCompleted() == true)
    {
        cout << "That task is already completed" << endl;
    }
    else
    {
        DisplayRangers();
        
        cout << "Select a ranger number: ";
        cin >> rangerChoice;
        int rangerChoiceIndex = rangerChoice - 1;

        if (rangerChoiceIndex >= m_rangers.size() || rangerChoiceIndex < 0)
        {
            cout << "Invalid ranger selection." << endl;
        }
        else if (m_rangers.at(rangerChoiceIndex).CanWork(m_rangers.at(rangerChoiceIndex).GetHoursAvailable()) == false)
        {
            cout << "Ranger does not have any more available hours." << endl;
        }
        else if (m_rangers.at(rangerChoiceIndex).GetSpecialty() != m_tasks.at(rangerChoiceIndex).GetSpecialty())
        {
            cout << "Ranger does not fit the task." << endl;
        }
        else
        {
            int hoursAssigned = m_tasks.at(taskChoiceIndex).GetHours();
            string rangerName = m_rangers.at(rangerChoiceIndex).GetName();
            
            m_tasks.at(taskChoiceIndex).AssignRanger(rangerName);
            m_rangers.at(rangerChoiceIndex).SetHoursAssigned(hoursAssigned);
            cout << "Task assigned successfully." << endl;
        }
    }
}

void ParkManager::CompleteTask()
{
    int taskChoice;
    DisplayTasks();

    cout << "Select a task number to complete: ";
    cin >> taskChoice;
    int taskChoiceIndex = taskChoice - 1;

    if (taskChoiceIndex >= m_tasks.size() || taskChoiceIndex < 0)
    {
        cout << "Invalid task selection.";
    }
    else if (!m_tasks.at(taskChoiceIndex).GetAssigned())
    {
        cout << "That task has not been assigned." << endl;
    }
    else
    {
        m_tasks.at(taskChoiceIndex).CompleteTask();
        cout << "Task completed successfully." << endl;
    }
}

void ParkManager::DisplayStatistics()
{
    int totalRanger = m_rangers.size();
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
}

void ParkManager::MainMenu()
{

}

int ParkManager::FindRanger(string rangerName)
{

}