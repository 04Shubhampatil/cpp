#include <iostream>
using namespace std;
int main()
{
    char fName[20], mName[20], lName[20];
    cout << "Enter first name: ";
    cin >> fName;
    cout << "Enter middle name: ";
    cin >> mName;
    cout << "Enter last name: ";
    cin >> lName;
    cout << fName[0] << ". " << mName[0] << ". " << lName<< endl;
}