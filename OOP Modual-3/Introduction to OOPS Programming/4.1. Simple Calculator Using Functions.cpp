#include <iostream>
using namespace std;

int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
int div(int a, int b);  

int main() 
{
    int num1, num2;
    char op;

    cout << "Enter first number: ";
    cin >> num1;
    
    cout << "Enter second number: ";
    cin >> num2;

    cout << "Enter an operator (+, -, *, /): ";
    cin >> op;

    switch(op) 
	{
        case '+':
            cout << "Result: " << add(num1, num2) << endl;
            break;
        case '-':
            cout << "Result: " << sub(num1, num2) << endl;
            break;
        case '*':
            cout << "Result: " << mul(num1, num2) << endl;
            break;
        case '/':
            if (num2 != 0)
			{
				cout << "Result: " << div(num1, num2) << endl;
			}
            else
            {
            	cout << "Error: Cannot divide by zero." << endl;
			}
            break;
            
        default:
            cout << "Invalid operator!" << endl;
    }

    return 0;
}

int add(int a, int b) 
	{
	    int sum = a + b;
	    return sum;
	}

int sub(int a, int b) 
	{
	   int sum = a - b;
	   return sum;
	}

int mul(int a, int b) 
	{
	    int sum = a * b;
	    return sum;
	}

int div(int a, int b) 
	{
	    int sum =  a / b; 
		return sum; 
	}

