#include <iostream>
using namespace std;

int main()
{
  char *P;
  char *Q;
  char *temp;

  temp = new char;
  
  P = new char;
  *P = 'A';

  Q = new char;
  *Q = 'B';

  *temp = *P;
  *P = *Q;
  *Q = *temp;
  
  cout << *P << *Q << endl;

  delete P;
  
  P = Q;

  cout << *P << *Q << endl;
  
  return 0;
}
