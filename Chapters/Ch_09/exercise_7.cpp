/*
    7. Create an enumerated type for Book called Genre. Types: fiction,
    nonfiction, periodical, biography, and children. Give each book a Genre and
    make appropriate changes to the Book constructor and member functions.
*/


#include "std_lib_facilities.h"
#include "date.h"


class invalidISBN{};
class invalidGenre{};
class invalidCheckedOutStatus{};


enum class Genre 
{
    fiction, nonfiction, periodical, biography, children
};


class Book {
public:
    string ISBN;
    string title;
    string author;
    Date copyrightDate;
    bool checkedOut;
    Genre bookGenre;
    Book(string ISBN, string title, string author, Date copyrightDate, bool checkedOut, Genre bookGenre) :
    ISBN{ISBN}, title{title}, author{author}, copyrightDate{copyrightDate}, checkedOut{checkedOut}, bookGenre{bookGenre} {};
    Book() : ISBN{"123-456-789-A"}, title{"Test Title"}, author{"Test Author"}, copyrightDate{Date()}, checkedOut{true}, bookGenre{Genre{0}} {};
    void getISBN();
    void getDate();
    void constructBook();
    void getTitle();
    void getGenre();
    void getAuthor();
    void getCheckedOutStatus();
};


void Book::getISBN() {
    /*
        ISBN numbers are in the form n-n-n-x, where n is an integer and x is a
        digit or a letter.
    */
    string n1;
    string n2;
    string n3;
    string x;

    cout << "Please enter the book's ISBN. ";  // ISBN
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
    ISBN = "";  // Reset ISBN to empty string
    ISBN += n1;
    ISBN += "-";
    ISBN += n2;
    ISBN += "-";
    ISBN += n3;
    ISBN += "-";
    ISBN += x;
}


string getDetail();


void Book::getTitle() {
    cout << "Please enter the book's title. Terminate the input with '|'. ";
    title = getDetail();
}


void Book::getAuthor() {
    cout << "Please enter the book's author. Terminate the input with '|'. ";  // Author
    author = getDetail();
}


void Book::getDate() {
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

    copyrightDate = Date(year, month, day);  // Update copyright date
}


string getDetail() {
    string detail = "";
    char ch = cin.get();
    while (ch != '|') {  // While the detail is being read
        if (ch != '\n') {
            detail += ch;
        }
        ch = cin.get();
    }
    return detail;
}


void Book::getCheckedOutStatus() {
    char ch;
    cout << "Checkout status? ('c' if checked out, 'n' if available) ";
    cin >> ch;
    switch (ch) {
        case 'c': checkedOut = true;
        case 'n': checkedOut = false;
        default: throw invalidCheckedOutStatus{};
    }
}


void Book::getGenre() {
    char genre;
    constexpr char fiction = 'f';
    constexpr char children = 'c';
    constexpr char biography = 'b';
    constexpr char nonfiction = 'n';
    constexpr char periodical = 'p';
    cout << "Please enter the book's genre. "
         << "The genre can be either (f)iction, (n)onfiction, (p)eriodical, (b)iography, or (c)hildren. ";
    cin >> genre;
    if (genre == fiction) {bookGenre = Genre{0};}
    else if (genre == children) {bookGenre = Genre{4};}
    else if (genre == biography) {bookGenre = Genre{3};}
    else if (genre == nonfiction) {bookGenre = Genre{1};}
    else if (genre == periodical) {bookGenre = Genre{2};}
    else {throw invalidGenre{};}
}


void Book::constructBook() {
    Book book;
    book.getISBN();
    book.getTitle();
    book.getAuthor();
    book.getDate();  // Get the copyright date
    book.getCheckedOutStatus();
    book.getGenre();
    // Make the book
    cout << book;
}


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
    switch (ch) {  // Check numbers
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
    if (isalpha(ch)) {  // Check letters
        return true;
    }
    return false;
}


int main()
try {
    Book newBook;
    newBook.constructBook();
    keep_window_open();
    return 1;
}
catch (invalidISBN) {
    cerr << "Invalid inputted ISBN." << endl;
    cerr << "Please input a valid ISBN using the format n-n-n-x, where n is an integer and x is a digit or a letter." << endl;
    main();
}
catch (invalidCheckedOutStatus) {
    cerr << "Invalid checkout status." << endl;
    main();
}
catch (invalidGenre) {
    cerr << "Invalid genre." << endl;
    main();
}
catch (...) {
    cerr << "Something went wrong." << endl;
    keep_window_open();
}