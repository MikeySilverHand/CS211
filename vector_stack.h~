// CS211 HW3 Header file for the stack class
// INSTRUCTION: Use the purple lines from the notes to complete this file
// PURPOSE: learn the concept of a stack and be able to implement it

/* ------------------------------------------------
 Your name: Michael Hernandez
 Header file for the stack class
 Compiler: g++
 --------------------------------------------------- */

// ** first include appropriate files
#include <string>
#include <iostream>

// ** declare 2 aliases
const int MAX = 15; //Max
typedef char el_t; //Character type def


class stack
{
private: // data members 
  el_t el[MAX]; // el is an array with slots 0 .. MAX-1
  int top; // the array index to the top element
  
public:  // for the client to use
  // do not forget the exception classes!
  // no need to do topElem and clearIt
  // Exception Classes that the client can throw
  class Overflow{};
  class Underflow{};
  // Constructor
  stack();
  
  // Destructor
  ~stack();
  
  // HOW TO CALL: No argument. Returns Boolean.
  // PURPOSE: returns true if stack is empty else false
  bool isEmpty ();
  
  // HOW TO CALL: No argument. Returns Boolean.
  // PURPOSE: returns true if stack is full else false
  bool isFull ();
  
  // HOW TO CALL: Provide the element to be pushed as an argument.
  // PURPOSE: if full, calls an emergency exit routine
  // if not full, enters an element at the top
  void push (el_t);
  
  // HOW TO CALL: Gives back the removed element via pass by reference.
  // PURPOSE: if empty calls an emergency exit routine
  // if not empty, removes an element from the top
  void pop (el_t&);
 
  //Inter1* Give topElem's prototype here
  //HOW TO CALL: No arguement. Outputs data
  //PURPOSE: dislayAll calls isEmpty and if true, displays [ empty ].
  void displayAll();
  
  bool isValid(char);

  double isOperand(char);

  double doMath(char, double, double);

  void translate(int);
  
  void postfixexpression(std::string, double&);

  void balance(el_t, int&, el_t s[], int&);
};
