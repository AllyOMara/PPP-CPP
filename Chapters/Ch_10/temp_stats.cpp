/*
    Write a program that reads the data from raw_temps.txt created in exercise 2
    into a vector and then calculates the mean and median temperatures in your
    data set. Call this program temp_stats.cpp
*/


#include "std_lib_facilities.h"


struct Reading {
    int hour;
    double temperature;
    Reading() : hour{0}, temperature{0} {};
    Reading(int h, double t) : hour{h}, temperature{t} {};
};


vector<Reading> readTemps(const string& fileName) {
    string line;
    int hour = 0;
    int temperature = 0;
    vector<Reading> readings;
    ifstream ist {fileName};
    if (!ist) {error("Could not open input file ", fileName);}
    while (getline(ist, line)) {
        ist >> hour >> temperature;
        readings.push_back(Reading(hour, temperature));
    }
    return readings;
}


vector<int> getTemps(const vector<Reading>& readings) {
    vector<int> temps;
    for (Reading reading : readings) {
        temps.push_back(reading.temperature);
    }
    return temps;
}


double getMeanTemp(const vector<int>& temps) {
    int numTemps = temps.size();
    int sum = 0;
    for (int temp : temps) {sum += temp;}
    return sum / numTemps;
}


double getMedianTemp(vector<int> temps) {
    sort(temps);
    int numTemps = temps.size(); 
    int maxIndex = numTemps - 1;
    if (numTemps % 2 == 0) {  // Even, must average two middle values
        double firstIndex = floor(maxIndex / 2.0);
        double secondIndex = ceil(maxIndex / 2.0);
        return (temps[firstIndex] + temps[secondIndex]) / 2.0;
    }
    else if (numTemps % 2 == 1) {  // Odd, can take the middle value
        return temps[maxIndex / 2];
    }
    return 0.0;  // Fail
}


void processTemps() {
    const string fileName = "raw_temps.txt";
    vector<Reading> readings = readTemps(fileName);
    vector<int> temps = getTemps(readings);
    double mean = getMeanTemp(temps);
    double median = getMedianTemp(temps);
    cout << "MEAN: " << mean << endl;
    cout << "MEDIAN: " << median << endl;
}


int main() {
    processTemps();
    keep_window_open();
    return 1;
}