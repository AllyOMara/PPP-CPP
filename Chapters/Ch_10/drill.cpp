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
    // Constructors
    Point() : x{0}, y{0} {};
    Point(int x, int y) : x{x}, y{y} {};
    // Returns ordinates
    int getX() const {return x;}
    int getY() const {return y;}
    // Change ordinates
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
    is >> openBracket;  // cin to avoid spaces / newline errors (same with comma and closeBracket below)
    if (openBracket != '(') {error("Missing open bracket for point. ");}
    is >> x;
    is >> comma;
    if (comma != ',') {error("Missing comma for point. ");}
    is >> y;
    is >> closeBracket;
    if (closeBracket != ')') {error("Missing close bracket for point. ");}

    // Update x and y ordinates
    p.updateX(x);
    p.updateY(y);
    return is;
}


// Step 7
bool operator==(const vector<Point>& v1, const vector<Point>& v2)
{
    int v1Size = v1.size();
    if (v1Size != v2.size()) {return false;}  // Can not be equal if the sizes are different
    for (int i = 0; i < v1Size; ++i) {
        Point v1Point = v1[i];
        Point v2Point = v2[i];
        if (v1Point.getX() != v2Point.getX()) {return false;}  // Check x ordinates
        if (v1Point.getY() != v2Point.getY()) {return false;}  // Check y ordinates
    }
    return true;  // Only returns true if they pass all checks
}


// Step 3
ostream& operator <<(ostream& os, Point & p)
{
    return os << "(" << p.getX() << "," << p.getY() << ")";
}


// Step 4
void writePointsToFile(const vector<Point>& v) {
    const string fileName = "mydata.txt";
    ofstream ost {fileName};
    if (!ost) {error("Can't open output file ", fileName);}
    for (Point p : v) {
        ost << '(' << p.getX() << ',' << p.getY() << ')';
    }
    ost << "|";  // Terminator
}


// Step 5
vector<Point> readPointsFromFile() {
    const string fileName = "mydata.txt";
    vector<Point> processed_points;
    char c;
    Point newPoint;
    ifstream ist {fileName};
    if (!ist) {error("Can't open input file ", fileName);}
    while (ist >> newPoint) {
        processed_points.push_back(newPoint);
        ist >> c;
        if (c == '|') {break;}
        else {ist.unget();}
    }
    return processed_points;
}


// Step 3
void printPoints(const vector<Point>& v) {
    for (int i = 0; i < v.size(); ++i) {
        Point p = v[i];
        if (i == 0) {cout << "[" << p << ", ";}  // First Point
        else if (i == v.size() - 1) {cout << p << "]" << endl;}  // Last Point
        else {cout << p << ", ";}  // All other points
    }
}


// Step 7
void checkVectorEquality(const vector<Point>& v1, const vector<Point>& v2) {
    if (v1 == v2) {cout << "Both vectors are equal.";}
    else {cout << "Something's wrong!";}
}


// Step 2
vector<Point> getPoints() {
    constexpr int maxPoints = 2;
    Point p;
    vector<Point> original_points;
    cout << "Please enter your points below." << endl;
    for (int i = 0; i < maxPoints; ++i) {
        cout << "> ";
        cin >> p;
        original_points.push_back(p);
    }
    return original_points;
}


int main() {
    vector<Point> original_points = getPoints();
    printPoints(original_points);
    writePointsToFile(original_points);
    vector<Point> processed_points = readPointsFromFile();
    printPoints(original_points);  // Step 6
    checkVectorEquality(original_points, processed_points);
    keep_window_open();
    return 1;
}