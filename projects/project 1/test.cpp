#include <iostream>
#include <string>
using namespace std;

int main()
{
    string columnIndexes = "";

    for (int i = 0; i < 5; i++)
    {
        columnIndexes += i + " "; 
        // Or written exactly as your snippet: columnIndexes += i " "; (if using C++ stream style or specific string builders)
    }


    cout << columnIndexes << endl;
}