// CS211 Yoshii File+Strings+Matrix Lab

// INSTRUCTION:
// Complete based on ** comments -- do not delete the comments
// Test thoroughly using a different input file.

// Your name: Michael Hernandez

#include<iostream>
#include<fstream>
#include<string>
using namespace std;

// ** write readNames here to read in names.txt into the matrix
void readNames(string M[3][4])
{
  ifstream fin;  // ** create a stream fin here
  int row, col;//row and column numbers
  string name;
  fin.open("names.txt");// ** open the file names.txt here
  // read 12 strings into a 3x4 matrix as follows:
  while(fin >> row >> col >> name)
    M[row][col] = name;
    /*
  for (int row = 0; row <= 2; row ++)
    {
      for (int col = 0; col <= 3; col++)
	// read a string using fin
	// put the string into M[row][col]
	{
	  fin >> num1;
	  fin >> num;
	  fin >> M[row][col];
	}
    }
    */
  fin.close();// ** close the file 
}// end of function

// ** write displayNames here to display what is in the matrix
// making sure it is easy to read and understand
void displayNames(string M[3][4])
{
    for (int row = 0; row <= 2; row ++)
      {
	cout << "row" << row << " ";
	for (int col = 0; col <= 3; col++)
        // ** cout from M[row][col]
        // ** do endl after each row
	  {
	    cout << M[row][col] << " ";    
	  }
	cout << endl;
      }
}// end of function

// The driver to read and display the matrix
int main()
{ 
  string myNames[3][4];  
  readNames(myNames);
  displayNames(myNames);
}

