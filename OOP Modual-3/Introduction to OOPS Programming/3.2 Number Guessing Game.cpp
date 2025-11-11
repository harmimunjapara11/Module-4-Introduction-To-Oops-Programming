//Write a C++ program that asks the user to guess a number between 1 and 100.
// The program should provide hints if the guess is too high or too low. Use loops to allow the user multiple attempts.


#include <iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

int main() 
{
    
    srand(time(0)); 
    int secretNumber = rand() % 100 + 1;
    int guess, attempts;  

    cout << "Guess the number " << endl;

    do {
        cout << "Enter your guess number : ";
        cin >> guess;
        attempts++;

        if (guess > secretNumber) 
		{
            cout << "Too high! Try again." << endl;
        }
        else if (guess < secretNumber) 
		{
            cout << "Too low! Try again." << endl;
        }
        else 
		{
            cout << "Congratulations! You guessed the number in " << attempts << " attempts." << endl;
        }

    } while (guess != secretNumber);

    return 0;
}
