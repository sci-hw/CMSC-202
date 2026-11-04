#include "Biking.h"

Biking::Biking(): Triathlon("Biking"), m_item1("Sample item1"),
  m_item2("Sample Item2") {}

Biking::~Biking() {}

Biking::Biking(string name, string item1, string item2):
  Triathlon(name), m_item1(item1), m_item2(item2){}

//DisplayItems Function to be implemented by students.
//Should override parent class DisplayItems()
void Biking::DisplayItems()
{
  cout << "Biking items are " << m_item1 << " and " << m_item2 << "." << endl;
}


//SportActivity Function to be implemented by students.
//Should override parent class SportActivity()
void Biking::SportActivity()
{
  cout << "They bike up the hill, fighting the incline!" << endl;
}
