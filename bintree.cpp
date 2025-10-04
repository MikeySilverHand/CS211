// CS211 Binary Tree file 
// INSTRUCTION: use ** to build a regular binary tree

/* -------------------------------------------------
 Your name: Michael Hernandez
 Client file to create a binary search tree
 Compiler: g++
 -------------------------------------------------- */

// ** include necessary files
#include <iostream>
using namespace std;

// ** Declare tnode here
struct tnode
{
  int elem;
  tnode* Lchild;
  tnode* Rchild;
};

tnode* createNode()
{
  tnode* temp;
  int element;
  
  // ** Get an int and create a new node with it
  cout << "Enter a number: ";
  cin >> element;

  temp = new tnode;
  
  temp -> elem = element;
  
  // Make sure left and right are NULL;
  temp -> Lchild = NULL;
  temp -> Rchild = NULL;
  
  // return the pointer to the node
  return temp;
  
} 
  
int main()
{
  tnode* root = NULL;
  tnode* P;  // to go down the tree
  tnode* N;  // for the new node that is created by createNode
  int rootElem, parentElem1, parentElem2;
 
  cout << "Enter a number: ";
  cin >> rootElem;

  root = new tnode;
  root -> elem = rootElem;
  root -> Lchild = NULL;
  root -> Rchild = NULL;
  
  // ** Get 4 ints from the user
  N = createNode();
  cout << "Added as left child of " << rootElem << endl;
  parentElem1 = N -> elem;
  root -> Lchild = N;
  P = N;

  N = createNode();
  cout << "Added as left child of " << parentElem1 << endl;
  P -> Lchild = N;

  N = createNode();
  cout << "Added as right child of " << rootElem << endl;
  parentElem2 = N -> elem;
  root -> Rchild = N;
  P = N;

  N = createNode();
  cout << "Added as right child of " << parentElem2 << endl;
  P -> Rchild = N;

  
}
