// Write a function that takes a vector<string> argument and returns a
// vector<int> containing the number of characters in each string. Also find the
// longest and the shortest string and the lexicographically first and last
// string. How many separate functions would you use for these tasks? Why?


#include "std_lib_facilities.h"


class table {
public:
    string longestString;
    string shortestString;
    int longestStringLen = -INFINITY;
    int shortestStringLen = INFINITY;
    string firstString;
    string lastString;
    void printValues();
};


void table::printValues() {
    cout << "Longest: " << longestString << endl;
    cout << "Shortest: " << shortestString << endl;
    cout << "First (alphabetically): " << firstString << endl;
    cout << "Last (alphabetically): " << lastString << endl;
}


int getStringLength(const string& word) {
    int numLetters = 0;
    for (char _ : word) {
        ++numLetters;
    }
    return numLetters;
}


vector<int> processStrings(const vector<string>& list, table& answers) {
    vector<int> answerVector;
    answers.firstString = "";
    answers.lastString = "";
    
    for (string word : list) {
        int wordLen = getStringLength(word);
        if (wordLen > answers.longestStringLen) {
            answers.longestStringLen = wordLen;
            answers.longestString = word;
        }
        if (wordLen < answers.shortestStringLen) {
            answers.shortestStringLen = wordLen;
            answers.shortestString = word;
        }
        

    }
}