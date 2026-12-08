/*
    Replace Name_pair::print() with a (global) operator << and define == and !=
    for Name_pairs (Name_pairs is from exercise 2).
*/


#include "std_lib_facilities.h"


class noNames{};


class Name_pairs{
public:
    vector<string> names{};
    vector<double> ages{};
    void read_names();
    void read_ages();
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


// Output all (name, age) pairs (one per line)
void operator<<(ostream& os, const Name_pairs& pair) {
    const vector<string>& namesList = pair.names;
    const vector<double>& agesList = pair.ages;
    for (int i = 0; i < namesList.size(); ++i) {
        os << "(" << namesList[i] << ", " << agesList[i] << ")" << endl;  // Output as (name, age) pair
    }
}


int main()
try {
    Name_pairs answer;
    answer.read_names();
    answer.read_ages();
    cout << answer;
    answer.sortPairs();
    cout << answer;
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