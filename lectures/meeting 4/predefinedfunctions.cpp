#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int base = 0;
    int exponent = 0;

    cout << "What is the base?" << endl;
    cin >> base;
    cout << "Ehat is the exponent?" << endl;
    cin >> exponent;

    cout << "base " << base << " raised to the power of " << exponent << " is " << pow(base,exponent) << endl;

    return 0;
}
