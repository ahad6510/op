
#include <iostream>
#include <string>
using namespace std;

class MyString {
    string str;

public:
    MyString(string s = "") {
        str = s;
    }

    MyString operator+(MyString obj) {
        return MyString(str + obj.str);
    }

    bool operator==(MyString obj) {
        return str == obj.str;
    }

    char operator[](int index) {
        return str[index];
    }

    MyString& operator=(const MyString& obj) {
        str = obj.str;
        return *this;
    }

    void display() {
        cout << str << endl;
    }
};

int main() {
    MyString s1("Hello ");
    MyString s2("World");

    MyString s3 = s1 + s2;

    cout << "Concatenation: ";
    s3.display();

    if (s1 == s2)
        cout << "Strings are equal\n";
    else
        cout << "Strings are different\n";

    cout << "Character: " << s3[1] << endl;

    MyString s4;
    s4 = s3;

    cout << "Copied String: ";
    s4.display();

    return 0;
}
