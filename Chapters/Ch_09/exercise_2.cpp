/*
    Design and implement a Name_pairs class holding (name, age) pairs where name
    is a string and age is a double. Provide an input operation read_names() that
    reads a series of names. Provide a read_ages() operation that prompts the
    user for an age for each name. Provide a print() operation that prints out
    the (name[i], age[i]) pairs. Provide a sort() operation that sorts the name
    vector in alphabetical order and reorganizes the age vector to match.
    Implement all “operations” as member functions.
*/


#include "std_lib_facilities.h"


class Name_pairs{
private:
    vector<string> names{};
    vector<double> ages{};
public:
    void read_names();
};


void Name_pairs::read_names() {
    string name;
    const string endNames = "|";
    cout << "Please enter all names below. Enter '|' to stop.\n";
    cin >> name;
    while (name != endNames) {
        names.push_back(name);
        cin >> name;
    }
}


int main() {
    Name_pairs answer;
    answer.read_names();
    keep_window_open();
}