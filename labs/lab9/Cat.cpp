#include "Cat.h"

Cat::Cat() : Animal()
{
    m_whiskerCount = 0;
}

Cat::Cat(string color, int age, int whiskerCount) : Animal(color, age)
{
    m_whiskerCount = whiskerCount;
}

void Cat::Description()
{
    cout << "The Cat has " << GetWhiskerCount() << " whiskers!" << endl;
}

int Cat::GetWhiskerCount()
{
    return m_whiskerCount;
}

void Cat::SetWhiskerCount(int whiskerCount)
{
    m_whiskerCount = whiskerCount;
}