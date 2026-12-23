
#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void start() = 0;
    virtual void stop() = 0;
};

class Car : public Vehicle {
public:
    void start() {
        cout << "Car Started\n";
    }

    void stop() {
        cout << "Car Stopped\n";
    }
};

class Bike : public Vehicle {
public:
    void start() {
        cout << "Bike Started\n";
    }

    void stop() {
        cout << "Bike Stopped\n";
    }
};

class Bus : public Vehicle {
public:
    void start() {
        cout << "Bus Started\n";
    }

    void stop() {
        cout << "Bus Stopped\n";
    }
};

int main() {
    Car c;
    Bike b;
    Bus bus;

    c.start();
    c.stop();

    b.start();
    b.stop();

    bus.start();
    bus.stop();

    return 0;
}
