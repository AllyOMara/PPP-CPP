// Write a function that given two vector<double>s price and weight computes a
// value (an “index”) that is the sum of all price[i]*weight[i]. Make sure to
// have weight.size()==price.size()


#include "std_lib_facilities.h"


class nonEqualSize{};


double getIndex(const vector<double>& price, const vector<double>& weight) {
    if (price.size() != weight.size()) {throw nonEqualSize{};}
    int index = 0;
    for (int i = 0; i < price.size(); ++i) {index += price[i] * weight[i];}
    return index;
}


int main()
try {
    vector<double> price = {1, 2, 3, 4, 5};
    vector<double> weight = {2, 4, 6, 8, 10};
    double index = getIndex(price, weight);
    cout << index << endl;
    return 1;  // Success
}
catch (nonEqualSize) {
    cerr << "The size of price is not the same as the size of weight." << endl;
    keep_window_open();
    return 0;  // Fail
}
catch (...) {
    cerr << "Something went wrong." << endl;
    keep_window_open();
    return 0;  // Fail
}