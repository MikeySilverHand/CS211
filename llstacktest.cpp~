// CS211 HW3 Tester client for the stack class
// INSTRUCTION: Must test each member function with do-while menu-switch and output
// easy to understand results

/* ----------------------------------------------------

 Your name: Michael Hernandez
 Test client file for HW3 to test the stack class
 Compiler: g++

 ------------------------------------------------- */
#include <iostream>
#include "vector_stack.h"
using namespace std;

// The driver to test every member function 
int main()
{
  stack s;//stack
  el_t elem; //element that user wants to push or pop and a character array for the symbols
  int answer;// user menu choice and two counter

  do {

    try
      {
	cout << endl << " ---------- MENU --------- " << endl;
	cout << "1 call pop" << endl;
	cout << "2 call push" << endl; 
	cout << "3 call isEmpty" << endl;
	cout << "4 call displayAll" << endl;
	cout << "0 to quit" << endl;
	cout << endl << "Enter here: ";
	cin >> answer;

	cout << endl;
	
	//check the users input
	switch (answer)
	  {
	  case 1:
	    s.pop(elem);
	    break;
	  case 2:
	    cout << "Enter something to push: ";
	    cin >> elem;
	    s.push(elem);
	    break;
	  case 3:
	    if(s.isEmpty())
	      cout << "[ Empty ]" << endl;
	    else
	      cout << "[ Not empty ]" << endl;
	    break;
	  case 4:
	    cout << endl;
	    s.displayAll();
	    break;
	  case 0:
	    break;
	  default: cout << "[ bad choice ]" << endl;
	  }
      }
    //catches here to display error message but do not exit
    catch(stack::Underflow){
      cerr << "[ Underflow ]" << endl;
    }
  }while(answer != 0);
}
