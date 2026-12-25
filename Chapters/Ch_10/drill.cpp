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
    void updateX(int newX) {x = newX;}
    void updateY(int newY) {y = newY;}
};


// Step 2
istream& operator>>(istream& is, Point& p)
{
    int x;
    int y;
    char comma;
    char openBracket;
    char closeBracket;

    cin >> openBracket;  // cin to avoid spaces / newline errors (same with comma and closeBracket below)
    if (openBracket != '(') {error("Missing open bracket for point. ");}
    cin >> x;
    cin >> comma;
    if (comma != ',') {error("Missing comma for point. ");}
    cin >> y;
    cin >> closeBracket;
    if (closeBracket != ')') {error("Missing close bracket for point. ");}

    p.updateX(x);
    p.updateY(y);
    return is;
}


int main() {
    Point p;
    vector<Point> original_points;
    for (int i = 0; i < 7; ++i) {
        cin >> p;
        original_points.push_back(p);
    }

    keep_window_open();
    return 1;
}