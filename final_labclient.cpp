#include <iostream>
#include <string>
#include "final_lab.h"
using namespace std;

// The driver to test every member function 
int main()
{
  final_lab f;//class
  Node* P;// pointer for user inputs
  student stu;//struct array that user wants to add 
  int answer;// user menu choice and two counter
  string s; // this is for the SSN

  do {

    try
      {
	cout << endl << "-----------------------------------------------" << endl;
	cout << "1. Add a new student" << endl;
	cout << "2. Remove a student" << endl; 
	cout << "3. Show all the students" << endl;
	cout << "4. Quit the program" << endl;
	cout << endl << "Enter your choice => ";
	cin >> answer;
	
	//check the users input
	switch (answer)
	  {
	  case 1:
	    P = new Node;
	    cout << "\tEnter the SSN: ";
	    cin >> P -> stu.SSN;
	    cout << "\tEnter the name: ";
            cin >> P -> stu.fName;
	    cin.ignore();//ignore the space
	    cin >> P -> stu.lName;
	    cin.ignore();
	    cout << "\tEnter the major: ";
            getline(cin, P -> stu.major);
	    f.add(P);
	    break;
	  case 2:
	    cout << "\tEnter the SSN: ";
            cin >> s;
	    f.remove(s);
	    break;
	  case 3:
	    f.displayAll();
	    break;
	  case 4:
	    break;
	  default: cout << "[ bad choice ]" << endl;
	  }
      }
    //catches here to display error message but do not exit
    catch(final_lab::Underflow){
      cerr << "[ Underflow ]" << endl;
    }
  }while(answer != 4);
}
