#include <iostream>
#include <string>
using namespace std;

int main()
{
  int *P;
  cout << "1" << endl;
  P = new int;
  cout << "2" << endl;
  *P = 3;
  cout << "3" << endl;
  delete P; // P’s cell is gone!
  cout << "4" << endl;
  //  cout << *P << endl;
  cout << "5" << endl;
  *P = 5;
  cout << "6" << endl;

  return 0;
}
