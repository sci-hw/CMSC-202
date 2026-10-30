#include "Dog.h"
Dog::Dog() : Animal()
{
    RandBreed();
}

Dog::Dog(string color, int age) : Animal(color, age)
{
    RandBreed();
}

void Dog::RandBreed()
{
    int choice = rand()% BREED_SIZE;
    m_breed = BREED[choice];
}

string Dog::GetBreed()
{
    return m_breed;
}

void Dog::SetBreed(string breed)
{
    m_breed = breed;
}

void Dog::Breed()
{
    cout << "The Dog's breed is " << GetBreed() << ".\n"; 
}