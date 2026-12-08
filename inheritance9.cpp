#include <iostream>
#include <string>
using namespace std;

class Vehicle {
public:
    string vehicleNo;
    string owner;

    void setCommon(string vNo, string own) {
        vehicleNo = vNo;
        owner = own;
    }

    void showCommon() {
        cout << "Vehicle No: " << vehicleNo << " | Owner: " << owner;
    }
};

class Bus : public Vehicle {
public:
    int seats;

    void setBus(string vNo, string own, int s) {
        setCommon(vNo, own);
        seats = s;
    }

    void display() {
        showCommon();
        cout << " | Seats: " << seats << endl;
    }
};

class Truck : public Vehicle {
public:
    double loadCapacity;

    void setTruck(string vNo, string own, double cap) {
        setCommon(vNo, own);
        loadCapacity = cap;
    }

    void display() {
        showCommon();
        cout << " | Load Capacity: " << loadCapacity << " tons" << endl;
    }
};

int main() {
    Bus b;
    b.setBus("MH12AB1234", "City Transit", 45);
    b.display();

    Truck t;
    t.setTruck("MH14CD5678", "FastCargo", 12.5);
    t.display();

    return 0;
}