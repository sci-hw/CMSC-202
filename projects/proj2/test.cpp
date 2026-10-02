#include <iostream>
#include "Ranger.h"
#include "Task.h"
#include "ParkManager.h"

using namespace std;

int main ()
{
    Ranger a("Somto", "Vibes", 5, 10);
    ParkManager b;

    b.LoadRangers("proj2_rangers.txt"); //Loads the rangers
    b.LoadTasks("proj2_tasks.txt"); //Loads the tasks

    a.SetHoursAssigned(5);

    cout << a.GetHoursAvailable() << endl;
    cout << (a.CanWork(a.GetHoursAvailable()) ? "true" : "false") << endl;

    a.DisplayRanger();

    b.DisplayTasks();
    
    return 0;
}

