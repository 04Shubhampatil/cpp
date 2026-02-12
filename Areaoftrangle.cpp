#include <iostream>

using namespace std;

int AreaOfTriangle(int Base, int Height)
{
    return (Base * Height) / 2; // why didnt work 1/2 this formula here
}

int main()
{
    int Base, Height;
    cout << "enter a number base and height";
    cin >> Base >> Height;

    AreaOfTriangle(Base, Height);
    int result = AreaOfTriangle(Base, Height);
    cout << "Area of tringle is " << result;
}