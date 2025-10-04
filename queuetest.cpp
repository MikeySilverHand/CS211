// CS211 HW4 Tester client for the queue class
// INSTRUCTION: Must test each member function with do-while menu-switch and output
// easy to understand results

/* -----------------------------------------------------
 Your name: **
 Test client for the queue class
 Compiler: g++
 ------------------------------------------------------- */

#include <iostream>
#include "queue.h"
using namespace std;

int main()
{
  queue q; //the queue object
  int answer;   // user menu choice
  el_t elem; //elements the user inputs

  do {

    try
      {
	cout << " ---------- MENU --------- " << endl;
	cout << "1 call remove" << endl;
	cout << "2 call add" << endl; 
	cout << "3 call isEmpty" << endl;
	cout << "4 call isFull" << endl;
	cout << "5 call displayAll" << endl;
	cout << "0 to quit" << endl;
	cout << " ------------------------- " << endl;
	
	cin >> answer;
	
	switch (answer)
	  {
	  case 0:
	    cout << "Exciting program." << endl;
	    break;
	  case 1:	    
	    q.remove(elem);
	    break;
	  case 2:
	    cout << "Enter an element: ";
	    cin >> elem;
	    q.add(elem);
	    break;
	  case 3:
	    if(q.isEmpty())
	      cout << "The queue is empty." << endl;
	    else
	      cout << "The queue is not empty." << endl;
	    break;
	  case 4:
	    if(q.isFull())
	      cout << "The queue is full." << endl;
	    else
	      cout << "The queue is not full." << endl;
	    break;
	  case 5:
	    q.displayAll();
	    break;
	  default: cout << "bad choice" << endl;
	  }

      }
    // ** catches here to display error message but do not exit
    catch(queue::Underflow){
      cerr << "Error has occurred: Nothing in the queue to remove." << endl;
    }
    catch(queue::Overflow){
      cerr << "Error has occurred: Not enough space to add to queue." << endl;
    }
    } while ( answer != 0);

}

