// CS211 HW1P1 CS111 Review

// INSTRUCTION:Always look for ** and complete them. Use contr-S to look for them.
// Run sol1.out to see what the output should look like.
// You do not have to do this but you need to know how to send to a file too.

// THE PURPOSE of the HW is for you to combine your knowledge of
// strings, matrices, char conversion, and files.

/* -------------------------------------------------------------
 Your Name: Michael Hernandez
 Compiler: g++
----------------------------------------------------------- */

#include<iostream>
#include<iomanip>
#include<fstream>
#include<string>
using namespace std;

// Purpose of the function: To read names from the porvided text file and put them into the matrix
// Parameters are for: a 3x4 string matrix and the input stream to use
void readNames(string N[3][4], ifstream& fin)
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
void displayNames(string N[3][4])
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
}//end of displayNames


//Create a search function that will allow you to look for a user inputted name inside the matrix and output the indices of where it was located or or the message "name was not found"
//ask for the name in the main and pass to the function
//Purpose of the function: To look for a user inputted name inside the matrix
//Parameters are for: a 3x4 string matrix, the user inputed name and the row and col
void search(string N[3][4], string key)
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

// Purpose of the function: show the longest name
// Parameter are for: a 3x4 matrix
string findLongestName(string N[3][4])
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

int main()
{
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
      readNames(Names, fin);     // reads 
      displayNames(Names);  // displays

      string key;//key variable
      
      //search for name
      cout << "What name would you like to find?: ";
      cin >> key;
      
      search(Names, key);
      
      cout << "What name would you like to find?: ";
      cin >> key;
      
      search(Names, key);
  
      //display the longest name
      cout << findLongestName(Names) << " is the longest name" << endl;
      
      fin.close();
    }
  else
    cout << "File does not exist" << endl;
}

