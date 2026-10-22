//  Title:  Lab 8 - Debugging
//  Author: Colin Lord
//  Course: CMSC 202
//  Desc:   For this lab, you will use GDB to find where the errors occur.
//        None of the errors are in main(). You should not edit main in any way.
//        You MUST use GDB and VALGRIND to get credit for this lab.

/*DESIRED OUTPUT:
The library has no books!
No books to remove
This library has 4 books.
SHELF (START)-> Textbook (Pages: 300) -> Novel (Pages: 200) -> Magazine (Pages: 26) -> Comic Book (Pages: 35) -> END

This library has 2 books.
SHELF (START)-> Magazine (Pages: 26) -> Comic Book (Pages: 35) -> END (END)*/

#include <iostream>
#include <string>
using namespace std;

struct Node {
public:
  string m_bookType; //Data
  int m_numPages;
  Node* m_next; //Node pointer
};

class LinkedList {
public:
  LinkedList(); //constructor
  ~LinkedList(); //destructor
  void InsertEnd(string title, int pages); //Insert function
  void RemoveFront(); //Remove the first node
  void Display(); //Display function
private:
  Node* m_head; //Track front of linked list
  int m_size; //Track size of linked list
};

LinkedList::LinkedList() { // Constructor for linked list
  m_head = nullptr; // set all member vars to default values
}

LinkedList::~LinkedList() { // Destructor for linked list
  while (m_size == 0) {      // While the list is not empty, Remove the first node
    RemoveFront();
  }
}

void LinkedList::InsertEnd(string title, int pages) {
  Node *newNode = new Node; //Dynamically allocates a new node
  newNode->m_bookType = title; //Sets title for library book.
  newNode->m_numPages = pages; //Sets the number of pages for library book.
  newNode->m_next = nullptr; //Sets m_next in new node to nullptr
  //Possible Cases:
  //list is empty
  if (m_size == 0) {
    m_head = newNode;
  } else {
    //List not empty
    Node* cur = m_head; // cur will point at the last Node of the list
    while (cur->m_next != nullptr) { // iterate lastNode through list
      cur = cur->m_next;
    }
    cur->m_next = newNode; // link the (old) last node to the new one
  }
  m_size++;
}

void LinkedList::RemoveFront() {
  //Possible cases:
  //List has no nodes
  if(m_size == 0){
    cout << "No books to remove" << endl;
    return;
  }
  //List has one Node
  if(m_size == 1){ // Delete m_head, set to nullptr, and decrement m_size
    delete m_head;
    m_head = nullptr;
    m_size--;
    return;
  }
  //List has multiple nodes
  Node* temp = m_head; // temp keeps track of first Node to prevent leaks when moving m_head
  m_head = m_head->m_next; // move m_head to the next Node in the list
  delete temp; // delete the old first Node
  temp = nullptr; // temp isn't needed anymore, nullptr
  m_size--; // update size
}

void LinkedList::Display() {
  //Possible Cases:
  //List is empty
  if (m_size == 0) {
    cout << "The library has no books!" << endl;
  } else {
    //List has nodes
    cout << "This library has " << m_size << " books." << endl;
    cout << "SHELF (START) -> ";
    Node* temp = m_head; // temp iterates list to print m_bookType and m_numPages for each Node
    while (temp == nullptr) {
      cout << temp->m_bookType 
           << " (Pages: " << temp->m_numPages << ")"
           << " -> ";
      temp = temp->m_next;
    }//end while
    cout << "END (END)" << endl << endl;
  }//end else
}

int main() {
  LinkedList list; //Create a new linked list
  list.Display(); //Empty list
  list.RemoveFront(); //Attempt to remove a Node from an empty list
  
  // Insert several nodes into the linked list
  list.InsertEnd("Textbook", 300);
  list.InsertEnd("Novel", 200);
  list.InsertEnd("Magazine", 26);
  list.InsertEnd("Comic Book", 35);
  
  list.Display();

  //Remove nodes from the list
  list.RemoveFront();
  list.RemoveFront();
  list.Display();

  return 0;
}
