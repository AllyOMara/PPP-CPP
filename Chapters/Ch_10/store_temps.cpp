/*
    Write a program that creates a file of data in the form of the temperature
    Reading type defined in §10.5. For testing, fill the file with at least 50
    “temperature readings.” Call this program store_temps.cpp and the file it
    creates raw_temps.txt.
*/


#include "std_lib_facilities.h"


struct Reading {
    int hour;
    double temperature;
    Reading() : hour{0}, temperature{0} {};
    Reading(int h, double t) : hour{h}, temperature{t} {};
};


// Create all necessary readings
vector<Reading> generateReadings() {
    vector<Reading> readings;
    for (int i = 0; i < 50; ++i) {
        int hour = randint(0, 23);
        int temperature = randint(11, 32);
        readings.push_back(Reading(hour, temperature));  // Add the new reading to the list
    }
    return readings;
}


// Write readings to the file
void writeReadings(vector<Reading> readings, string fileName) {
    ofstream ost {fileName};
    if (!ost) {error("Could not open output file ", fileName);}
    for (Reading reading : readings) {
        ost << "(" << reading.hour << ","
            << reading.temperature << ")";
    }
}


void storeReadings() {
    const string fileName = "raw_temps.txt";
    vector<Reading> readings = generateReadings();
    writeReadings(readings, fileName);
}


int main() {
    storeReadings();
    return 1;  // Success
}