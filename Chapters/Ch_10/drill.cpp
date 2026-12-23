/*
    Start a program to work with points (see section 10.4). The data type point
    has two coordinate members x and y.
*/


#include "std_lib_facilities.h"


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