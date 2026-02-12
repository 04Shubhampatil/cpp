#include <bits/stdc++.h>
using namespace std;

class Calculator
{
private:
    int a, b;

public:
    Calculator()
    {
       
        cout << "Default constructor" << endl;
    }

    Calculator(int a, int b)
    {
        this->a = a;
        this->b = b;
        cout << "Parameterized constructor" << endl;
    }

    int add()
    {
        return a + b;
    }

    int sub()
    {
        return a - b;
    }

    int mul()
    {
        return a * b;
    }

    double divide()
    {
        if (b == 0)
        {
            cout << "Error: Division by zero" << endl;
            return 0;
        }
        return (double)a / b;
    }
};

int main()
{
    Calculator c1(10, 20);

    cout << "Add: " << c1.add() << endl;
    cout << "Sub: " << c1.sub() << endl;
    cout << "Mul: " << c1.mul() << endl;
    cout << "Div: " << c1.divide() << endl;

    return 0;
}
