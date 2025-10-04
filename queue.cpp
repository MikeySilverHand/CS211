#include <iostream>
#include "queue.h"
using namespace std;

queue::queue()
{
  front = 0;
  rear = -1;
  count = 0;
}

queue::~queue()
{
}

// PURPOSE: returns true if stack is empty else false (empty means top is -1)
// Parameters: No argument. Returns Boolean.
bool queue::isEmpty()
{
 if(count == 0)
   return true;
 else
   return false;
}

//PURPOSE: isFull checks top and returns true if full, else false (full means top isMAX-1)
// Parameters: No argument. Returns Boolean.
bool queue::isFull()
{
  if(count == MAX-1)
    return true;
  else
    return false;
}

// HOW TO CALL: Provide the element to be added as an argument.
// PURPOSE: if full, throw Overflow
// if not full, enters an element at the rear
void queue::add(el_t elem)
{
  if(isFull())
    throw queue::Overflow();
  else
    {
      count++;
      rear = (rear+1) % MAX;
      el[rear] = elem;
    }
}

// HOW TO CALL: Gives back the removed element via pass by reference.
// PURPOSE: if empty, throw Underflow
// if not empty, removes the front element to give it back via pass by reference
void queue::remove(el_t& elem)
{
  if (isEmpty())
    throw queue::Underflow();
  else if(front == rear)
    {
      elem = el[front];
      front = 0;
      rear = -1;
      count --;
    }
  else
    {
      count++;
      elem = el[front];
      front = (front+1) % MAX;
    }
}

// HOW TO CALL: No argument. Returns nothing.
//PURPOSE: display everything in the queue from front to rear horizontally enclosed in [ \
]
//if empty, displays [ empty ]
void queue::displayAll()
{
  int i;
  if (isEmpty())
    cout << "[ empty ]" << endl;
  else
    {
      i = front;
      cout << "[ ";
      while(i != rear)
	{
	  cout << el[i] << " ";
	  i = (i+1) % MAX;
	}
      cout << el[rear] << " ]" << endl;
    }
}
