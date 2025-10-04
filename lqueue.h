#include <iostream>
#include <string>

typedef int el_t;

// Node struct with the element inside the node and the next node pointer
struct Node
{
  el_t elem;
  Node* next;
};

// class object
class lqueue
{
  // stuff that people cannot change, which include the count, front and rear node pointers and a temp pointer to traverse
private:
  int count;
  Node* P;
  Node* Front;
  Node* Rear;

  // all of the prototypes
public:

  //constructor, makes sure to set the pointers to NULL and count to 0
  lqueue();
  //destructor, makes sure to leave no junk
  ~lqueue();

  // underflow object, makes sure we are not removing items when the queue is empty
  class Underflow{};
  
  // PURPOSE: returns true if queue is empty else false (empty means front and rear are NULL)
  // Parameters: No argument. Returns Boolean.
  bool isEmpty();
  
  // HOW TO CALL: Provide the element to be added as an argument.
  // Enters an element at the rear, has 2 if statements for if the queue is empty or not
  // if empty then it creates new node and makes both rear and front point to it, else it just points to a new node rear always points to NULL
  void addRear(el_t);
  
  // HOW TO CALL: Gives back the removed element via pass by reference.
  // PURPOSE: if empty, throw Underflow
  // if not empty, checks for two cases, either it has 1 node that both rear and front point to, if so then it removes the only node and makes them both point to NULL
  // if there are more than 1 node then it deletesthe front Node and make it = to front->next
  void deleteFront(el_t& elem);
  
  // HOW TO CALL: No argument. Returns nothing.
  //PURPOSE: display everything in the queue from front to rear horizontally enclosed in [ ]
  //if empty, displays [ empty ]
  void displayAll();  
};
