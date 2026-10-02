#include "ParkManager.h"

ParkManager::ParkManager() {}

void ParkManager::LoadRangers(string fileName)
{
    ifstream rangerFile;
    rangerFile.open(fileName);

    string name = "";
    string specialty = "";
    string experience = "";
    string hoursAvailable = "";

    while(getline(rangerFile, name, '|'))
    {
        getline(rangerFile, specialty, '|');
        getline(rangerFile, experience, '|');
        getline(rangerFile, hoursAvailable, '|');

        m_rangers.push_back(Ranger(name, specialty, int(experience), int(hoursAvailable)));
    }

    rangerFile.close();
}

void ParkManager::LoadTasks(string fileName)
{

}

void ParkManager::DisplayRangers()
{

}

void ParkManager::DisplayTasks()
{

}

void ParkManager::AssignTask()
{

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