// CS211 Constructor Lab - Yoshii
// INSTRUCTION:
// Use this client to test the updated student class from week4 labs
#include<iostream>
#include<string>
#include "student.h"
using namespace std;

int main()
{
  student myStudent("Smith" , "Math");
  student yourStudent("Smith", "Math"); // tests the new constructor
  if (myStudent == yourStudent) cout << "the are the same" << endl;
 else cout << "they are different" << endl;
  cout << myStudent.getname() << endl;
  cout << myStudent.getmajor() << endl;
}
