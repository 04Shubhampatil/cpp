// 13. Create a class Student with attributes studentId, name, and marks (a dictionary containing subject names and marks). Include methods to add marks for a subject, calculate the total marks, and display the student's details.

#include <iostream>
#include <map>
using namespace std;

class Student {
private:
    int studentId;
    string name;
    map<string, int> marks;   

public:
    // Constructor
    Student(int id, string n) {
        studentId = id;
        name = n;
    }

    // Add or update marks for a subject
    void addMarks(string subject, int score) {
        marks[subject] = score;
    }

    // Calculate total marks
    int calculateTotal() {
        int total = 0;
        for (auto pair : marks) {
            total += pair.second;
        }
        return total;
    }

    // Display student details
    void display() {
        cout << "Student ID: " << studentId << endl;
        cout << "Name: " << name << endl;
        cout << "Marks:" << endl;

        for (auto pair : marks) {
            cout << pair.first << " : " << pair.second << endl;
        }

        cout << "Total Marks: " << calculateTotal() << endl;
    }
};

int main() {
    Student s1(101, "Rahul");

    s1.addMarks("Math", 85);
    s1.addMarks("Physics", 90);
    s1.addMarks("Chemistry", 88);

    s1.display();

    return 0;
}