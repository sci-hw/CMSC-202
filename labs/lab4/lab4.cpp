#include <iostream>
using namespace std;
/*****************************************
 ** File:    lab4.cpp
 ** Project: CMSC 202 Lab 4, Fall 2026
 **
 ** Lab 4 involves passing data to void functions by reference
 ** and by using pointers.
 **
 ***********************************************/

// Using 101 for initial min value ensures that
// the first valid score entered becomes new min.

// Using -1 for initial max value ensures that
// the first valid score entered becomes new max.


// Function Prototypes (Write for updateMinScore and updateMaxScore)
// NOTE: Both functions shall be void functions (return nothing)
// ****Write prototypes for updateMinScore and updateMaxScore here****


// Main function - PROVIDED
int main(){
  double minScore = INITIAL_MIN; // The min of all entered scores
  double maxScore = INITIAL_MAX; // The max of all entered scores

  int choice = 0; // Used for menu below
  double currScore = 0; // Used to store the score user entered

  cout << "Welcome to the Score Summary Program" << endl;
  do{
    // Summarize score
    if(minScore != INITIAL_MIN || maxScore != INITIAL_MAX)
      cout << "Score Summary:" << endl;
    if(minScore != INITIAL_MIN)
      cout << "Min Score: " << minScore << endl;
    if(maxScore != INITIAL_MAX)
      cout << "Max Score: " << maxScore << endl;

    cout << "Select an Option" << endl;
    cout << "1. Add Score" << endl;
    cout << "2. End Program" << endl;

    cin >> choice;

    switch (choice){
      case 1:
        cout <<"Enter a New Score: " << endl;
        cin >> currScore;
        updateMinScore(minScore, currScore);
        updateMaxScore(&maxScore, &currScore);
        break;
      case 2:
        break;
      default:
        cout <<"Invalid input" << endl;
    }
  }while (choice != 2);
}

// ****Write updateMinScore function HERE****
// Both current minScore and the user's input, currScore, are passed
// by reference. Update minScore the min of the two.
// Validate that the currScore is between 0 and 100



// ****Write updateMaxScore function HERE****
// Both the current maxScore and the user's input, currScore, are passed
// as pointers. Update maxScore with the max of the two.
// Validate that the currScore is between 0 and 100

