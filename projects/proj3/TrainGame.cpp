/*****************************************
** File: TrainGame.cpp
** Project: CMSC 202 Project 3, Fall 2026
** Author: Somtochi Izugbara
** Date: 10/22/26
** Section: 10/12
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for TrainGame.h.
** This program definies all constructors and member functions
** for TrainGame.h
**
***********************************************/

#include "TrainGame.h"

TrainGame::TrainGame()
{
    m_distance = STARTING_DISTANCE;
    m_goalDistance = GOAL_DISTANCE;
}

bool TrainGame::LoadCars(string filename)
{
    ifstream file;
    file.open(filename);

    if (!file.is_open())
        return false;

    string name = "";
    string type = "";
    string health = "";
    string fuel = "";

    while (getline(file, name, '|'))
    {
        getline(file, type, '|');
        getline(file, health, '|');
        getline(file, fuel); // Since it's last, doesn't read up to delimeter

        m_availableCars.push_back(TrainCar(name, type, stoi(health), stoi(fuel)));
    }
    file.close();
    return true;
}

void TrainGame::StartGame()
{

}

void TrainGame::BuildStartingTrain()
{

}

int TrainGame::MainMenu()
{

}

void TrainGame::AdvanceTrain()
{

}

void TrainGame::ManageFuel()
{

}
  
void TrainGame::GenerateEvent()
{

}

void TrainGame::BanditAttack()
{

}

void TrainGame::Rockslide()
{

}

void TrainGame::MechanicalFailure()
{

}

void TrainGame::FindAbandonedCar()
{

}

void TrainGame::AddCarMenu()
{

}

void TrainGame::ReorganizeTrain()
{

}

void TrainGame::RemoveCarMenu()
{

}

void TrainGame::DisplayStatus()
{

}

bool TrainGame::CheckGameOver()
{

}

int TrainGame::GetIntInRange(int minimum, int maximum)
{

}