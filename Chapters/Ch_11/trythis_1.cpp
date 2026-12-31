/*
    Output your birth year in decimal, hexidecimal, and octal form. Label each
    value. Also output your age.
*/


#include "std_lib_facilities.h"


void printYear(const int& year) {
    cout << "YEAR" << endl;
    cout << dec << "Decimal:\t" << year << endl;
    cout << hex << "Hexadecimal:\t" << year << endl;
    cout << oct << "Octal:\t\t" << year << endl;
    cout << endl;
}


void printAge(const int& age) {
    cout << "AGE" << endl;
    cout << dec << "Decimal:\t" << age << endl;
    cout << hex << "Hexadecimal:\t" << age << endl;
    cout << oct << "Octal:\t\t" << age << endl;
    cout << endl;
}


int main() {
    int year;
    int age;
    cout << "Year of birth: ";
    cin >> year;
    cout << "Age: ";
    cin >> age;
    cout << endl;
    printYear(year);
    printAge(age);
    keep_window_open();
    return 1;
}