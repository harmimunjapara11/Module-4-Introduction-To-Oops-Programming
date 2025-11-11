//Write a C++ program that calculates the factorial of a number using recursion.

#include <iostream>
using namespace std;
int fact(int n);

int main() 
{
    int number;

    cout << "Enter a number : ";
    cin >> number;

    if (number < 0) 
	{
        cout << "Factorial is not defined for negative numbers." << endl;
    } 
	else 
	{
        int result = fact(number);
        cout << "Factorial of " << number << " is: " << result << endl;
    }

    return 0;
}
int fact(int n) 
{
    if (n == 0)  
    {
    	return 0;
	}
    else
	{
    	int number = n * fact(n - 1);  
    	return number;
	}
     
}

/* factorial(5)
= 5 * factorial(4)
= 5 * 4 * factorial(3)
= 5 * 4 * 3 * factorial(2)
= 5 * 4 * 3 * 2 * factorial(1)
= 5 * 4 * 3 * 2 * 1
= 120 */



