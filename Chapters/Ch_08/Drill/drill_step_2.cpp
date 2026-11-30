#include "std_lib_facilities.h"


/*
Does not change the original values.
Reason: Args are copies (pass-by-value) and thus the original values are not
swapped.
*/
void swap_v(int a, int b) {
    int temp; temp = a, a = b; b = temp;
}


/*
Does change the original values.
Reason: Args are references to the original ints (pass-by-reference) and thus
swap the original values.
*/
void swap_r(int& a, int& b) {
    int temp; temp = a, a = b; b = temp;
}


/*
This does not compile.
Reason: Args are constants (pass-by-const-reference) and thus can not be
modified.

void swap_cr(const int& a, const int&b) {
    int temp; temp = a, a = b; b = temp;
}
*/


/*
NOTE:
When using int x = 7 and int y = 9, this works (since both are ints).
However, when using the args 7.7 and 9.9, only swap_v works.
    --> Reason: - swap_v:  creates copy which 'narrows' the values to 7 and 9
                - swap_r:  creates reference which uses the original (non-int)
                           values of 7.7 and 9.9
                - swap_cr: does not compile (as the arguments are constants and
                           thus can not be modified)
Same when using double x = 7.7 and double y = 9.9.
*/
int main() {
    double x = 7.7;
    double y = 9.9;
    swap_v(x, y);
    cout << "x = " << x << ", y = " << y << ".\n";
    keep_window_open();
}