#include <iostream>
#include "rectangle.h"
using namespace std;

int main()
{
    Rectangle myRec;
    myRec.SetSides(6, 7);
    cout << "Area = " << myRec.Area() << endl;

    return 0;
}
