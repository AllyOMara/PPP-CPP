/*
    Write a program that accepts two file names and produces a new file that
    concatenates the two files.
*/


#include "std_lib_facilities.h"


void mergeFiles(const string& fileName1, const string& fileName2, const string& mergeFile) {
    string line;
    // Open file streams
    ifstream ist1 (fileName1);
    if (!ist1) {error("Could not open input file ", fileName1);}
    ifstream ist2 (fileName2);
    if (!ist2) {error("Could not open input file ", fileName2);}
    ofstream ost (mergeFile);
    if (!ost) {error("Could not open output file ", mergeFile);}

    // Merge
    while (getline(ist1, line)) {ost << line << endl;}  // Write contents of file 1
    while (getline(ist2, line)) {ost << line << endl;}  // Write contents of file 2
}


int main() {
    mergeFiles("file1.txt", "file2.txt", "merged.txt");
}