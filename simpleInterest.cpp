#include <iostream>

using namespace std;

int main()
{
    float amount, timePeriod, interestRate, simpleInterest;
    cout << "enter amount" << endl;
    cin >> amount;

    cout << "enter a interest rate" << endl;
    cin >> interestRate;

    cout << "enter time period" << endl;
    cin >> timePeriod;

    simpleInterest = (amount * interestRate * timePeriod) / 100;
    cout << "simple interest" << simpleInterest;
}