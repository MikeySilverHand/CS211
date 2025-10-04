// CS211 Yoshii Debugging Lab - with a string array

// The Lab Instructor will first demonstrate how he debugs this program

//INSTRUCTION:
// Compile and run this program to remove all errors
// and you MUST add a comment next to each line you changed!!!
// Always add things where you see **

// Your Name: Michael Hernandez

#include<iostream>
#include<string>
using namespace std;

// gets data from the user to fill S with student names
void getData(string S[], int size)
{  for (int i = 0; i < size ; i++)
    {
      cout << "Enter student name: ";
      cin >> S[i];
    }
}//end of function

// displays S in reverse order
void showData(string S[], int size)
{ 
  for (int i = size ; i >= 0 ; i--)//Made it greater than or equal
    {
      cout << S[i] << endl;//l
    }
}//end of function

// searches through S looking for name and return its location or -1
// if not found
int search(string S[], int size, string name)
{
  int num;//new variable to return
  for (int i = size-1 ; i >= 0 ; i--)//equal to 0
    {
      if (S[i] == name)
	num = i;//made it equal to new variable
    }
  return num;//moved it out of loop and made a new variable
}//end of function

int main()
{
  string StuList[5]; // up tp 5 students can be stored
  int i;  // the search result

  getData(StuList, 5);
  cout << "Here it is in reverse order";
  showData(StuList, 5);

  i = search(StuList, 5, "Mary"); // look for Mary
  if (i > -1) 
    cout << "Mary found in slot " << i+1 << endl;//changed the cout and made it so that it shows a sot easy for user to see 
  else
    cout << "Mary was not found." << endl;

}//end of main
