#include <iostream>
#include <cmath>
using namespace std;

int main()
{

    int a = 5;  

    int b = 10;  

    int* c = &a;  

    c = &b;  

    *c = 20;



    cout << a << " " << b << endl; 

    return 0;



}
