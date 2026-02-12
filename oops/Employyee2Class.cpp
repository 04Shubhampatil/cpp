// Design a class called Employee that represents an employee in a company. The class should encapsulate
//  attributes such as employeeId, name, position, and salary. These attributes should be private to
//   ensure that they are not accessible directly from outside the class.

#include <bits/stdc++.h>
using namespace std;

class Employee
{
private:
    int employeeId;
    string name;
    string possition;
    int salary;

public:
    Employee(int employeeId, string name, string possition, int salary)
    {
        this->employeeId = employeeId;
        this->name = name;
        this->possition = possition;
        this->salary = salary;
    }

    void getData()
    {
        cout << "employeeId: " << employeeId << "\t" << "employeeName: " << name << "\t" << "possition: " << possition << "\t" << "salary: " << salary << endl;
    }
};
int main()
{
Employee e1(1010,"jon doe","developer",20000);
e1.getData();
    return 0;
}