/*
    Make the code fragment above into a program. Try the suggested input, then
    try "1234 1234 1234 1234". Explain the results. Try other inputs to see what
    happens.
*/


#include "std_lib_facilities.h"


int main() {
    int a;
    int b;
    int c;
    int d;
    cin >> a >> hex >> b >> oct >> c >> d;
    cout << a << '\t' << b << '\t' << c << '\t' << d << '\n';
    keep_window_open();
    return 1;  // Success
}