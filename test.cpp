#include <iostream>
using namespace std;

int main()
{
    int a = 12;
    int b = 6;
    int c = 20;
    int d = 5;

    cout << a - b / c - d <<  endl;
    cout << a - (b / c) - d <<  endl;

    return 0;
}