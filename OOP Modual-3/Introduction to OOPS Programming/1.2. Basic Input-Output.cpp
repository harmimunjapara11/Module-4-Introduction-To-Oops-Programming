// o Write a C++ program that accepts user input for their name and age and then displays a personalized greeting.

#include <iostream>
using namespace std;

class student {
public:
    string name;
    string subject;
    double no;
};

int main() 
{
    student s1;

    cout << "Enter name: ";
    cin >> s1.name;

    cout << "Enter subject: ";
    cin >> s1.subject;

    cout << "Enter number: ";
    cin >> s1.no;
    
    cout << "Name: " << s1.name << endl;
    cout << "Subject: " << s1.subject << endl;
    cout << "Number: " << s1.no << endl;

    return 0;
}

