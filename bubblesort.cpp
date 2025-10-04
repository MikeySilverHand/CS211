// Your name: Michael Hernandez
#include<iostream>
using namespace std;

void swap(int L[], int loc1, int loc2)
{
 // ** swap two locations in L
  int temp;

  temp = L[loc1];
  L[loc1] = L[loc2];
  L[loc2] = temp;
}

void bubblesort(int L[], int N)
{
  // ** complete based on purple lines from the Notes
  // ** You must display the pass number and the last slot # for the section
  // at the start of each pass
  bool flag = true;
  
  for (int pass = 1; (pass <= N) && (flag ==true) ; pass++)
    {
      flag = false;

      int Xm = N-pass; // the last slot for the pass
      
      cout << pass << " " << Xm << endl;

      for (int i = 1; i <= Xm; i++)
	if (L[i-1] > L[i])
	  {
	    swap(L, i-1, i);
	    flag = true;
	  }
    }
}

int main()
{
  int myElements[10];
  int size;
  
  cout << "How many elements? (<=10): ";
  cin >> size;
  
  for (int i = 0; i < size; i++)
    {
      cout << "Element " << i+1 << ": ";
      cin >> myElements[i];
      
    }
  
  bubblesort(myElements, size);
  
  cout << "Sorted List" << endl;
  for (int i = 0; i < size; i++)
    {
      cout << myElements[i] << " ";
    }
  
  cout << endl;

  return 0;
}
