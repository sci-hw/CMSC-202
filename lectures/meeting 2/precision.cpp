#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int x = 10;
    int y = 3;
    double z = 0;
    double a = 5.5;

    z = x/y;
    a = a + z / a;
    
    cout << a << endl;
    cout << z << endl;

    return 0;
}