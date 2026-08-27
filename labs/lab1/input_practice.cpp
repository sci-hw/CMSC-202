#include <iostream>
using namespace std;

int main()
{
    char name[80];
    cout << "Enter a name: ";
    cin.getline(name, sizeof(name));
    cout << "Your name is " << name << endl;
    cout << "The variable 'name' is " << sizeof(name)
    << " characters long." << endl;
    return 0;
}