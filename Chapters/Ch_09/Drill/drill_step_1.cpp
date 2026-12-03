/*
    Using the version from §9.4.1:
    1. Define a Date called today initialized to June 25, 1978.
    2. Define a Date called tomorrow using add_day().
    3. Output today and tomorrow using a << defined as in §9.8.
*/


#include "std_lib_facilities.h"


class invalidDay{};
class invalidMonth{};


// simple Date (too simple?)
struct Date {
    int y; // year
    int m; // month in year
    int d; // day of month
};


ostream& operator<<(ostream& os, const Date& dd)
{
    return os   << '(' << dd.y
                << ',' << dd.m
                << ',' << dd.d << ')';
}


void init_day(Date& dd, int y, int m, int d)
{
    // check that (y,m,d) is a valid date
    // if it is, use it to initialize dd
    if (m < 1 || m > 12) {throw invalidMonth{};}
    if (d < 1 || d > 31) {throw invalidDay{};}
    dd.y = y;
    dd.m = m;
    dd.d = d;
}


void add_day(Date& dd, int n)
{
    // increase dd by n days
    dd.d += n;
    if (dd.d < 1 || dd.d > 31) {throw invalidDay{};}
}


void setDates() {
    Date today; // a Date variable (a named object)
    init_day(today, 1978, 6, 25); // set today to June 25, 1978
    Date tomorrow = today;
    add_day(tomorrow, 1);
    cout << "Today: " << today << endl;
    cout << "Tomorrow: " << tomorrow << endl;
    keep_window_open();
}


int main()
try {
    setDates();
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