//  Design a class BankAccount with attributes for accountNumber, holderName, and balance.
//  Include methods to deposit(), withdraw(), and displayBalance(). Demonstrate creating
//  a BankAccount object and performing these operations.
#include <iostream>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string holderName;
    double balance;

public:
    // Constructor
    BankAccount(int accountNumber, string holderName, double balance)
    {
        this->accountNumber = accountNumber;
        this->holderName = holderName;
        this->balance = balance;
    }

    // Deposit money
    void deposit(double amount)
    {
        balance += amount;
        cout << "Deposit successful!" << endl;
        displayBalance();
    }

    // Withdraw money
    bool withdraw(double amount)
    {
        if (balance >= amount)
        {
            balance -= amount;
            cout << "Withdrawal successful!" << endl;
            displayBalance();
            return true;
        }
        else
        {
            cout << "Insufficient balance!" << endl;
            return false;
        }
    }

    // Display balance
    void displayBalance()
    {
        cout << "Current Balance: " << balance << endl;
    }

    // Print account details
    void printDetails()
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Holder Name: " << holderName << endl;
    }
};

int main()
{
    BankAccount b1(12345, "John Doe", 2000);

    b1.printDetails();
    b1.displayBalance();

    cout << endl;

    b1.deposit(500);
    cout << endl;

    b1.withdraw(1000);
    cout << endl;

    b1.withdraw(5000);

    return 0;
}