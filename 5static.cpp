
#include <iostream>
using namespace std;

class Demo {
    static int created;
    static int destroyed;

public:
    Demo() {
        created++;
        cout << "Object Created\n";
    }

    ~Demo() {
        destroyed++;
        cout << "Object Destroyed\n";
    }

    static void display() {
        cout << "Total Created: " << created << endl;
        cout << "Total Destroyed: " << destroyed << endl;
    }
};

int Demo::created = 0;
int Demo::destroyed = 0;

int main() {
    Demo::display();

    {
        Demo d1, d2;
        Demo::display();
    }

    cout << "\nAfter block:\n";
    Demo::display();

    return 0;
}
