/*
Write a function print() that prints a vector of ints to cout.
Give it two arguments: a string for "lebelling" the output and a vector.
*/


#include "std_lib_facilities.h"


class emptyVector{};


// Outputs the label and all contents of the vector.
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


int main()
try {
    string label = "test";
    vector<int> list = {1, 2, 3};
    print(label, list);
    return 1;  // Success
}
catch (emptyVector) {
    cerr << "Attempted to print an empty vector.";
    keep_window_open();
    return 0;  // Fail
}