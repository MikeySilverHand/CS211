// CS211 Lab: Implementation file student.cpp

// Your Name: Michael Hernandez

//INSTRUCTION:
// ** first, include the correct files here
#include <iostream>
#include "student.h"
using namespace std;

// ** Complete all member function definitions based on Notes-4
// ** Make sure each is preceded by comments PURPOSE: PARAMETERS: 

// constructor
student::student()
{
  // no initialization to do
}

student::student(string name, string major)
{
  student_major = major;
  student_name = name;

}

// destructor
student::~student()
{ // nothing to do
}

string student::getname()
{
  return student_name;
}
void student::setname(string n)
{
  student_name = n;
}
string student::getmajor()
{ 
  return student_major;
}
void student::setmajor(string m)
{
  student_major = m;
}

bool student::operator==(student S2)
{
// how to compare first object and the second object and return true or false
  if((this->student_name == S2.student_name) && (this->student_major == S2.student_major))
    return true;
  else
    return false;
}
