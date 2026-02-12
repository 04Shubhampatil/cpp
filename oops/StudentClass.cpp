// Implement a base class Person with attributes name and age. Derive a class Student from Person,
// adding a studentId attribute. Demonstrate how a Student object can utilize both its
//  own attributes and those inherited from Person.

#include <bits/stdc++.h>
using namespace std;
class Person
{

protected:
    string name;
    int age;

public:
    Person(string name, int age)
    {
        this->name = name;
        this->age = age;
    }
};

class Student : public Person
{
private:
    int studentId;

public:
    Student(string name, int age, int studentId)
        : Person(name, age)
    {
        this->studentId = studentId;
    }

    void display()
    {
        cout << name << "\t" << age << "\t" << studentId << endl;
    }
};

int main()
{
    Student s1("shubham", 20, 101);
    s1.display();

    return 0;
}