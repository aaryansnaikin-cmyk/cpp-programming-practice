#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void start() = 0;
};

class Car : public Vehicle {
public:
    void start() override {
        cout << "Car starts with a key" << endl;
    }
};

class Bike : public Vehicle {
public:
    void start() override {
        cout << "Bike starts with a button" << endl;
    }
};

int main() {
    Car c;
    Bike b;

    Vehicle *ptr;

    ptr = &c;
    ptr->start();

    ptr = &b;
    ptr->start();

    return 0;
}
