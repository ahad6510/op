
#include <iostream>
using namespace std;

class Address {
    string street, city;
    int zipCode;

public:
    void setAddress(string s, string c, int z) {
        street = s;
        city = c;
        zipCode = z;
    }

    void display() {
        cout << "Street: " << street << endl;
        cout << "City: " << city << endl;
        cout << "Zip Code: " << zipCode << endl;
    }
};

class Person {
    string name;
    int age;
    Address address;

public:
    void setPerson(string n, int a, string s, string c, int z) {
        name = n;
        age = a;
        address.setAddress(s, c, z);
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;

        address.display();
    }
};

int main() {
    Person p;

    p.setPerson("Ahad", 21, "Jamia Nagar", "Delhi", 110025);

    p.display();

    return 0;
}
