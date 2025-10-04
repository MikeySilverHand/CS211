#include <iostream>
#include "lqueue.h"
using namespace std;

//constructor, makes sure to set the pointers to NULL and count to 0
lqueue::lqueue()
{
  Front = NULL;
  Rear = NULL;
  count = 0;
}

//destructor, makes sure to leave no junk
lqueue::~lqueue()
{
  el_t junk;
  while(!isEmpty())
    deleteFront(junk);
}

// PURPOSE: returns true if queue is empty else false (empty means front and rear are NULL)
// Parameters: No argument. Returns Boolean.
bool lqueue::isEmpty()
{
 if(count == 0)
   return true;
 else
   return false;
}

// HOW TO CALL: Provide the element to be added as an argument.
// Enters an element at the rear, has 2 if statements for if the queue is empty or not
// if empty then it creates new node and makes both rear and front point to it, else it just points to a new node, rear always points to NULL
void lqueue::addRear(el_t elem)
{
  if(isEmpty())
    {
      Front = new Node;
      Rear = Front;
    }
  else
    {
      Rear -> next = new Node;
      Rear = Rear -> next;
    }

  Rear -> next = NULL;
  Rear -> elem = elem;
  count++;
}

// HOW TO CALL: Gives back the removed element via pass by reference.
// PURPOSE: if empty, throw Underflow
// if not empty, checks for two cases, either it has 1 node that both rear and front point to, if so then it removes the only node and makes them both point to NULL
// if there are more than 1 node then it deletesthe front Node and make it = to front->next
void lqueue::deleteFront(el_t& elem)
{
  if (isEmpty())
    throw lqueue::Underflow();

  elem = Front -> elem;
  
  if(count == 1)
    {
      delete Front;
      Front = NULL;
      Rear = NULL;
    }
  else
    {
      P = Front -> next;
      delete Front;
      Front = P;      
    }
  
  count--;
}

// HOW TO CALL: No argument. Returns nothing.
//PURPOSE: display everything in the queue from front to rear horizontally enclosed in [ ]
//if empty, displays [ empty ]
void lqueue::displayAll()
{
  if (isEmpty())
    cout << "[ empty ]" << endl;
  else
    {
      P = Front;
      cout << "[ ";
      while(P != NULL)
	{
	  cout << P -> elem << " ";
	  P = P -> next;
	}
      cout << " ]" << endl;
    }
}
