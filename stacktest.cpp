// CS211 HW3 Tester client for the stack class
// INSTRUCTION: Must test each member function with do-while menu-switch and output
// easy to understand results

/* ----------------------------------------------------

 Your name: Michael Hernandez
 Test client file for HW3 to test the stack class
 Compiler: g++

 ------------------------------------------------- */
#include <iostream>
#include "stack.h"
using namespace std;

//this function checks to see if the element pushed is valid and makes sure that it is also balanced
void stack::balance(el_t e, int& top, el_t s[], int& symbol)
{
  if(e == '{' || e == '(' || e == '[')
    {
      top++;
      symbol++;
      s[symbol] = e;
      stack::push(e);
    }
  else if(e == '}')
    {
      if(s[symbol] != '{')
	{
	  throw 0;
	}
      symbol--;
    }
  else if(e == ')')
    {
      if(s[symbol] != '(')
	{
	  throw 0;
	}
      symbol--;
    }
  else if(e == ']')
    {
      if(s[symbol] != '[')
	{
	  throw 0;
	}
      symbol--;
    }
  else
    {
      stack::push(e);
      top++;
    }
}

// The driver to test every member function 
int main()
{
  stack s;//stack
  el_t elem, sym[MAX]; //element that user wants to push or pop and a character array for the symbols
  string pfe;//For when a user inputs a whole expression
  int answer, top = -1, symbol = -1;// user menu choice and two counter

  do {

    try
      {
	cout << endl << " ---------- MENU --------- " << endl;
	cout << "1 call pop" << endl;
	cout << "2 call push" << endl; 
	cout << "3 call isEmpty" << endl;
	cout << "4 call isFull" << endl;
	cout << "5 call displayAll" << endl;
	cout << "6 call balance" << endl;
	cout << "0 to quit" << endl;
	cout << endl << "Enter here: ";
	cin >> answer;

	cout << endl;
	
	//check the users input
	switch (answer)
	  {
	  case 1:
	    if(top != -1)
	      top--;
	    s.pop(elem);
	    break;
	  case 2:
	    cout << "Enter something to push: ";
	    cin >> elem;
	    try{
	      s.balance(elem, top, sym, symbol);
	    }catch(int error){
	      cout << "Unbalanced" << endl;
	    }
	    break;
	  case 3:
	    if(s.isEmpty())
	      cout << "[ Empty ]" << endl;
	    else
	      cout << "[ Not empty ]" << endl;
	    break;
	  case 4:
	     if(s.isFull())
	       cout << "[ Full ]" << endl;
            else
              cout << "[ Not full ]" << endl;
            break;
	  case 5:
	    cout << endl;
	    s.displayAll();
	    break;
	  case 6:
	    for(int i = top; i >= 0; i--)
	      s.pop(elem);
	    top = -1;
	    cout << "Enter an expression: ";
            cin >> pfe;
	    cout << endl;
            try{
	      for(int i = 0; i < pfe.length(); i++)
		s.balance(pfe[i], top, sym, symbol);
	      cout << "[ Balanced ]" << endl;
            }catch(int error){
              cout << "[ Unbalanced ]" << endl;
            }
	     for(int i = top; i >= 0; i--)
	       s.pop(elem);
	     top = -1;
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
    catch(stack::Overflow){
      cerr << "[ Overflow ]" << endl;
    }
  } while ( answer != 0);

}
