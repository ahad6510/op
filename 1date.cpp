
#include <iostream>
#include <string>
using namespace std;

class Date {
    int day, month, year;

public:
    Date(int d, int m, int y) {
        if (m >= 1 && m <= 12 && d >= 1 && d <= 31) {
            day = d;
            month = m;
            year = y;
        } else {
            day = 1;
            month = 1;
            year = 2000;
        }
    }

    void setDay(int d) {
        if (d >= 1 && d <= 31) day = d;
    }

    void setMonth(int m) {
        if (m >= 1 && m <= 12) month = m;
    }

    void setYear(int y) {
        if (y > 0) year = y;
    }

    void display() {
        string months[] = {"January", "February", "March",
        "April", "May", "June", "July", "August",
        "September", "October", "November", "December"};

        cout << months[month - 1] << " " << day << ", " << year;
    }

    bool compare(Date obj) {
        return day == obj.day &&
               month == obj.month &&
               year == obj.year;
    }
};

int main() {
    Date d1(23, 12, 2026);
    Date d2(23, 12, 2026);

    d1.display();

    if (d1.compare(d2))
        cout << "\nDates are same";
    else
        cout << "\nDates are different";

    return 0;
}
