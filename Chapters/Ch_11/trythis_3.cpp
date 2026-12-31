/*
    Print the number 1234567.89 three times, first using defaultfloat, then
    fixed, then scientific. Which output presents the user with the most
    accurate representation?

    Fixed provides the most accurate representation.
*/


#include "std_lib_facilities.h"


void printNum() {
    cout    << defaultfloat << 1234567.89 << endl
            << fixed << 1234567.89 << endl
            << scientific << 1234567.89 << endl;
}


int main() {
    printNum();
    keep_window_open();
    return 1;  // Success
}