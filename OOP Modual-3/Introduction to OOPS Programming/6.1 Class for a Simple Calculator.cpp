// Write a C++ program that defines a class Calculator with functions for addition, subtraction, multiplication, and division. Create objects to use these functions.

#include <iostream>
using namespace std;

class Calculator 
{
public:
 
    int add(int a, int b) 
	{
        return a + b;
    }

    int sub(int a, int b) 
	{
        return a - b;
    }

    int mul(int a, int b) 
	{
        return a * b;
    }

    int div(int a, int b) 
	{
        if (b == 0) 
		{
            cout << "Error: Division by zero!" << endl;
            return 0;
        }
        return a / b; 
    }
};

int main() 
{
    Calculator cal;
    int num1, num2;

    cout << "Enter number 1: ";
    cin >> num1 ;
    cout << "Enter number 2: ";
    cin >> num2 ;

    cout << "Addition: " << cal.add(num1, num2) << endl;
    cout << "Subtraction: " << cal.sub(num1, num2) << endl;
    cout << "Multiplication: " << cal.mul(num1, num2) << endl;
    cout << "Division: " << cal.div(num1, num2) << endl;

    return 0;
}
