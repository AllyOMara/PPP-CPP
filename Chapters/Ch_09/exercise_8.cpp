/*
    Create a Patron class for the library.
    Include:
        - The user’s name
        - Library card number
        - Library fees (if owed)
    Have functions that access this data, as well as a function to set the fee
    of the user. Have a helper function that returns a Boolean (bool) depending
    on whether or not the user owes a fee.
*/


#include "book.h"
#include "date.h"
#include "std_lib_facilities.h"


class Patron
{
private:
    string userName;
    string cardNum;
    int fee;  // Owed library fee(s)
public:
    Patron(string u, string c, int f) : userName{u}, cardNum{c}, fee{f} {};  // Constructor
    Patron() : userName{"John Doe"}, cardNum{"012345678"}, fee{0} {};  // Default constructor

    string getUserName() const {return userName;}
    string getCardNumber() const {return cardNum;}
    int getFee() const {return fee;}
    bool checkFee() const {if (fee != 0) {return true;} else {return false;}};  // True if there is a fee
    void setFee(int newFee) {fee = newFee;}
};