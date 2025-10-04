#include <iostream>
#include "movie.h"
using namespace std;

int main()
{
  const int SIZE = 3;
  movie movi;
  movie mov[SIZE];
  double avg;
  
  cout << "You will have to enter the information for 3 different movies." << endl << endl;

  movi.getmovie(mov, SIZE);
  avg = movi.average(mov, SIZE);
  movi.display(mov, avg, SIZE);
  
  return 0;
}
