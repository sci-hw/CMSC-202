#include <iostream>
using namespace std;

int main()
{
    int x = 3, y = 4;
    {
        int x =  7;
        cout << "x in the block = " << x << endl;
        cout << "y in the block = " << y << endl;
    }
    cout << "x in main = " << x << endl;
}