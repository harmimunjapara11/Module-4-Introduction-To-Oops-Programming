// Write a C++ program that accepts an array of integers, calculates the sum and average, and displays the results.

#include <iostream>
using namespace std;

int main() 
{
    int n,average,sum = 0,SIZE = 100;  
    int arr[SIZE];

    cout << "Enter the number of elements : ";
    cin >> n;

    cout << "Enter " << n << " integers:" << endl;
    for (int i = 0; i < n; i++) 
	{
        cin >> arr[i];
        sum += arr[i];  
    }

    average =(sum) / n;

    cout << "Sum of elements: " << sum << endl;
    cout << "Average of elements: " << average << endl;

    return 0;
} 
