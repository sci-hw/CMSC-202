#include "Task.h"

Task::Task()
{
    m_description = "";
    m_specialty = "";
    m_hours = 0;
    m_priority = 0;
}

Task::Task(string description, string specialty, int hours, int priority)
{
    m_description = description;
    m_specialty = specialty;
    m_hours = hours;
    m_priority = priority;
}

string Task::GetDescription()
{
    return m_description;
}

string Task::GetSpecialty()
{
    return m_specialty;
}

int Task::GetHours()
{
    return m_hours;
}

int Task::GetPriority()
{
    return m_priority;
}

bool Task::GetAssigned()
{
    return m_assigned;
}

bool Task::GetCompleted()
{
    return m_completed;
}

string Task::GetRangerName()
{
    return m_rangerName;
}

void Task::AssignRanger(string rangerName)
{
    m_rangerName = rangerName;
    m_assigned = true;
}

void Task::CompleteTask()
{
    m_completed = true;
}

void Task::DisplayTask()
{
    cout << m_description << " | Specialty: " << m_specialty << " | Hours: " << m_hours << " | Priority: " << m_priority << " | Status: ";
    
    if (m_assigned && m_completed)
    {
        cout << "Completed" << endl;
    }
    else if (m_assigned)
    {
        cout << "Assigned to: " << m_rangerName << endl;
    }
    else if (!m_assigned)
    {
        cout << "Unassigned" << endl;
    }
}