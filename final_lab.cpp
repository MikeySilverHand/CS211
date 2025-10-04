#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
#include "final_lab.h"
using namespace std;

//constructor, makes sure to set the pointers to NULL and count to 0
final_lab::final_lab()
{
  front = NULL;
  rear = NULL;
  count = 0;
}

//destructor, makes sure to leave no junk
final_lab::~final_lab()
{
  Node* P;
  P = front;
  while(!isEmpty())
    {
      front = front -> next;
      delete P;
      P = front;
    }
  rear = NULL;
}

// PURPOSE: returns true if queue is empty else false (empty means front and rear are NULL)
// Parameters: No argument. Returns Boolean.
bool final_lab::isEmpty()
{
 if(front == NULL)
   return true;
 else
   return false;
}

//Purpose: to add a node into the correct order
//parameters: the new struct array that the user wants to add
void final_lab::add(Node* T)
{
  int result;
  Node* P;
  
  if(front == NULL)
    {
      front = T;
      rear = front;
      front -> next = NULL;
    }
  else
    {
      P = front;
      
      if(T -> stu.lName < front -> stu.lName)
	{
	  T -> next = front;
	  front = T;
	  return;
	}
      else if(T -> stu.lName == front -> stu.lName)
	{	  
	  if(T -> stu.fName < front -> stu.fName)
	    {
	      T -> next = front;
	      front = T;
	      return;
	    }
	}	     
      while(P -> next != NULL)
	{	 	  
	  if(T -> stu.lName < P -> next -> stu.lName)
	    {
	      T -> next = P -> next;
	      P -> next = T;
	      return;
	    }
	  else if(T -> stu.lName == P -> next -> stu.lName)
	    {
	      if(T -> stu.fName < P -> next -> stu.fName)
		{
		  T -> next = P -> next;
		  P -> next = T;
		  return;
		}
	    }
	  P = P -> next;
	}
      rear -> next = T;
      rear = T;
      rear -> next = NULL;
    }
}

//PURPOSE: to remove any node that the user wishes
//PARAMETERS: the string for SSN
void final_lab::remove(string s)
{
  if(isEmpty())
    {
      throw final_lab::Underflow();
      return;
    }
  else
    {
       Node* P;
       Node* T;

       P = front;
       T = front;
       
       while(P != NULL && P -> stu.SSN != s)
	 P = P -> next;
       
       if(P == NULL)
	 {
	   cout << "\tInvalid SSN has been entered." << endl << endl;
	   return;
	 }
       else if(P == front)
	 {
	   cout << "\t" << front -> stu.fName << " " << front -> stu.lName; 
	   P = front -> next;
	   delete front;
	   front = P;
	   
	   if(isEmpty())	  	    
	     rear = NULL;	 
	 }
       else
	 {
	   while(T -> next != P)
	     T = T -> next;
	   
	   if(P == rear)
	    {
	      cout << "\t" << rear -> stu.fName << " " << rear -> stu.lName;
	      delete rear;
	      rear = T;
	      P = T;
	      rear -> next = NULL;
	    }
	   else if(P != NULL)
	     {
	       cout << "\t" << P -> stu.fName << " " << P -> stu.lName;
	       T -> next = P -> next;
	       delete P;
	       P = T;
	     }
	 }
       cout << " has been successfully removed." << endl << endl;
    }
}

// HOW TO CALL: No argument. Returns nothing.
//PURPOSE: display everything in the linked list in alphabetical order
//if empty, displays [ empty ]
void final_lab::displayAll()
{
  int width;
  int max = 20;
  
  if (isEmpty())
    cout << "[ empty ]" << endl;
  else
    {
      P = front;

      while(P != NULL)
	{
	  width = P -> stu.lName.length();
	  width = max - width;
	  cout << P -> stu.lName << "," << setw(width) << left << P -> stu.fName << setw(max) << left << P -> stu.SSN << P -> stu.major << endl;
	  P = P -> next;
	}

    }
  cout << endl;
}
