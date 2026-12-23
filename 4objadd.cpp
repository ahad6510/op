
#include <iostream>
using namespace std;

class TIME {
    int hours, minutes, seconds;

public:
    TIME(int h = 0, int m = 0, int s = 0) {
        hours = h;
        minutes = m;
        seconds = s;
    }

    void display() {
        cout << hours << ":" << minutes << ":" << seconds << endl;
    }

    void add(TIME t1, TIME t2) {
        seconds = t1.seconds + t2.seconds;
        minutes = t1.minutes + t2.minutes + seconds / 60;
        seconds %= 60;

        hours = t1.hours + t2.hours + minutes / 60;
        minutes %= 60;
    }
};

int main() {
    TIME t1(2, 40, 50);
    TIME t2(3, 30, 30);
    TIME t3;

    cout << "First Time: ";
    t1.display();

    cout << "Second Time: ";
    t2.display();

    t3.add(t1, t2);

    cout << "Addition: ";
    t3.display();

    return 0;
}
