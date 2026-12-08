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
    void read_ages();
    void print();
};


// Reads a series of names
void Name_pairs::read_names() {
    string name;
    const string endNames = "|";
    cout << "Please enter all names below. Enter '|' to stop.\n";
    cin >> name;
    while (name != endNames) {
        names.push_back(name);
        cin >> name;
    }
    cout << endl;
}


// Prompts the user for an age for each name
void Name_pairs::read_ages() {
    double age;
    const string endAges = "|";
    cout << "Please enter the ages of all people below.\n";
    for (string name : names) {
        cout << "Age of " << name << ": ";
        cin >> age;
        ages.push_back(age);
    }
    cout << endl;
}


// Prints out all (name[i], age[i]) pairs
void Name_pairs::print() {
    for (int i = 0; i < names.size(); ++i) {
        cout << "(" << names[i] << ", " << ages[i] << ")" << endl;
    }
}


// Sorts names into alphabetical order and reorganizes ages to match
void sort() {}



int main() {
    Name_pairs answer;
    answer.read_names();
    answer.read_ages();
    answer.print();
    keep_window_open();
}