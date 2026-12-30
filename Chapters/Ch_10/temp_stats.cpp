/*
    Read the data from raw_temps.txt into a vector. Calculate the mean and
    median temperatures in the data set.
*/


#include "std_lib_facilities.h"


struct Reading {
    int hour;
    char unit;
    double temperature;
    Reading() : hour{0}, temperature{0}, unit{'f'} {};
    Reading(int h, double t, char u) : hour{h}, temperature{t}, unit{u} {};
};


vector<Reading> readTemps(const string& fileName) {
    string line;
    int hour = 0;
    char unit = 'f';
    int temperature = 0;
    vector<Reading> readings;
    ifstream ist {fileName};
    if (!ist) {error("Could not open input file ", fileName);}
    while (ist) {
        ist >> hour >> temperature >> unit;
        readings.push_back(Reading(hour, temperature, unit));
    }
    return readings;
}


double convertToFahrenheit(const int& temp) {
    return (temp * 1.8) + 32;
}


vector<double> getTemps(const vector<Reading>& readings) {
    vector<double> temps;
    for (Reading reading : readings) {
        double newTemp;
        if (reading.unit == 'c') {newTemp = convertToFahrenheit(reading.temperature);}
        else {newTemp = reading.temperature;}
        temps.push_back(newTemp);
    }
    return temps;
}


double getMeanTemp(const vector<double>& temps) {
    int numTemps = temps.size();
    int sum = 0;
    for (int temp : temps) {sum += temp;}
    return sum / numTemps;
}


double getMedianTemp(vector<double> temps) {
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
    vector<double> temps = getTemps(readings);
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