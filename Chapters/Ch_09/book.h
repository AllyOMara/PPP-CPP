/*
    Class book.
    Details:
        - ISBN is a string
        - Title is a string
        - Author is a string
        - CopyrightDate is a Date (see date.h)
        - checkedOut is a bool (true if checked out)
        - bookGenre is a Genre (enum class)
    Functions:
        - getISBN()
        void getDate()
        void constructBook() --> asks user for all info to make a Book
        void getTitle()
        void getGenre()
        void getAuthor()
        void getCheckedOutStatus()
*/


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