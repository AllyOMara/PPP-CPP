/*
    Create a file of data in the form of the temperature Reading type defined in
    §10.5. Fill the file with at least 50 “temperature readings.”
*/


#include "std_lib_facilities.h"


struct Reading {
    int hour;
    char unit;
    double temperature;
    Reading() : hour{0}, temperature{0}, unit{'f'} {};
    Reading(int h, double t, char u) : hour{h}, temperature{t}, unit{u} {};
};


// Create all necessary readings
vector<Reading> generateReadings() {
    vector<Reading> readings;
    char unit;
    for (int i = 0; i < 50; ++i) {
        int hour = randint(0, 23);
        int temperature = randint(11, 32);
        int charInt = randint(0, 1);
        if (charInt == 0) {unit = 'c';}
        else {unit = 'f';}
        readings.push_back(Reading(hour, temperature, unit));  // Add the new reading to the list
    }
    return readings;
}


// Write readings to the file
void writeReadings(vector<Reading> readings, string fileName) {
    ofstream ost {fileName};
    if (!ost) {error("Could not open output file ", fileName);}
    for (Reading reading : readings) {
        ost << reading.hour << " " << reading.temperature << " " << reading.unit <<  endl;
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