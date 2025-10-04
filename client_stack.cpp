#include <iostream>
#include "stack.h"
using namespace std;

bool stack::isValid(char symbol)
{
  if(symbol != '-' && symbol != '+' && symbol != '/' && symbol != '*')
    return false;
  else
    return true;
}


double stack::isOperand(char symbol)
{
  double num;
  
  num = symbol - '0';
  
  return num;
}

double stack::doMath(char symbol, double operand1, double operand2)
{
  switch (symbol)
    {
    case '/':
      return operand2/operand1;
    case '+':
      return operand2+operand1;
    case '-':
      return operand2-operand1;
    case '*':
      return operand2*operand1;
    default:
      return 0;
    }
}
	   
void stack::postfixexpression(string pfe, double& result)
{
  el_t num;
  double num1, num2;
  
  try{
    for(int i = 0; i < pfe.length(); i++)
      {
        if(pfe[i] != '-' && pfe[i] != '+' && pfe[i] != '/' && pfe[i] != '*')
          {
            push(pfe[i]);
          }
        else
          {
            if(!isValid(pfe[i]))
              throw -1;
            pop(num);
            num1 = isOperand(num);
            pop(num);
            num2 = isOperand(num);
            result = doMath(pfe[i], num1, num2);
	    num = result + '0';
            push(num);
          }
      }
  }
  catch(stack::Underflow){
    throw 2;
  }
  catch(stack::Overflow){
    throw -2;
  }

  pop(num);
  result = isOperand(num);
  
  if(!isEmpty())
    throw 3;
}

void stack::translate(int errorCode)
{
  if(errorCode == 2)
    cout << "Underflow" << endl;
  else if(errorCode == 3)
    cout << "Incomplete expression" << endl;
  else if(errorCode == -1)
    cout << "An Invalid Operator was inputed" << endl;
  else
    cout << "Overflow" << endl;
}

int main()
{
  stack stacks;
  string pfe;
  double result;
  //int errorCode;

  cout << "Enter a post fix expression: ";
  cin >> pfe;

  try{
  stacks.postfixexpression(pfe, result);
  }
  catch(int errorCode) 
    {
      stacks.translate(errorCode);
      exit(1);
    }

  cout << "The result of your post fix expression is " << result << endl;
    
  return 0;
}
