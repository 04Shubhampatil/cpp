// Define a base class Employee with attributes for name and employeeNumber. Create a derived class Manager that
//  inherits from Employee and includes an additional attribute department. Show how to create a Manager
// object and how it uses both its own and inherited attributes.

#include <bits/stdc++.h>
using namespace std;
class Employee
{
public:
    int employeeNumber;

    Employee(int employeeNumber)
    {
        this->employeeNumber = employeeNumber;
    }
};

class Manager : public Employee
{
protected:
    string department;

public:
    Manager(int employeeNumber, string department)
        : Employee(employeeNumber)
    {
        this->department = department;
    }

    void display()
    {
        cout << employeeNumber << "\t" << department << endl;
    }
};
int main()
{
    Manager m1(10123, "product manager");
    m1.display();
    Manager m2(10134, "HR");
    m2.display();
    return 0;
}