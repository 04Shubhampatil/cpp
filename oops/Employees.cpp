
//  Write a class called Employee. The class should have the following attributes:
//  employeeId, name, and department. Include a constructor to initialize
//   these attributes and a method
//   to display them.
#include <iostream>
using namespace std;
class Employees
{
public:
    int employeeId;
    string name;
    string department;

    Employees()
    {

        cout << "default constructer";
    }

    Employees(int employeeId, string name, string department)
    {
        this->employeeId = employeeId;
        this->name = name;
        this->department = department;
    }

    void Display()
    {
        cout << "id " << employeeId << " name " << name << " department " << department << endl;
    }
};
int main()
{
    Employees e1(101, "shubham", "product management");
    e1.Display();

    Employees e2(102, "rahul", "development");
    e2.Display();

    return 0;
}