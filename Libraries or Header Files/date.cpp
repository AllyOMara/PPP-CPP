#include "std_lib_facilities.h"
#include "date.h"


class invalidDay{};
class invalidYear{};
class invalidMonth{};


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