
/*****************************************************************
 ** File: lab7.cpp
 ** Project: CMSC 202 Lab 7, Fall 2026
 ** Author: Somtochi Izugbara
 ** Date: 10/10/2026
 ** E-mail: sizugba1@umbc.edu
 **
 ** This file contains the driver code for lab 7. It inserts
 ** items into the linked list.
******************************************************************/

#include "BingeList.h"

int main(){
  BingeList B;

  cout << "\nLet's see what movies I'm binging over the weekend" << endl;

  // these insert the items at the beginning of the linked list
  B.InsertFirst("Oppenheimer");
  B.InsertFirst("Inception");
  B.InsertFirst("Backrooms");
  B.InsertFirst("Five Nights at Freddy's");
  B.InsertFirst("The Lord of the Rings");
  B.InsertFirst("The Hobbit");
  B.InsertFirst("Interstellar");
  B.DisplayItems();
  cout << "\nDone with Interstellar, what's next?" << endl;
  B.RemoveFirst();
  B.DisplayItems();
  cout << "\nDone with The Hobbit, what's next?" << endl;
  B.RemoveFirst();
  B.DisplayItems();
  cout << "\nKinda felt like watching Backrooms, what's next?" << endl;
  B.RemoveAt(3); // Backrooms is in the 3rd node
  B.DisplayItems();
  cout << "\nFive Nights at Freddy's sounded better, what's next?" << endl;
  B.RemoveAt(2); // FNAF is in the 2nd node
  B.DisplayItems();
  cout << "\nOkay, I guess that's enough for today!" << endl;

  // these ensure that the remove function works for the rest of the items
  B.RemoveFirst();
  B.RemoveFirst();
  B.RemoveFirst();
  B.DisplayItems();

  return 0;
}
