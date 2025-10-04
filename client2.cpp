// CS211 Client file to test the scores class

// INSTRUCTION:
// Write the test client after studying client1.cpp

// Your Name: **

// include the correct files first
#include <iostream>
#include "scores.h"
using namespace std;

int main()
{
  int answer, score;   // user menu choice
  scores Scr ;  // object


  do {
    cout << " ---------- MENU --------- " << endl;
    cout << "1. Add a score" << endl;
    cout << "2. Sum up scores" << endl;
    cout << "3. Get the average" << endl;
    cout << "4. Display all scores" << endl;
    cout << "0 to quit" << endl;
    cout << "::";
    
    cin >> answer;

    // Make sure what the functions return will be displayed to the user
    switch(answer)
      {
      case 1:
	cout << "What score would you like to add? ";
	cin >> score;
	Scr.addScore(score);
	break;
      case 2:
	cout << "The sum of the scores is " << Scr.sumScores() << endl;
	break;
      case 3:
	cout << "The average of the scores is " << Scr.avgScore() << endl;
	break;
      case 4:
	Scr.displayScores();
	break;
      case 0:
	break;
      default:
	cout << "Invalid choice" << endl;
      }

  }while(answer != 0);

  return 0;
  }// end of main

