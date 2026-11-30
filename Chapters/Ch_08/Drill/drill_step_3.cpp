#include "std_lib_facilities.h"


namespace X {
    int var = 7;
    void print() {cout << var << endl;}
}


namespace Y {
    int var;
    void print() {cout << var << endl;}
}


namespace Z {
    int var = 11;
    void print() {cout << var << endl;}
}


/*
Output should be:
7
9
11
9
7
*/
int main()
{
    X::var = 7;
    X::print(); // print X’s var
    using namespace Y;
    var = 9;
    print(); // print Y’s var
    {   using Z::var;
        using Z::print;
        var = 11;
        print(); // print Z’s var
    }
    print(); // print Y’s var
    X::print(); // print X’s var
}