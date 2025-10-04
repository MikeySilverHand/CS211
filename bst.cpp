// CS211 HW7 Binary Search Tree file 
// INSTRUCTION: create a binary search tree and traverse it

/* -------------------------------------------------
 Your name: Michael Hernandez
 Client file to create a binary search tree
 Compiler: g++
 -------------------------------------------------- */

// ** include necessary files
#include <iostream>
using namespace std;

//tnode declaration
struct tnode
{
  int elem;
  tnode* Lchild;
  tnode* Rchild;
};

// displays elements in IN-ORDER (should come out sorted) using recursion
void traverse(tnode* V)
{
  //Check to see if the current node is Null
  if(V == NULL)
    return;

  //Traverse the left subtree
  traverse(V -> Lchild);

  //cout the element in the tree
  cout << V -> elem << " ";

  //traverse the right subtree
  traverse(V -> Rchild);
}

//creates the a new tnode whenever the user wants
tnode* createNode()
{
  tnode* temp;
  int element;

  // Get an int and create a new node with it
  cout << "Enter a number: ";
  cin >> element;
  
  temp = new tnode;

  temp -> elem = element;
  temp -> Lchild = NULL;
  temp -> Rchild = NULL;
  
  // return the pointer to the node
  return temp;
}

int main()
{
  tnode* root = NULL; // no tree yet
  tnode* P;  // for going down the tree
  tnode* N;  // for the new node
  int element; //the users element
  string answer; //if the user wants to continue

  // Set up the root with a new node
  cout << "First the root...\nEnter a number: ";
  cin >> element;

  root = new tnode;
  root -> elem = element;
  root -> Lchild = NULL;
  root -> Rchild = NULL;

  cout << endl;
  
  //while the user wants to continue
  do
    {
      N = createNode();// create the node

      P = root;

      //See if it is less than the root and make sure that if it is less/greater its l/rchild isn't null
       while (true)
	 {
	   if (N -> elem < P -> elem)
	     {
	     // Go left
	     if (P -> Lchild == NULL)
	       {
		 P -> Lchild = N; // Add to the left
		 cout << "add to left of " << P -> elem << endl;
		 break;
	       }
	     else 
	       P = P -> Lchild; // Keep going left	     
	     }
	   else
	     {
	       // Go right
	       if (P -> Rchild == NULL)
		 {
		   P -> Rchild = N; // Add to the right
		   cout << "add to right of " << P -> elem << endl;
		   break;
		 }
	       else 
		 P = P -> Rchild; // Keep going right	     
	     }
	 }             
      
       cout << "Continue? ";
       cin >> answer;
      
    }while(answer == "y" || answer == "Y" || answer == "yes" || answer == "Yes" || answer == "YES");

  //Output the binary tree in sorted order
  cout << "In the sorted order..." << endl;
  traverse(root);

  cout << endl;

  return 0;
}
