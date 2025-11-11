// Write a C++ program to check if a given string is a palindrome (reads the same forwards and backward)

#include <iostream>
#include <string>
using namespace std;

int main() 
{
    string str;
    cout << "Enter a string: ";
    cin >> str;

    int length = str.length();
    int i = 0;

    for (i = 0; i < length / 2; i++) 
	{
        if (str[i] != str[length - 1 - i]) 
		{
            break; 
        }	 
    }

    if (i == length / 2) 
	{
        cout << "String is a palindrome." << endl;
    } 
	else {
        cout << "String is not a palindrome." << endl;
    }

    return 0;
}

