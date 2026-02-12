#include <bits/stdc++.h>
using namespace std;

class Vehicle {
protected:
    string make;
    int year;

public:
    Vehicle(string make, int year) {
        this->make = make;
        this->year = year;
    }
};

class Car : public Vehicle {
private:
    string model;

public:
    Car(string make, int year, string model)
        : Vehicle(make, year)   // BASE constructor call (CRITICAL)
    {
        this->model = model;
    }

    void display() {
        cout << make << "\t" << year << "\t" << model << endl;
    }
};

int main() {
    Car c1("suzuki", 2024, "alto");
    c1.display();
}
