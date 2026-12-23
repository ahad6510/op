
#include <iostream>
using namespace std;

inline int add(int a, int b) {
    return a + b;
}

inline int sub(int a, int b) {
    return a - b;
}

inline int mul(int a, int b) {
    return a * b;
}

inline int divide(int a, int b) {
    return a / b;
}

inline int mod(int a, int b) {
    return a % b;
}

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Addition = " << add(a, b) << endl;
    cout << "Subtraction = " << sub(a, b) << endl;
    cout << "Multiplication = " << mul(a, b) << endl;

    if (b != 0) {
        cout << "Division = " << divide(a, b) << endl;
        cout << "Modulus = " << mod(a, b) << endl;
    } else {
        cout << "Division by zero is not possible";
    }

    return 0;
}
