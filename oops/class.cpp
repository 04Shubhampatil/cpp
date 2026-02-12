#include <iostream>
using namespace std;

class Student
{
private:
    string name;
    int age;
    int rollNo;
    static string collageName;

public:
    Student()
    {
        cout << "Default constructor\n";
    }

    Student(string name, int age, int rollNo)
    {
        this->name = name;
        this->age = age;
        this->rollNo = rollNo;
    }

    ~Student()
    {
        cout << "Destructor called for " << name << endl;
    } // whene function fineshed then destructure called

    void display()
    {
        cout << name << " " << age << " " << rollNo << " " << collageName << endl;
    }
};

string Student::collageName = "St. mariya college";

int main()
{
    Student s1("shubham", 21, 101);
    Student s2("mahesh", 22, 102);

    s1.display();
    s2.display();
}
