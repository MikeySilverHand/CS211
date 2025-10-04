#include <iostream>
#include <string>

typedef char el_t;
const int MAX = 4;

class queue
{
private:
  el_t el[MAX];
  int front, rear, count;
  
public:
  queue();
  ~queue();

  class Overflow{};
  class Underflow{};
  
  // HOW TO CALL: No argument. Returns Boolean.
  // PURPOSE: returns true if queue is empty, otherwise false
  bool isEmpty();
  
  // HOW TO CALL: No argument. Returns Boolean.
  // PURPOSE: returns true if queue is full, otherwise false
  bool isFull();
  
  // HOW TO CALL: Provide the element to be added as an argument.
  // PURPOSE: if full, throw Overflow
  // if not full, enters an element at the rear
  void add(el_t);
  
  // HOW TO CALL: Gives back the removed element via pass by reference.
  // PURPOSE: if empty, throw Underflow
  // if not empty, removes the front element to give it back via pass by reference
  void remove(el_t&);
  
  // HOW TO CALL: No argument. Returns nothing.
  //PURPOSE: display everything in the queue from front to rear horizontally enclosed in []
  //if empty, displays [ empty ]
  void displayAll();  
};
