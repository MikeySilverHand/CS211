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

void selectsort(int L[], int N)
{
  // ** complete based on purple lines from the notes
  // You must display the pass# and the last slot of the section
  // at the start of each path
  for (int pass = 0; pass < N; pass++)
    {
      int currentLargest = 0;
      int Xm = N-pass-1; // Xm is the last slot of the remaining elements
      
      for (int i = 1; i <= Xm; i++) // go through remaining elements
	{
	  if (L[currentLargest] < L[i])
	    currentLargest = i;

	  swap(L, currentLargest, Xm); // swap the largest with the end element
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
  
  // ** call selection sort here with myElements and size
  selectsort(myElements, size);
  
  cout << "Sorted List" << endl;
  
  for (int i = 0; i < size; i++)
    {
      cout << myElements[i] << " ";
    }
  
  cout << endl;
}
