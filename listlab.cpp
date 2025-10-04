#include <iostream>
using namespace std;

//typsdef for el_t to change
typedef int el_t;

//Create the node
struct Node
{
  el_t Elem;
  Node *Next;
};

int main()
{
Node *P; //The Node pointer P
Node *Q; //The node pointer Q
 
P = new Node; //Making a new node
 
Q = P; //Pointing Q to the same node as P
 
P->Next = NULL; //Making the last thing NULL
 
P->Elem = 7; //Making the element in the node 7
 
Q = P->Next; //Making Q the rear and point to the last node
 
delete Q; //Deletes the new node 
}
