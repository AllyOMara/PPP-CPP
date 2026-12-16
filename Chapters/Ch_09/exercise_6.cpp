/*
    Add operators for the Book class (see exercise_5.cpp).
        - == checks for same ISBN numbers of two books
        - != also compares the ISBN numbers
        - << prints the title, author, and ISBN on separate lines.
*/


#include "std_lib_facilities.h"
#include "date.h"


class invalidISBN{};
class invalidCheckedOutStatus{};


class Book {
public:
    string ISBN;
    string title;
    string author;
    Date copyrightDate;
    bool checkedOut;
    Book(string ISBN, string title, string author, Date copyrightDate, bool checkedOut) :
    ISBN{ISBN}, title{title}, author{author}, copyrightDate{copyrightDate}, checkedOut{checkedOut} {};
};


bool operator==(const Book& book1, const Book& book2)
{
    if (book1.ISBN == book2.ISBN) {
        return true;
    }
    return false;
}


bool operator!=(const Book& book1, const Book& book2)
{
    if (book1.ISBN != book2.ISBN) {
        return true;
    }
    return false;
}


ostream& operator<<(ostream& os, Book& book)
{
    return os   << "Title: " << book.title << endl
                << "Author: " << book.author << endl
                << "ISBN: " << book.ISBN << endl;
}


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


string getISBN() {
    /*
        ISBN numbers are in the form n-n-n-x, where n is an integer and x is a
        digit or a letter.
    */
    string ISBN;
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
    return ISBN;
}


string getDetail() {
    string detail = "";
    char ch = cin.get();
    while (ch != '|') {  // While the title is being read
        if (ch != '\n') {
            detail += ch;
        }
        ch = cin.get();
    }
    return detail;
}


Date getDate() {
    int bookYear;
    int bookMonth;
    int day;
    cout << "Year of copyright: ";  // Year
    cin >> bookYear;
    Year year = Year(bookYear);
    cout << "Month of copyright: ";  // Month
    cin >> bookMonth;
    Month month = Month(bookMonth);
    cout << "Day (i.e. 1, 2, etc.) of copyright: ";  // Day
    cin >> day;
    Date copyrightDate(year, month, day);
    return copyrightDate;
}


bool checkCheckedOut() {
    char ch;
    cout << "Checkout status? ('c' if checked out, 'n' if available) ";
    cin >> ch;
    switch (ch) {
        case 'c': return true;
        case 'n': return false;
        default: throw invalidCheckedOutStatus{};
    }
}


Book getBook() {
    cout << "Please enter the book's ISBN. ";  // ISBN
    string ISBN = getISBN();

    cout << "Please enter the book's title. Terminate the input with '|'. ";  // Title
    string title = getDetail();

    cout << "Please enter the book's author. Terminate the input with '|'. ";  // Author
    string author = getDetail();

    Date copyrightDate = getDate();  // Get the date

    bool checkedOut = checkCheckedOut();
    
    // Make the book
    Book book(ISBN, title, author, copyrightDate, checkedOut);
    cout << book;
    return book;
}


int main()
try {
    Book newBook = getBook();
    keep_window_open();
    return 1;
}
catch (invalidISBN) {
    cerr << "Invalid inputted ISBN." << endl;
    cerr << "Please input a valid ISBN using the format n-n-n-x, where n is an integer and x is a digit or a letter." << endl;
    main();
}
catch (invalidCheckedOutStatus){
    cerr << "Invalid checkout status." << endl;
    main();
}
catch (...) {
    cerr << "Something went wrong." << endl;
    keep_window_open();
}