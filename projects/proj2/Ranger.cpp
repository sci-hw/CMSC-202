#include "Ranger.h"

Ranger::Ranger()
{
    m_name = "";
    m_specialty = "";
    m_experience = 0;
    m_hoursAvailable = 0;
    m_hoursAssigned = 0;
}

Ranger::Ranger(string name, string specialty, int experience, int hoursAvailable)
{
    m_name = name;
    m_specialty = specialty;
    m_experience = experience;
    m_hoursAvailable = hoursAvailable;
    m_hoursAssigned = 0;
}

string Ranger::GetName()
{
    return m_name;
}

string Ranger::GetSpecialty()
{
    return m_specialty;
}

int Ranger::GetExperience()
{
    return m_experience;
}

int Ranger::GetHoursAvailable()
{
    return m_hoursAvailable;
}

int Ranger::GetHoursAssigned()
{
    return m_hoursAssigned;
}

void Ranger::SetHoursAssigned(int hours)
{
    m_hoursAssigned = hours;
}

bool Ranger::CanWork(int hours)
{
    if (hours + m_hoursAssigned  <= m_hoursAvailable)
    {
        return true;
    }
    return false;
}

void Ranger::DisplayRanger()
{
    cout << m_name << " | Specialty: " << m_specialty << " | Experience: " << m_experience << " years | Hours: " << m_hoursAssigned << "/" << m_hoursAvailable << endl;
}