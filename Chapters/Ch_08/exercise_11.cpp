/*
Write a function that find the smallest and largest element of a vector argument
and also computes the mean and the median.
*/


#include "std_lib_facilities.h"


class emptyVector{};

/*
    METHOD 1: Using a struct to return results
*/

struct table {
public:
    double largest = -INFINITY;
    double smallest = INFINITY;
    void printValues();
    double median;
    int sum = 0;
    int mean;
};


void table::printValues() {
    cout << "Largest: " << largest << endl;
    cout << "Smallest: " << smallest << endl;
    cout << "Mean: " << mean << endl;
    cout << "Median: " << median << endl;
}


// Returns true if the input is odd
bool checkOdd(int num) {
    if (num % 2 != 0) {return true;}  // Odd
    return false;  // Even
}


table processV(vector<int> v) {
    table answer;
    int vSize = v.size();
    if (vSize == 0) {throw emptyVector{};}
    sort(v);
    for (int num : v) {
        if (num > answer.largest) {answer.largest = num;}  // Check largest
        if (num < answer.smallest) {answer.smallest = num;}  // Check smallest
        answer.sum += num;  // Increase sum (to get mean)
    }
    answer.mean = answer.sum / vSize;
    if (!checkOdd(vSize)) { // Size is even
        double first = v[floor(vSize * 1.0 / 2)];
        double second = v[ceil(vSize * 1.0 / 2)];
        answer.median = (first + second) / 2;
    } else {
        answer.median = v[floor(vSize / 2.0)];
    }
    return answer;
}


int main()
try {
    table answers = processV({1, 2, 3, 4, 5});
    answers.printValues();
    return 1;  // Success
}
catch (emptyVector) {
    cerr << "Input vector is empty.\n";
    keep_window_open();
}


/*
    METHOD 2: Pass the results back through reference arguments
*/