#include <iostream>
using namespace std;
int main()
{
    int ch;
    cout << "enter character";
    cin >> ch;

    switch (ch)
    {
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':
        cout << "consonent";
        break;
    default:
        cout << "wovel";
    }
}