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


class noNames{};


class Name_pairs{
private:
    vector<string> names{};
    vector<double> ages{};
public:
    void read_names();
    void read_ages();
    void print();
    void sortPairs();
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
    if (names.size() <= 0) {throw noNames{};}  // No names inputted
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
void Name_pairs::sortPairs() {
    vector<string> tempNames = names;
    vector<double> tempAges = ages;
    ages = {};
    int lenNames = names.size();
    sort(names);
    for (int i = 0; i < lenNames; ++i) {
        string targetName = names[i];
        for (int j = 0; j < lenNames; ++j) {
            string refName = tempNames[j];
            if (refName == targetName) {ages.push_back(tempAges[j]);}
        }
    }
    cout << "SORTED" << endl;
}


int main()
try {
    Name_pairs answer;
    answer.read_names();
    answer.read_ages();
    answer.print();
    answer.sortPairs();
    answer.print();
    keep_window_open();
}
catch (noNames) {
    cerr << "No names were inputted. Please input at least one name." << endl;
    main();
}
catch (...) {
    cerr << "Something went wrong." << endl;
    main();
}