/*
  CMSC 202 - Lab 13
  Lab to practice recursion
*/
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

/* Node Struct */
struct Node{
public:
  Node(string f,int p) : m_name(f), m_quant(p), m_next(nullptr) {}
  string m_name; //Data in node, Name of grocery item
  int m_quant; //Data in node, Quantity of grocery item
  Node* m_next; //Pointer to next node
};

/*************************************************
 * Implement sumGroceryList(Node*)                  *
 * Input: Node* -> Linked List                      *
 * Return: The sum of the quantity of items bought  *
 * from the linked list                             *
 * Hint: The doc shares hints for each case         *
 ************************************************/

//&&&&&&&&&&  IMPLEMENT sumGroceryList HERE &&&&&&&&&&&&
int sumGroceryList(Node* curr) {
  // Base case - No more nodes
  if (curr == nullptr)
  {
    return 0;
  }

  // Recursive case 
  // Add the current item's quantity to the sum.
  return curr->m_quant +  sumGroceryList(curr->m_next);

}

/*************************************************
 * Implement deleteNodes(starting node)          *
 * Input: Node* -> Linked List                   *
 * Deallocates all dynamically allocated nodes   *
 ************************************************/
//&&&&&&&&&&  IMPLEMENT deleteNodes HERE &&&&&&&&&&&&
void deleteNodes(Node* curr) {
  // Base case - No more nodes
  if (curr == nullptr)
  {
    return
  }

  // Recursive case
  deleteNodes(curr->m_next);
  delete curr;
}


/*********************************************
 * main()                                    *
 * DO NOT EDIT                               *
 *********************************************/

int main(){
  srand(time(NULL)); //Seeds random number generator
  
  //This part of main creates a new linked list
  //with a random size of 2 to 10 nodes
  //each node will have a random quantity between 0 - 24

  string groceryItems[10] = {"Apples", "Bagels", "Cucumber",
    "Dino nuggets", "Eggs", "Fries", "Grapes", "Ham",
    "Ice cream", "Jello"};

  Node *head = nullptr; //Node pointer to head
  Node *curr = nullptr; //Node pointer to curr

  // Randomly generate size of list (2-10 nodes)
  int len = rand() % 9 + 2;

  // Creates new node based on item 0 and a random quantity 0 - 24
  head = new Node(groceryItems[0], rand() % 25);
  curr = head; //Sets cur to point to head
  cout << "Grocery List: " << endl;
  cout << head->m_name << " (" << head->m_quant << ")";

  // Inserts one node for each in len
  for(int i = 1; i < len; i++) {
    curr->m_next= new Node(groceryItems[i], rand() % 25);
    curr = curr->m_next;
    cout << " -> " << curr->m_name << " (" << curr->m_quant << ")";
  }
  cout << endl;
  
  // Calls sumGroceryList and displays total items bought.
  cout << "\nThe total quantity of items bought is: "
       << sumGroceryList(head) << endl; //Calls the recursive function

  // Calls deleteNodes which deallocates all nodes (like destructor)
  deleteNodes(head);

  return 0;
}
