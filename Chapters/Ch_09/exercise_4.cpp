/*
    Look at the headache-inducing last example of §8.4. Indent it properly and
    explain the meaning of each construct.
*/

// dangerously ugly code (indented properly)
struct X {

    /*
        Creates a struct (Y) which has the member function f() which returns 1
        upon being called. Initialises the integer m.
        Initialises an integer m (within the 'outer' scope) and sets m to x (the
        arg of void f). Then creates variable m2 of type Y.
        This ultimately returns f (outer) with the argument (m2.f()) which is
        1. This occurs indefinitely.
    */
    void f(int x) {
        struct Y {
            int f() { return 1; }
            int m;
        };
        int m;
        m=x;
        Y m2;
        return f(m2.f());
    }

    int m;

    /*
        Checks if m == 0, then returns f(m+2) (see above). Otherwise, it returns
        g(m+2).
    */
    void g(int m) {
        if (m) f(m+2);
        else {
            g(m+2);
        }
    }

    X() {}  // Default constructor is empty

    void m3() {}  // Does nothing

    /*
        Creates variable a of type X and gets a.f(2), which calls the first
        (member) function.
    */
    void main() {
        X a;
        a.f(2);
    }

};