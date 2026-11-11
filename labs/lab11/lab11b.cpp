/* Title: lab11b.cpp
   Course: CMSC 202 - Fall 2026
   Description: This introduces templated functions.
*/
#include <iostream>
using namespace std;

// This is a templated class that can hold any items inside a dynamically
// allocated array.
template <class T>
class DynamicArray {
public:
  //Name: Default Constructor
  //Pre:  None
  //Post: Creates an empty array
  //**PROVIDED**
  DynamicArray() {
    m_size = 0;
    m_arr = new T[m_size];
  }

  //Name: Destructor
  //Pre:  None
  //Post: Deallocates array
  //**PROVIDED**
  ~DynamicArray() {
    delete[] m_arr;
    m_arr = nullptr;
  }

  //Name: Push
  //Pre:  Updates current array
  //Post: Resizes array and inserts item passed into back of array
  //********* IMPLEMENT THIS FUNCTION **************
  void Push(T data) {
    T *temp = new T[m_size + 1];
    for (int i = 0; i < m_size; ++i)
    {
      temp[i] = m_arr[i];
    }

    temp[m_size] = data;
    delete[] m_arr;
    m_arr = temp;
    m_size++;
  }


  //Name: Pop
  //Pre:  Has existing array with a size greater than 0
  //Post: Resizes array and removes FIRST item in array.
  //      If size == 0, displays "Array empty".
  //      Otherwise, print a message that displays the item
  //      that was just removed.
  //**PROVIDED**
  void Pop() {
    if (m_size == 0) {
      cout << "Array empty" << endl;
      return;
    }

    T removed = m_arr[0];

    T *temp = new T[m_size - 1];
    for (int i = 1; i < m_size; ++i) {
      temp[i - 1] = m_arr[i];
    }
    delete[] m_arr;

    m_arr = temp;
    m_size--;

    cout << "Popped: " << removed << endl;
  }

  //Name: Display
  //Pre:  Displays data from each index in the array
  //Post: None
  //**PROVIDED**
  void Display() {
    if (m_size == 0){
      cout << "Array empty" << endl;
      return;
    }

    cout << "Dynamic Array Elements:" << endl;
    for (int i = 0; i < m_size; ++i) {
      cout << m_arr[i] << " ";
    }
    cout << endl;
  }

private:
  T* m_arr;
  int m_size;
};

int main() {
  DynamicArray<int> my_arr; //Calls constructor, holds cat ID tags for the shelter
  my_arr.Display(); //Displays empty array
  my_arr.Push(101); //Adds cat #101 to array
  my_arr.Display(); //Displays array
  my_arr.Push(205); //Adds cat #205 to array
  my_arr.Push(310); //Adds cat #310 to array
  my_arr.Push(422); //Adds cat #422 to array
  my_arr.Display(); //Displays array
  my_arr.Pop(); //Removes front entry in array (101)
  my_arr.Display(); //Displays array
  my_arr.Pop(); //Removes front entry in array (205)
  my_arr.Pop(); //Removes front entry in array (310)
  my_arr.Display(); //Displays array
  my_arr.Pop(); //Removes front entry in array (422)

  return 0;
}
