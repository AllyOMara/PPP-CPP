/*
    Replace Name_pair::print() with a (global) operator << and define == and !=
    for Name_pairs (Name_pairs is from exercise 2).
*/


#include "std_lib_facilities.h"


class noNames{};


class Name_pairs{  // Stores all (name, age) pairs as vectors
public:
    vector<string> names{};
    vector<double> ages{};
    void read_names();
    void read_ages();
    void sortPairs();
};


// Reads a series of names into the vector names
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


// Prompts the user for an age for each name into the vector ages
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
    sort(names);  // Alphabetical sorting
    // Fixing the arrangement of ages to match names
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


bool operator==(const Name_pairs& pair1, const Name_pairs& pair2) {
    int pair1Size = pair1.ages.size();
    if (pair1Size != pair2.ages.size()) {return false;}  // Can not be equal if they are of different lengths
    for (int i = 0; i < pair1Size; ++i) {
        if (pair1.names[i] != pair2.names[i]) {return false;}  // Not equal
        if (pair1.ages[i] != pair2.ages[i]) {return false;}  // Not equal
    }
    return true;  // Equal: only returns this if no 'mismatches' are found
}


bool operator!=(const Name_pairs& pair1, const Name_pairs& pair2) {
    int pair1Size = pair1.ages.size();
    if (pair1Size != pair2.ages.size()) {return true;}  // Can not be equal if they are of different lengths
    for (int i = 0; i < pair1Size; ++i) {
        if (pair1.names[i] != pair2.names[i]) {return true;}  // Not equal
        if (pair1.ages[i] != pair2.ages[i]) {return true;}  // Not equal
    }
    return false;  // Equal: only returns this if no 'mismatches' are found
}



int main()
try {
    Name_pairs answer;
    answer.read_names();  // Get names
    answer.read_ages();  // Get ages
    cout << answer;
    answer.sortPairs();  // Sort alphabetically
    cout << answer;
    keep_window_open();  // To see the result
}
catch (noNames) {
    // Insist on at least one name
    cerr << "No names were inputted. Please input at least one name." << endl;
    main();
}
catch (...) {
    cerr << "Something went wrong." << endl;
    main();
}