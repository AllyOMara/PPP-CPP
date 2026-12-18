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
    Date(Year y, Month m, int d) : y{y}, m{m}, d{d} {}; // check for valid date and initialize
    Date() : y{Year(1990)}, m{Month{12}}, d{1} {};
    Year year() const {return y;}
    Month month() const {return m;}
    int day() const {return d;}
    void add_day(int n); // increase the Date by n days
private:
    Year y; // year
    Month m;
    int d; // day
};