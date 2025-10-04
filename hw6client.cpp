#include <iostream>
#include "lqueue.h"
using namespace std;

int main()
{
  el_t X;//local variable
  
  //CASE 1
  cout << "\nCASE 1" << endl << endl;

  lqueue L;
  
  //check empty and report the result
  if(L.isEmpty())
    cout << " EMPTY " << endl;
  else
    cout << "The Queue has elements inside of it" << endl;

  //display the queue
  L.displayAll();

  //add 3 integers 1,2,3
  L.addRear(1);
  L.addRear(2);
  L.addRear(3);

  //display the queue again
  L.displayAll();

  //remove twice
  L.deleteFront(X);
  cout << X << endl;
  L.deleteFront(X);
  cout << X << endl;

  //display the queue again
  L.displayAll();

  //check empty again and report the result
   if(L.isEmpty())
    cout << " EMPTY " << endl;
  else
    cout << "The Queue has elements inside of it" << endl;

   //remove again
   L.deleteFront(X);
   cout << X << endl;

   cout << endl << "-----------------------------------------------------" << endl << endl; 
   
   //CASE 2
  cout << "CASE 2" << endl << endl;
   
   lqueue L2;

   //display the queue which is empty
   L2.displayAll();

   //immediately try to remove
   try{
     L2.deleteFront(X);
   }
   catch(lqueue::Underflow){
     cout << "Underflow" << endl;
   } 

   cout << endl << "-----------------------------------------------------" << endl << endl;
   
   //CASE 3
   cout << "CASE 3" << endl << endl;
   
   lqueue L3;
   
   //Display the queue which is empty 
   L3.displayAll();

   //Try to delete front 
    try{
     L3.deleteFront(X);
   }
   catch(lqueue::Underflow){
     cout << "Underflow" << endl;
   }

   //Check if it is empty 
    if(L3.isEmpty())
      cout << " EMPTY " << endl;
    else
      cout << "The Queue has elements inside of it" << endl;

   //Add an integer 1 
    L3.addRear(1);

   //Check if it is empty 
    if(L3.isEmpty())
      cout << " EMPTY " << endl;
    else
      cout << "The Queue has elements inside of it" << endl;

   //Display all 
    L3.displayAll();

   //Add an integer 2,3,4 
    L3.addRear(2);
    L3.addRear(3);
    L3.addRear(4);

   //Display all 
    L3.displayAll();

   //Check if it is empty 
    if(L3.isEmpty())
      cout << " EMPTY " << endl;
    else
      cout << "The Queue has elements inside of it" << endl;

   //Remove thrice and check the elements 
    L3.deleteFront(X);
    cout << X << endl;
    L3.deleteFront(X);
    cout << X << endl;
    L3.deleteFront(X);
    cout << X << endl;

   //Check if Empty 
    if(L3.isEmpty())
      cout << " EMPTY " << endl;
    else
      cout << "The Queue has elements inside of it" << endl;

   //Display all 
    L3.displayAll();

   //Remove then check tbe element 
    L3.deleteFront(X);
    cout << X << endl;

   //Check if Empty 
    if(L3.isEmpty())
      cout << " EMPTY " << endl;
    else
      cout << "The Queue has elements inside of it" << endl;

   //Display all 
    L3.displayAll();
   
   //Try to delete front 
    try{
      L2.deleteFront(X);
    }
    catch(lqueue::Underflow){
      cout << "Underflow" << endl;
    }  

    cout << endl << "-----------------------------------------------------" << endl << endl;
    
  return 0;
}
