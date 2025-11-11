/*Write a C++ program that demonstrates the use of variables and constants. 
Create variables of different data types and perform operations on them.*/

#include <iostream>
#include <string>
using namespace std;

int main() 
{
    int age = 20;
    float height = 5.3f;
    double weight = 55.5;
    char grade = 'A';
    string name = "Harmi";

    const double PI = 3.14159;

    cout << "Name: " << name << endl;
    cout << "Grade: " << grade << endl;
    cout << "Age: " << age << endl;
    cout << "Height: " << height << " feet" << endl;
    cout << "Weight: " << weight << " kg" << endl;
    cout << "The value of PI : " << PI << endl;

    return 0;
}
