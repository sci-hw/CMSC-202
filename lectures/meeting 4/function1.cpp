#include <iostream>
using namespace std;

int addition(int a, int b);
int main()
{
    int z = addition(1,3);
    cout << "The result is " << z << endl;

    return 0;
}

int addition(int a, int b)
{
    return a + b;
}