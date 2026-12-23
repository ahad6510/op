
#include <iostream>
using namespace std;

class Shaped {
public:
    virtual void display_area() {
        cout << "Area of Shape\n";
    }
};

class Triangle : public Shaped {
    float b, h;

public:
    Triangle(float x, float y) {
        b = x;
        h = y;
    }

    void display_area() {
        cout << "Triangle Area = " << 0.5 * b * h << endl;
    }
};

class Rectangle : public Shaped {
    float l, b;

public:
    Rectangle(float x, float y) {
        l = x;
        b = y;
    }

    void display_area() {
        cout << "Rectangle Area = " << l * b << endl;
    }
};

class Circle : public Shaped {
    float r;

public:
    Circle(float x) {
        r = x;
    }

    void display_area() {
        cout << "Circle Area = " << 3.14 * r * r << endl;
    }
};

int main() {
    Shaped *ptr;

    Triangle t(10, 5);
    Rectangle r(10, 5);
    Circle c(7);

    ptr = &t;
    ptr->display_area();

    ptr = &r;
    ptr->display_area();

    ptr = &c;
    ptr->display_area();

    return 0;
}
