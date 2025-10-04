// CS211 Lab : Implementation file scores.cpp

// Your Name: Michael Hernandez

//INSTRUCTION:
// ** first, include the correct files here
#include <iostream>
#include "scores.h"
using namespace std;

// ** complete all member function definitions based on Notes-4
// ** make sure each is preceded by comments PURPOSE: and PARAMETERS:

// constructor
scores::scores()
{
  
}

// destructor
scores::~scores()
{
  // nothing to do because of static memory allocation
}

//Purpose: to add a score into each index
//Parameters: score matrix
void scores::addScore(int score)
{
  S[howMany++] = score;
}

//Purpose: to add up all of the users scores
//Parameters: N/A
int scores::sumScores()
{
  int sum = 0;

  for(int i = 0; i <= howMany; i++)
    sum += S[i];

  return sum;
}

//Purpose: to find the average score of the sum of the scores
//Parameters: N/A
double scores::avgScore()
{
  double avg = 0;

  for(int i = 0; i <= howMany; i++)
    avg += S[i];

  avg /= howMany;

  return avg;
}

//Purpose: to display all of the scores
//Parameters: N/a
void scores::displayScores()
{
  for(int i = 0; i < howMany; i++)
    { 
      cout << S[i] << " ";
    }
  cout << endl;
}
