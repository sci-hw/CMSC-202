#include <iostream>
#include "Ranger.h"
#include "Task.h"
#include "ParkManager.h"

using namespace std;

int main ()
{
    Ranger a("Somto", "Vibes", 5, 10);
    a.SetHoursAssigned(5);

    cout << a.GetHoursAvailable() << endl;
    cout << (a.CanWork(a.GetHoursAvailable()) ? "true" : "false") << endl;

    a.DisplayRanger();
    
    return 0;
}

