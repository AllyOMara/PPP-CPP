// Write a function that takes a vector<string> argument and returns a
// vector<int> containing the number of characters in each string. Also find the
// longest and the shortest string and the lexicographically first and last
// string. How many separate functions would you use for these tasks? Why?

// Note: I don't use separate functions to find these values (longest, shortest,
// etc.) since they can all be done in one pass of the original vector<string>.


#include "std_lib_facilities.h"


constexpr int MAX_INT = 2147483647;
class emptyVector{};


class table {
public:
    string longestString;
    string shortestString;
    int longestStringLen = -1;
    int shortestStringLen = MAX_INT;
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


void print(const string& label, const vector<int>& list) {
    if (list.size() == 0) {throw emptyVector{};}
    cout << label << endl;
    for (int i = 0; i < list.size(); ++i) {
        cout << list[i];
        if (i == list.size() - 1) {
            cout << "." << endl;
        } else {
            cout << ", ";
        }
    }
}


vector<int> processStrings(const vector<string>& list, table& answers) {
    vector<int> answerVector;
    answers.firstString = "";
    answers.lastString = "";
    
    for (string word : list) {
        // Update answer vector
        int wordLen = getStringLength(word);
        answerVector.push_back(wordLen);

        // Longest Word
        if (wordLen > answers.longestStringLen) {
            answers.longestStringLen = wordLen;
            answers.longestString = word;
        }
        // Shortest Word
        if (wordLen < answers.shortestStringLen) {
            answers.shortestStringLen = wordLen;
            answers.shortestString = word;
        }

        // Lexicographically First
        if (word < answers.firstString || answers.firstString == "") {
            answers.firstString = word;
        }
        // Lexicographically First
        if (word > answers.lastString || answers.lastString == "") {
            answers.lastString = word;
        }
    }

    return answerVector;
}


int main() {
    vector<string> sample = {"abc", "bcd", "def"};
    table answers;
    vector<int> ansVector = processStrings(sample, answers);
    print("String Lengths In Order", ansVector);
    cout << endl << endl;
    answers.printValues();
    return 1;  // Success
}