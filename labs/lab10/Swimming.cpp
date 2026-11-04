#include "Swimming.h"

Swimming::Swimming(): Triathlon("Sample name"), m_item1("Sample Item1"),
		      m_item2("Sample Item2") {}

Swimming::~Swimming() {}

Swimming::Swimming(string name, string item1, string item2):
  Triathlon(name), m_item1(item1), m_item2(item2) {}

// DisplayItems Function to be implemented by students.
// Should override parent class DisplayItems()



// SportActivity Function to be implemented by students.
// Should override parent class SportActivity()

