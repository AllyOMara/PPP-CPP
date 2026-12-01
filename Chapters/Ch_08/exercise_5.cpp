/*
    Write two functions that reverse the order of elements in a vector<int>.
    The first reverse function should produce a new vector with the reversed
    sequence, leaving its original vector unchanged. The other reverse function
    should reverse the elements of its vector without using any other vectors
    (hint: swap).
*/


#include "std_lib_facilities.h"


class emptyVector{};


bool checkOdd(const int& num) {
    if (num % 2 != 0) {return true;}  // Odd
    return false;  // Even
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


// Reverses the elements by producing a new vector
vector<int> firstSwap(const vector<int>& originalList) {
    if (originalList.size() == 0 || originalList.size() == 1) {return originalList;}
    vector<int> reversedList;
    for (int i = originalList.size() - 1; i >= 0; --i) {
        reversedList.push_back(originalList[i]);
    }
    return reversedList;
}


// Reverses the elements without using any other vectors
void secondSwap(vector<int>& list) {
    if (list.size() == 0 || list.size() == 1) {return;}
    bool odd = checkOdd(list.size());
    int i = 0;
    int j = list.size() - 1;
    if (!odd) {  // i.e. if even
        while (i <= list.size() / 2 && j >= list.size() / 2) {
            int temp = list[i];
            list[i] = list[j];
            list[j] = temp;
            ++i;
            --j;
        }
    } else if (odd) {  // i.e. if odd
        while (i < ceil(list.size() / 2) && j > ceil(list.size() / 2)) {
            int temp = list[i];
            list[i] = list[j];
            list[j] = temp;
            ++i;
            --j;
        }
    } else {error("Something went wrong in secondSwap()."); keep_window_open();}
}


// Testing
int main() {
    vector<int> v = {1, 2, 3, 4, 5, 6};
    print("Original vector", v);
    print("firstSwap", firstSwap(v));
    secondSwap(v);
    print("secondSwap", v);
    keep_window_open();
}