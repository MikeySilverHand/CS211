#include <iostream>
#include "llstack.h"
using namespace std;

//constructor
LLStack::LLStack()
{
  top = NULL;
  count = 0;
}

//destructor
LLStack::~LLStack()
{
  while(top != NULL)
    {
      P = top;
      top = top -> next;
      delete P;
    }
}

//isEmpty function
//Checks to see if the stack is empty
bool LLStack::isEmpty()
{
 if (top == NULL)
   return true;
 else
   return false;
}

//Push function
//adds an element to a new node and top points to it
void LLStack::push(el_t elem)
{
  if(isEmpty())
    {
      top = new Node;
      top -> next = NULL;
    }
  else
    {
      back = top;
      top = new Node;
      top -> next = back;
    }
  
  top -> elem = elem;
    
  count++;
}

//Pop function
//Remoces the element in the newest node that top is pointing at
void LLStack::pop(el_t& elem)
{
  if (isEmpty())
    throw LLStack::Underflow();
  else if(count == 1)
    {
      delete top;
      back = NULL;
      top = NULL;
      count--;
    }
  else
    {	  
      delete top;
      top = back;
      
      count--;
    }
}

//Display all function
//Displays all of the elements inside the linked list stack
void LLStack::displayAll()
{ 
  if (isEmpty())
    cout << "[ empty ]" << endl;
  else
    {
      P = top;
      while(P != NULL)
	{
	  cout << P -> elem << "\n----" << endl;
	  P = P -> next;
	}
    }
}
