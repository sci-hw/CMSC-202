#include "Running.h"

Running::Running(): Triathlon("Running"), m_item1("Sample item1"),
  m_item2("Sample Item2") {}

Running::~Running() {}

Running::Running(string name, string item1, string item2):
  Triathlon(name), m_item1(item1), m_item2(item2){}

//DisplayItems Function to be implemented by students.
//Should override parent class DisplayItems()
void Running::DisplayItems()
{
  cout << "Running items are " << m_item1 << " and " << m_item2 << "." << endl;
}

//SportActivity Function to be implemented by students.
//Should override parent class SportActivity()
void Running::SportActivity()
{
  cout << "They run like the wind!" << endl;
}

 