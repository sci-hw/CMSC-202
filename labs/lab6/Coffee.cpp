#include "Coffee.h"

Coffee::Coffee()
{
    m_name = "";
    m_type = 0;
}

Coffee::Coffee(string name, int type)
{
    m_name = name;
    m_type = type;
}

string Coffee::GetName()
{
    return m_name;
}

int Coffee::GetType()
{
    return m_type;
}

void Coffee::SetName(string name)
{
    m_name = name;
}

void Coffee::SetType(int type)
{
    m_type = type;
}