/*
    Using the version from §9.4.3:
    1. Define a Date called today initialized to June 25, 1978.
    2. Define a Date called tomorrow using add_day().
    3. Output today and tomorrow using a << defined as in §9.8.
*/


#include "std_lib_facilities.h"


class invalidDay{};
class invalidMonth{};


class Date {
    int y, m, d; // year, month, day
public:
    Date(int y, int m, int d) : y{y}, m{m}, d{d} {}; // check for valid date and initialize
    int month() {return m;}
    int day() {return d;}
    int year() {return y;}
    void checkValid(const int& y, const int& m, const int& d);
    void add_day(int n); // increase the Date by n days
};


void Date::checkValid(const int& y, const int& m, const int& d)
{
    // check that (y,m,d) is a valid date
    // if it is, use it to initialize dd
    if (m < 1 || m > 12) {throw invalidMonth{};}
    if (d < 1 || d > 31) {throw invalidDay{};}
}


void Date::add_day(int n)
{
    // increase dd by n days
    d += n;
    checkValid(y, m, d);
}


ostream& operator<<(ostream& os, Date& dd)
{
    return os   << '(' << dd.year()
                << ',' << dd.month()
                << ',' << dd.day() << ')';
}


void f()
{
    Date today{1978, 6, 25};
    // . . .
    cout << today << endl; // use today
    Date tomorrow = today;
    tomorrow.add_day(1);
    cout << tomorrow << '\n'; // use tomorrow
}


int main()
try {
    f();
}
catch (invalidDay) {
    cerr << "Invalid assignment to day value in Date." << endl;
    keep_window_open();
    return 0;  // Fail
}
catch (invalidMonth) {
    cerr << "Invalid assignment to month value in Date." << endl;
    keep_window_open();
    return 0; // Fail
}
catch (...) {
    cerr << "Something went wrong." << endl;
    keep_window_open();
    return 0;  // Fail
}