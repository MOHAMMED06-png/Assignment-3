#include <iostream>
#include <string>
using namespace std;

class Date {
private:
    int month, day, year;
public:
    Date() {
        month = 1; day = 1; year = 2000;
    }
    bool setMonth(int m) {
        if (m >= 1 && m <= 12) { month = m; return true; }
        return false;
    }
    bool setDay(int d) {
        if (d >= 1 && d <= 31) { day = d; return true; }
        return false;
    }
    bool setYear(int y) {
        year = y; return true;
    }
    int getMonth() { return month; }
    int getDay() { return day; }
    int getYear() { return year; }

    void print1() {
        cout << month << "/" << day << "/" << year << endl;
    }
    void print2() {
        string months[] = {"","January","February","March","April","May","June","July","August","September","October","November","December"};
        cout << months[month] << " " << day << ", " << year << endl;
    }
    void print3() {
        string months[] = {"","January","February","March","April","May","June","July","August","September","October","November","December"};
        cout << day << " " << months[month] << " " << year << endl;
    }
};

int main() {
    Date d;
    d.setMonth(12);
    d.setDay(25);
    d.setYear(2012);
    d.print1();
    d.print2();
    d.print3();
    return 0;
}
