/*
Create a vector of Fibonacci numbers and print them using the function from
exercise 2.
The function: fibonacci(x, y, v, n) where:
    - v is an empty vector<int>
    - v[0] = x
    - v[1] = y
    - n = number of elements put into v
*/

#include "std_lib_facilities.h"

// Exceptions
class emptyVector{};
class fibTooLarge{};
class nonIntFibNumber{};
class negativeFibNumber{};
class negativeNumElements{};



// Function print (from exercise 2)
void print(const string& label, const vector<int>& list) {
    if (list.size() == 0) {throw emptyVector{};}
    cout << label << endl;
    for (int i = 0; i < list.size(); ++i) {
        cout << list[i];
        if (i == list.size() - 1) {
            cout << "." << endl;
        } else {
            cout << ", ";
        }
    }
}


void fibonacci(const int& x, const int& y, vector<int>& v, const int& n) {
    int firstIndex = 0;
    int secondIndex = 1;
    double nextFibNumDouble = 0;
    int nextFibNum = 0;
    v.push_back(x);
    v.push_back(y);
    while (v.size() < n) {
        int& firstNum = v[firstIndex];
        int& secondNum = v[secondIndex];
        nextFibNumDouble = firstNum + secondNum * 1.0;
        nextFibNum = firstNum + secondNum;
        if (nextFibNumDouble != nextFibNum) {throw fibTooLarge{};}
        v.push_back(nextFibNum);
        ++firstIndex;
        ++secondIndex;
    }
    cout << endl;
    print("Fibonacci", v);
}


void userInput() {
    double doublex;
    double doubley;
    double doublen;
    int x;
    int y;
    int n;
    vector<int> v(0);
    cout << "First number: ";
    cin >> doublex;
    if (doublex < 1) {throw negativeFibNumber{};}
    if (doublex != int(doublex)) {throw nonIntFibNumber{};}
    x = int(doublex);
    cout << "Second number: ";
    cin >> doubley;
    if (doubley < 1) {throw negativeFibNumber{};}
    if (doubley != int(doubley)) {throw nonIntFibNumber{};}
    y = int(doubley);
    cout << "Desired quantity of Fibonacci numbers: ";
    cin >> doublen;
    if (doublen < 1) {throw negativeNumElements{};}
    if (doublen != int(doublen)) {throw nonIntFibNumber{};}
    fibonacci(x, y, v, n);
}


int main()
try {
    userInput();
}
catch (negativeFibNumber) {
    cerr << "Starting Fibonacci numbers must be positive integers between 1 and 2147483647 (inclusive).\n\n~ ~ ~ ~ ~ ~ ~\n\n";
    main();
}
catch (negativeNumElements) {
    cerr << "The number of Fibonacci numbers must be a positive integer between 1 and 2147483647 (inclusive).\n\n~ ~ ~ ~ ~ ~ ~\n\n";
    main();
}
catch (fibTooLarge) {
    cerr << "The Fibonacci numbers generated are too large to fit in an int." << endl;
    cerr << "Please choose smaller values.\n\n~ ~ ~ ~ ~ ~ ~\n\n";
    main();
}
catch (nonIntFibNumber) {
    cerr << "This number must be an integer between 1 and 2147483647 (inclusive).\n\n~ ~ ~ ~ ~ ~ ~\n\n";
    main();
}
catch (runtime_error& e) {
    cerr << "Oops! Something went wrong." << endl;
    cerr << "Runtime error: " << e.what();
    main();
}
catch (...) {
    cerr << "Oops! Something went wrong." << endl;
    main();
}