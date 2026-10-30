# include "Animal.h"

Animal::Animal()
{
    m_color = "";
    m_age = 0;
}

Animal::Animal(string color, int age)
{
    m_color = color;
    m_age = age;
}

void Animal::Description()
{
    cout << "There is a " << GetColor() << " Animal that is " << GetAge() << " years old." << endl;
}

string Animal::GetColor()
{
    return m_color;
}

int Animal::GetAge()
{
    return m_age;
}

void Animal::SetColor(string color)
{
    m_color = color;
}

void Animal::SetAge(int age)
{
    m_age = age;
}

ostream& operator<<(ostream &out, Animal &myAnimal)
{
    out << "There is a " << myAnimal.m_color << " Animal that is " << myAnimal.m_age << " years old." << endl;
    return out;
}