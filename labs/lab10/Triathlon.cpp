#include "Triathlon.h"
Triathlon::Triathlon(string name): m_name(name) {}

Triathlon::~Triathlon() {}

string Triathlon::GetName() const {
  return m_name;
}

//Should output Triathlon Sport: and then the name
void Triathlon::PrintName() {
  cout << endl << "Triathlon Sport: " << m_name << "." << endl;
}
