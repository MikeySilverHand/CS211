// CS211 HW2 Client
// INSTRUCTION: Always look for ** and complete them and pay attention to what
// are #included
// THE PURPOSE: Learn to write a client

/* -----------------------------------------------
 Your name: Michael Hernandez
 Client File for HW2 using the names class
 Compiler: g++

 Program Description: The Client FIle to use the 
functions in the inplemtation file.

 ---------------------------------------------------- */

#include<iostream>
#include<fstream>
#include<string>
#include "names.h"
using namespace std;


int main()
{
  names n;
  string Names[3][4];  // matrix of names
  //initialization of all slots as blank strings
  for(int row = 0; row < 3; row++)
    {
      for(int col = 0; col < 4; col++)
        {
          Names[row][col] = "";
        }
    }

  string fname;// the input file name

  //find the file input
  cout << "Enter the input file name: ";
  cin >> fname;

  ifstream fin;//created the stream fin to the file and opened it
  fin.open(fname);
  if(fin)
    {
      n.readNames(Names, fin);     // reads
      n.displayNames(Names);  // displays

      string key;//key variable

      //search for name
      cout << "What name would you like to find?: ";
      cin >> key;

      n.search(Names, key);

      cout << "What name would you like to find?: ";
      cin >> key;

      n.search(Names, key);
      
      //display the longest name
      cout << n.findLongestName(Names) << " is the longest name" << endl;

      fin.close();
    }
  else
    cout << "File does not exist" << endl;

  return 0;
}
