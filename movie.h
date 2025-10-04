#include <string>
using namespace std;

class movie
{
 private:
  string name;
  string year;
  double rating;
  string genre;
  
 public:
  movie();
  ~movie();
  
  void getmovie(movie mov[], const int);
  double average(const movie mov[], const int);
  void display(const movie mov[], const double, const int);
};
  
