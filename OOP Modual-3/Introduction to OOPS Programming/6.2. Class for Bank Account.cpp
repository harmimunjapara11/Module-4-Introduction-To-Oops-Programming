//Create a class BankAccount with data members like balance and member functions like deposit and withdraw. Implement encapsulation by keeping the data members private.

#include <iostream>
using namespace std;

class BankAccount 
{
	private:
    	int balance;  

	public:
	
	    BankAccount(int initialBalance = 0) 
		{
	        if (initialBalance < 0) 
			{
	            cout << "Initial balance can't be negative. Setting to 0." << endl;
	            balance = 0;
	        } 
			else 
			{
	            balance = initialBalance;
	        }
	    }

    void deposit(int amount) 
	{
        if (amount > 0) 
		{
            balance += amount;
            cout << "Deposited: " << amount << endl;
        } 
		else 
		{
            cout << "Invalid deposit amount." << endl;
        }
    }

    void withdraw(int amount) 
	{
        if (amount > balance) 
		{
            cout << "Insufficient balance." << endl;
        } 
		else if (amount <= 0) 
		{
            cout << "Invalid withdrawal amount." << endl;
        } 
		else 
		{
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        }
    }

 	void displayBalance() 
	{
        cout << "Current balance: " << balance << endl;
    }
};

int main() 
{
    BankAccount myAccount(1000);  

    myAccount.displayBalance();

    myAccount.deposit(500);       
    myAccount.withdraw(300);      
    myAccount.withdraw(1500);     
    myAccount.displayBalance(); 

    return 0;
}

