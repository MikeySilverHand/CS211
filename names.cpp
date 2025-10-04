// CS211 HW2 Implementation File
// THE PURPOSE: Learn to write member functions

/* -------------------------------------------------
 Your name: Michael Hernandez
 Implementation File for HW2 names class
 Compiler: g++
 --------------------------------------------------- */

#include <iostream>
#include <iomanip>
#include "names.h"
using namespace std;

names::names()
{
}

names::~names()
{
}

// Purpose of the function: To read names from the porvided text file and put them into the matrix
// Parameters are for: a 3x4 string matrix and the input stream to use
void names::readNames(string N[3][4], ifstream& fin)
{
  char row, col;//the row and column variable
  string name;//the temp name variable

  while(fin >> row >> col >> name)
    {
      row -= 'a';
      col -= 'a';
      N[row][col] = name;
    }
}

// Purpose of the function: To display all of the names in a 3x4 table
// Parameter are for: a 3x4 string matrix
void names::displayNames(string N[3][4])
{
  cout << setw(10) << left << "" << setw(10) << "a" << setw(10) << "b" << setw(10) << "c" << setw(10) << "d" << endl;//column lines
  for(int row = 0; row < 3; row++)//list the rows and names in a nice table
    {
      cout << setw(10) << left << char(row+97);
      for(int col = 0; col < 4; col++)
        {
          cout << setw(10) << left << N[row][col];
        }
      cout << endl;
    }
}

//Purpose of the function: To look for a user inputted name inside the matrix
//Parameters are for: a 3x4 string matrix, the user inputed name and the row and col
void names::search(string N[3][4], string key)
{
  int row = 0, col = 0;

  //run through all of the rows and columns of the names
  for(int i = 0; i < 3; i++)
    {
      for(int j = 0; j < 4; j++)
        {
          if(N[i][j] == key)//if the name is found in the array then break out of function
            {
              row = i + 1;
              col = j + 1;
              break;
            }
        }
    }

 if(row == 0 && col == 0)
   cout << key << " was not found" << endl;
  else
    cout << key << " is located in row " << char(row+96) << " and column " << char(col+96) << endl;

}

string names::findLongestName(string N[3][4])
{
  int k, l = 0;//the temperary length index and the longest index
  string longest, temp;//longest string variable and temperary name to see if it is longer

  //go through all of the names and see if they are the longest
  for(int row = 0; row < 3; row++)
    {
      for(int col = 0; col < 4; col++)
        {
          temp = N[row][col];

          for(k = 0; temp[k] != '\0'; k++)//keep track of the index till it hits a null character
            ;

          if(k > l)//see if this index is longer than the previous
            {
              l = k;
              longest = N[row][col];
            }

        }
    }
  return longest;
}
