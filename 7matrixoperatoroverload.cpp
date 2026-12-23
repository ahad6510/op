
#include <iostream>
using namespace std;

class Matrix {
    int a[10][10], r, c;

public:
    void input() {
        cout << "Enter rows and columns: ";
        cin >> r >> c;

        cout << "Enter matrix elements:\n";
        for (int i = 0; i < r; i++)
            for (int j = 0; j < c; j++)
                cin >> a[i][j];
    }

    void display() {
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++)
                cout << a[i][j] << " ";
            cout << endl;
        }
    }

    Matrix operator+(Matrix m) {
        Matrix temp;
        temp.r = r;
        temp.c = c;

        for (int i = 0; i < r; i++)
            for (int j = 0; j < c; j++)
                temp.a[i][j] = a[i][j] + m.a[i][j];

        return temp;
    }

    Matrix operator-(Matrix m) {
        Matrix temp;
        temp.r = r;
        temp.c = c;

        for (int i = 0; i < r; i++)
            for (int j = 0; j < c; j++)
                temp.a[i][j] = a[i][j] - m.a[i][j];

        return temp;
    }

    Matrix operator*(Matrix m) {
        Matrix temp;
        temp.r = r;
        temp.c = m.c;

        for (int i = 0; i < temp.r; i++) {
            for (int j = 0; j < temp.c; j++) {
                temp.a[i][j] = 0;
                for (int k = 0; k < c; k++)
                    temp.a[i][j] += a[i][k] * m.a[k][j];
            }
        }

        return temp;
    }

    int rows() { return r; }
    int cols() { return c; }
};

int main() {
    Matrix m1, m2, result;
    int choice;

    cout << "Enter first matrix:\n";
    m1.input();

    cout << "Enter second matrix:\n";
    m2.input();

    cout << "\n1. Addition\n2. Subtraction\n3. Multiplication\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1 || choice == 2) {
        if (m1.rows() != m2.rows() || m1.cols() != m2.cols()) {
            cout << "Invalid dimensions";
            return 0;
        }
    }

    if (choice == 3 && m1.cols() != m2.rows()) {
        cout << "Invalid dimensions";
        return 0;
    }

    if (choice == 1)
        result = m1 + m2;
    else if (choice == 2)
        result = m1 - m2;
    else if (choice == 3)
        result = m1 * m2;
    else {
        cout << "Invalid choice";
        return 0;
    }

    cout << "Result:\n";
    result.display();

    return 0;
}
