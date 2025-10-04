#include <iostream>
#include <string>
using namespace std;

typedef char el_t;

struct Node
{
el_t elem;
Node* next;
};
  
class LLStack
{
private:
  Node* top;
  Node* front;
  Node* back;
  Node* P;
  
public:
  class Underflow{};
  
  LLStack();
  ~LLStack();

  bool isEmpty();
  void push(el_t);
  void pop(el_t&);
  void displayAll();
};
