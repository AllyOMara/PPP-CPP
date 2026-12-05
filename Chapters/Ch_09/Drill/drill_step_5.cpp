/*
    Using the version from §9.7.4:
    1. Define a Date called today initialized to June 25, 1978.
    2. Define a Date called tomorrow using add_day().
    3. Output today and tomorrow using a << defined as in §9.8.
*/


#include "std_lib_facilities.h"


class invalidDay{};
class invalidYear{};
class invalidMonth{};


enum class Month {
    jan = 1, feb, mar, apr, may, jun, jul, aug, sep, oct, nov, dec
};


class Year {  // year in [min:max) range
    static const int min = 1800;
    static const int max = 2200;
public:
    class Invalid { };
    Year(int x) : y{x} { if (x<min || max<=x) throw Invalid{}; }
    int year() { return y; }
private:
    int y;
};


// simple Date (use Month type)
class Date {
public:
    Date(Year y, int m, int d) : y{y}, m{m}, d{d} {}; // check for valid date and initialize
    Year year() const {return y;}
    Month month() const {return m;}
    int day() const {return d;}
    void add_day(int n); // increase the Date by n days
private:
    Year y; // year
    Month m;
    int d; // day
};


void Date::add_day(int n)
{
    // increase dd by n days
    d += n;
    if (d < 1 || d > 31) {throw invalidDay{};}
}


ostream& operator<<(ostream& os, Date& dd)
{
    Year year = dd.year();
    Month month = dd.month();
    return os   << '(' << year.year()
                << ',' << int(month)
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
catch (...) {
    cerr << "Something went wrong." << endl;
    keep_window_open();
    return 0;  // Fail
}