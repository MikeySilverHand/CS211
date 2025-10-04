#include <iostream>
#include "movie.h"
using namespace std;

movie::movie()
{
}

movie::~movie()
{
}

void movie::getmovie(movie mov[], const int SIZE)
{
  for(int i = 0; i < SIZE; i++)
    {
      cout << "Enter the title for movie " << i+1 << ": ";      
      getline(cin, mov[i].name);
      cout << "Enter the year the movie was released for movie " << i+1 << ": ";
      cin >> mov[i].year;
      cout << "Enter the rating for movie " << i+1 << ": ";
      cin >> mov[i].rating;
      cout << "Enter the genre for movie " << i+1 << ": ";
      cin.ignore();
      getline(cin, mov[i].genre);
      cout << endl;
    }
}

double movie::average(const movie mov[], const int SIZE)
{
  double avg = 0;

  for(int i = 0; i < SIZE; i++)
    {
      avg += mov[i].rating;
    }

  avg /= SIZE;
  
  return avg;
}

void movie::display(const movie mov[], const double avg, const int SIZE)
{
  for(int i = 0; i < SIZE; i++)
    {
      cout << endl;
      cout << "Title: " << mov[i].name << endl;
      cout << "Year released: " << mov[i].year << endl;
      cout << "Movie rating: " << mov[i].rating << endl;
      cout << "Genre: " << mov[i].genre << endl;
    }

  cout << endl << "The average rating of all " << SIZE << " movies is: " << avg << endl << endl;
  cout << "These are all the movies below the average rating of " << avg << "." << endl;

  for(int i = 0; i < SIZE; i++)
    {
      if(mov[i].rating < avg)
	{
	  cout << "Title: " << mov[i].name << endl;
	  cout << "Year released: " << mov[i].year << endl;
	  cout << "Movie rating: " << mov[i].rating << endl;
	  cout << "Genre: " << mov[i].genre << endl << endl;
	}
    }
}
