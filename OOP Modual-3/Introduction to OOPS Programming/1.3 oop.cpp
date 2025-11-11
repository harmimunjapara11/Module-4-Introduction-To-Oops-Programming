// Write two small programs: one using Procedural Programming (POP) to calculate the area of a rectangle, and another using Object-Oriented Programming (OOP) with a class and object for the same task

#include <iostream>
using namespace std;

class Rectangle {
	public:
	    int length;
	    int width;

    void setDimensions(int l, int w) {
        length = l;
        width = w;
    }

    int Area() {
        return length * width;
    }

    void displayArea() {
        cout << "The area of the rectangle is: " << Area() << endl;
    }
};

int main() {
    Rectangle r1; 

    int l, w;
    cout << "Enter the length of the rectangle: ";
    cin >> l;

    cout << "Enter the width of the rectangle: ";
    cin >> w;

    r1.setDimensions(l, w);   
    r1.displayArea();         

    return 0;
}

