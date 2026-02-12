#include <iostream>
using namespace std;

class Appliance {
protected:
    string brand;
    int powerConsumption;  // in watts

public:
    Appliance(string b, int p) {
        this->brand = b;
        this->powerConsumption = p;
    }

    // Virtual function for polymorphism
    virtual void description() const {
        cout << "Brand: " << brand << endl;
        cout << "Power Consumption: " << powerConsumption << "W" << endl;
    }

    // Virtual destructor (important in polymorphism)
    virtual ~Appliance() {}
};

class WashingMachine : public Appliance {
private:
    int loadCapacity;  // in kg

public:
    WashingMachine(string b, int p, int l)
        : Appliance(b, p), loadCapacity(l) {}

    void description() const override {
        cout << "Washing Machine - Brand: " << brand << endl;
        cout << "Power Consumption: " << powerConsumption << "W" << endl;
        cout << "Load Capacity: " << loadCapacity << " kg" << endl;
    }
};

class Refrigerator : public Appliance {
private:
    int coolingCapacity;  

public:
    Refrigerator(string b, int p, int c)
        : Appliance(b, p), coolingCapacity(c) {}

    void description() const override {
        cout << "Refrigerator - Brand: " << brand << endl;
        cout << "Power Consumption: " << powerConsumption << "W" << endl;
        cout << "Cooling Capacity: " << coolingCapacity << " liters" << endl;
    }
};

int main() {
    Appliance* a1 = new WashingMachine("LG", 1500, 7);
    Appliance* a2 = new Refrigerator("Samsung", 800, 300);

    a1->description();  
    cout << "-------------------" << endl;
    a2->description();

    delete a1;
    delete a2;

    return 0;
}