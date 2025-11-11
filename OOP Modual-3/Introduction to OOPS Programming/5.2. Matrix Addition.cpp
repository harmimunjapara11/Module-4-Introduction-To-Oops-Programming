// Write a C++ program to perform matrix addition on two 2x2 matrices.

#include <iostream>
using namespace std;

int main() 
{
    int a[2][2], b[2][2], sum[2][2];

    cout << "Enter elements for Matrix a :\n";
    for (int i = 0; i < 2; i++) 
	{
        for (int j = 0; j < 2; j++) 
		{
            cin >> a[i][j];
        }
    }

    cout << "Enter elements for Matrix b :\n";
    for (int i = 0; i < 2; i++) 
	{
        for (int j = 0; j < 2; j++) 
		{
            cin >> b[i][j];
        }
    }

    for (int i = 0; i < 2; i++) 
	{
        for (int j = 0; j < 2; j++) 
		{
            sum[i][j] = a[i][j] + b[i][j];
        }
    }


    cout << "Sum of Matrix A and Matrix B is:\n";
    for (int i = 0; i < 2; i++) 
	{
        for (int j = 0; j < 2; j++) 
		{
            cout << sum[i][j] ;
        }
        cout << endl;
    }

    return 0;
}

