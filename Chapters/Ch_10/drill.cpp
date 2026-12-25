/*
    See page 376 for details.
*/


#include "std_lib_facilities.h"


// Step 1
class Point
{
private:
    int x;
    int y;
public:
    Point() : x{0}, y{0} {};
    Point(int x, int y) : x{x}, y{y} {};
    int getX() const {return x;}
    int getY() const {return y;}
    int updateX(int newX) {x = newX;}
    int updateY(int newY) {y = newY;}
};


// Step 2
Point operator>>(istream& is, Point p)
{
    int x;
    int y;

    char openBracket = cin.get();
    if (openBracket != '(') {error("Missing open bracket for point. ");}
    cin >> x;
    char comma = cin.get();
    if (comma != ',') {error("Missing comma for point. ");}
    cin >> y;
    char closeBracket = cin.get();
    if (closeBracket != ')') {error("Missing close bracket for point. ");}

    return Point(x, y);
}


int main() {
    Point p;
    cin >> p;
    keep_window_open();
    return 1;
}