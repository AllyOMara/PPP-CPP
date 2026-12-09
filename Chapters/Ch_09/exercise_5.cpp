/*
    Class Book should have members for the ISBN, title, author, copyright date,
    and its checkout status. Create functions for returning those data values
    and for checking a book in and out. Do simple validation of data entered
    into a Book.
*/


#include "std_lib_facilities.h"
#include "date.h"


class invalidISBN{};


class Book {
private:
    string ISBN;
    string title;
    string author;
    Date copyrightDate;
    bool checkedOut;
public:
    Book(string ISBN, string title, string author, Date copyrightDate, bool checkedOut) :
    ISBN{ISBN}, title{title}, author{author}, copyrightDate{copyrightDate}, checkedOut{checkedOut} {};
};


bool isNumber(const char& ch) {
    switch (ch) {
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
            return true;
        default:
            return false;
    }
}


bool isNumberOrLetter(const char& ch) {
    switch (ch) {
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
            return true;
        default:
            break;
    }
    if (isalpha(ch)) {
        return true;
    }
    return false;
}


void getISBN(string& ISBN) {
    /*
        ISBN numbers are in the form n-n-n-x, where n is an integer and x is a
        digit or a letter.
    */
    string n1;
    string n2;
    string n3;
    string x;
    // Get n1
    char ch = cin.get();
    while (isNumber(ch)) {n1 += ch; ch = cin.get();}
    if (ch != '-') {throw invalidISBN{};}
    // Get n2
    ch = cin.get();
    while (isNumber(ch)) {n2 += ch; ch = cin.get();}
    if (ch != '-') {throw invalidISBN{};}
    // Get n3
    ch = cin.get();
    while (isNumber(ch)) {n3 += ch; ch = cin.get();}
    if (ch != '-') {throw invalidISBN{};}
    // Get x
    ch = cin.get();
    if (!isNumberOrLetter(ch)) {throw invalidISBN{};}
    x = ch;

    // 'Make' final ISBN
    ISBN += n1;
    ISBN += "-";
    ISBN += n2;
    ISBN += "-";
    ISBN += n3;
    ISBN += "-";
    ISBN += x;
}


int main()
try {
    string ISBN;
    getISBN(ISBN);
    keep_window_open();
    return 1;
}
catch (invalidISBN) {
    cerr << "Invalid inputted ISBN." << endl;
    cerr << "Please input a valid ISBN using the format n-n-n-x, where n is an integer and x is a digit or a letter." << endl;
    main();
}
catch (...) {
    cerr << "Something went wrong." << endl;
    keep_window_open();
}