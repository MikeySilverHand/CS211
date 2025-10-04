#include <string>
using namespace std;

//node for all of the student's information
struct student
{
  string SSN;
  string fName;
  string lName;
  string major;
};

// Node struct with the element inside the node and the next node pointer
struct Node
{
  student stu;
  Node* next;
};

// class object
class final_lab
{

private:
  int count;
  Node* front;// this is for the front node 
  Node* rear;// this is for the rear node
  Node* P;//this is for the temp pointer

  // all of the prototypes
public:

  final_lab();
  //destructor, makes sure to leave no junk
  ~final_lab();

  // underflow object, makes sure we are not removing items when the queue is empty
  class Underflow{};
  
  // PURPOSE: returns true if linked list is empty else false
  // Parameters: No argument. Returns Boolean.
  bool isEmpty();

  //Purpose: to add a node into the correct order
  //parameters: the new struct array that the user wants to add
  void add(Node*);

  //PURPOSE: to remove any node that the user wishes
  //PARAMETERS: the string for SSN
  void remove(string);
  
  // HOW TO CALL: No argument. Returns nothing.
  //PURPOSE: display everything in the linked list in alphabetacal
  //if empty, displays [ empty ]
  void displayAll();  
};
