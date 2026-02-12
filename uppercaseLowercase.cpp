#include <iostream>

using namespace std;

int main()
{
    char chr;
    cout << "enter character" << endl;
    cin >> chr;

    if (chr >= 65 && chr < 90)
    {
        cout << "Uppercase";
    }
    else if (chr >= 97 && chr <= 122)
    {
        cout << "lowercase" << endl;
    }
    else if (chr >= 48 && chr <= 57)
    {
        cout << "Digit" << endl;
    }
    else
    {
        cout << "special symbole" << endl;
    }
}