// Implement a class called Rectangle to represent a rectangle. 
// It should contain attributes for length and width. Include 
// a method to calculate and return the area of the rectangle. 
// Demonstrate creating an instance of this class and calling its area method.
#include <bits/stdc++.h>
using namespace std;
class Rectangle{
    public:
    int l;
    int w;

    Rectangle(int l,int w){
        this->l=l;
        this->w=w;
    }
    int area(){
        return l*w;
    }

};
int main()
{
    Rectangle r1(10,20);
    cout<<r1.area();

    return 0;
}