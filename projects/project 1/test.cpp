#include <iostream>
#include <string>
using namespace std;

int main()
{
    int deployRow = 0;
    int deployCol = 0;

    cout << "Enter a row: ";
    cin >> deployRow;

    while (deployRow < 0 || deployRow >= 10)
    {
        cout << "Enter a number from 0 to 9 ";
        cin >> deployRow;
    }

    return 0;
}