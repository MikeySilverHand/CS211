/* ----------------------------------------------

 Your name: michael Hernandez
 Implementation file for the stack class
 Compiler: g++

 ----------------------------------------------- */

#include "vector_stack.h"
using namespace std;

// Constructor must initialize top to be -1 to begin with.
stack::stack()
{ top = -1;
} // no need to initialize the array
// Destructor does not have to do anything since this is a static array
// and it will get destroyed automatically when you leave its scope.

stack::~stack()
{ // nothing to do }
}

// PURPOSE: returns true if stack is empty else false (empty means top is -1)
// Parameters: No argument. Returns Boolean.
bool stack::isEmpty()
{
 if (top == -1)
   return true;
 else
   return false;
}

// PURPOSE: push calls isFull and if true, throws exception.
// Otherwise, adds an element to el after incrementing top.
// Parameters: the element elem to be pushed
void stack::push(el_t elem)
{
  top++;
  myvec.push_back(elem);    
}

//PURPOSE: pop calls isEmpty and if true, throws exception.
//Otherwise, removes an element from el and gives it back.
// Parameters: the popped element elem to be returned by reference
void stack::pop(el_t& elem)
{
  if (isEmpty())
    throw stack::Underflow();
  else
    {
      elem = myvec[top];
      myvec.pop_back();
      top--;
    }
}
// PURPOSE: dislayAll calls isEmpty and if true, displays [ empty ].
// Otherwise, diplays the elements vertically sandwiched between lines of dashes.
void stack::displayAll()
{ 
  if (isEmpty())
    cout << "[ empty ]" << endl;
  else
    {
      for(int i = top; i >= 0; i--)
	cout << myvec[i] << "\n----" << endl;
    }
}
