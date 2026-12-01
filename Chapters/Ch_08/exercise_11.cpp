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


table processV1(vector<int> v) {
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


// int main()
// try {
//     table answers = processV1({1, 2, 3, 4, 5});
//     answers.printValues();
//     return 1;  // Success
// }
// catch (emptyVector) {
//     cerr << "Input vector is empty.\n";
//     keep_window_open();
// }


/*
    METHOD 2: Pass the results back through reference arguments
*/


void processV2(double& max, double& min, double& mean, double& median, vector<int> list) {
    int vSize = list.size();
    if (vSize == 0) {throw emptyVector{};}
    double sum = 0;
    sort(list);
    for (int i = 0; i < list.size(); ++i) {
        int newNum = list[i];
        if (newNum > max) {max = newNum;}  // Check largest
        if (newNum < min) {min = newNum;}  // Check smallest
        sum += newNum;
    }
    mean = sum / (vSize * 1.0);
    if (!checkOdd(vSize)) { // Size is even
        double first = list[floor(vSize * 1.0 / 2)];
        double second = list[ceil(vSize * 1.0 / 2)];
        median = (first + second) / 2.0;
    } else {
        median = list[floor(vSize / 2.0)];
    }
}


void outputValues(const double& max, const double& min, const double& mean, const double& median) {
    cout << "max: " << max << endl;
    cout << "min: " << min << endl;
    cout << "mean: " << mean << endl;
    cout << "median: " << median << endl;
}


int main()
try {
    double max = -INFINITY;
    double min = INFINITY;
    double mean = 0;
    double median = 0;
    vector<int> list = {1, 2, 3, 4, 5};
    processV2(max, min, mean, median, list);
    outputValues(max, min, mean, median);
    keep_window_open();
    return 1;  // Success
}
catch (emptyVector) {
    cerr << "Input vector is empty.\n";
    keep_window_open();
}
catch (...) {
    cerr << "Something went wrong.\n";
    keep_window_open();
}