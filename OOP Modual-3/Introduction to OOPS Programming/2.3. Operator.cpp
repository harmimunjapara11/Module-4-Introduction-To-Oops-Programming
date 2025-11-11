// Write a C++ program that demonstrates arithmetic, relational, logical, and bitwise operators.

#include <iostream>
using namespace std;

int main() 
{
   
    int a = 10, b = 5, x = 1, y = 0;
    
    cout << "Arithmetic Operators:" << endl;
    cout << "a + b = " << (a + b) << endl;
    cout << "a - b = " << (a - b) << endl;
    cout << "a * b = " << (a * b) << endl;
    cout << "a / b = " << (a / b) << endl;
    cout << "a % b = " << (a % b) << endl;
    

    cout << "\nRelational Operators:" << endl;
    cout << "a == b: " << (a == b) << endl;
    cout << "a != b: " << (a != b) << endl;
    cout << "a > b: " << (a > b) << endl;
    cout << "a < b: " << (a < b) << endl;
    cout << "a >= b: " << (a >= b) << endl;
    cout << "a <= b: " << (a <= b) << endl;


    cout << "\nLogical Operators :" << endl;
    cout << "x && y: " << (x && y) << endl;  
    cout << "x || y: " << (x || y) << endl;  
    cout << "!x: " << (!x) << endl;          
    cout << "!y: " << (!y) << endl;         


    cout << "\nBitwise Operators:" << endl;
    cout << "a & b = " << (a & b) << endl;     
    cout << "a | b = " << (a | b) << endl;     
    cout << "!a = " << (!a) << endl;           
    

    return 0;
}
