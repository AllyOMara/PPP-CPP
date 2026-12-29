/*
    Get the sum of all integers in a given file.
*/


#include "std_lib_facilities.h"


int getSum(const string& fileName) {
    int newInt;
    int sum = 0;
    ifstream ist {fileName};
    if (!ist) {error("Could not open input file ", fileName);}

    // Read the file to get the sum
    while (ist >> newInt) {
        sum += newInt;
    }

    return sum;
}


int main() {
    int sum = getSum("exercise_1_data.txt");
    cout << sum;
    keep_window_open();
    return 1;
}