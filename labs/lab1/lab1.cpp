#include <iostream>
using namespace std;

int main()
{
    int cycle = 3;
    int pokemonChoice = 0;
    string name;
    int age = 0;

    cout << "What is your name?" << endl;
    cin >> name;

    do
    {
        cout << "What is your age?" << endl;
        cin >> age;
    } while (cin.fail() || age < 10 || age > 122);

    cout << "Welcome, Pokemon trainer " << name << "!\n" << "To start your adventure, you must choose the first member of your team. Take a minute to review your options!" << endl;
    cout << "What would you like to do?" << endl;
    cout << "1. Learn about Bulbasaur" << endl << "2. Learn about Squirtle" << endl << "3. Learn about Charmander" << endl;
    
    do
    {
        cin >> pokemonChoice;
    } while (cin.fail());
    
    

    while (cycle > 0)
    {
        if (pokemonChoice = 1)
        {
            
        }
    }

    return 0;
}