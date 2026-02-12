#include <iostream>
using namespace std;
int main()
{
    int celsius, Fahrenheit;
    cout << "enter temerature in celsius" << endl;
    cin >> celsius;
    Fahrenheit = (1.8 * celsius) + 32;

    cout << "temerature in fahrenheit is" << Fahrenheit;
}