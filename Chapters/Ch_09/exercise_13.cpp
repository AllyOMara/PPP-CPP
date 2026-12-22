/*
    Design and implement a rational number class, Rational. A rational
    number has two parts: a numerator and a denominator. Provide assignment,
    addition, subtraction, multiplication, division, and equality operators.
    Also, provide a conversion to double.
*/


#include "std_lib_facilities.h"


class Rational
{
private:
    int numerator;
    int denominator;
public:
    Rational(int n, int d) : numerator{n}, denominator{d} {};
    Rational() : numerator{1}, denominator{1} {};
    void updateNumerator(int newNumerator) {numerator = newNumerator;}
    void updateDenominator(int newDenominator) {denominator = newDenominator;}
    int getDenominator() const {return denominator;}
    int getNumerator() const {return numerator;}
    double getDouble() const {return numerator / denominator;}
};


// Addition
Rational operator+(const Rational& num1, const Rational& num2)
{
    int newDenominator = num1.getDenominator() * num2.getDenominator();
    int newNumerator = (num2.getDenominator() * num1.getNumerator()) + (num1.getDenominator() * num2.getNumerator());
    return Rational(newNumerator, newDenominator);
}


// Subtraction
Rational operator-(const Rational& num1, const Rational& num2)
{
    int newDenominator = num1.getDenominator() * num2.getDenominator();
    int newNumerator = (num2.getDenominator() * num1.getNumerator()) - (num1.getDenominator() * num2.getNumerator());
    return Rational(newNumerator, newDenominator);
}


// Multiplication
Rational operator*(const Rational& num1, const Rational& num2)
{
    int newDenominator = num1.getDenominator() * num2.getDenominator();
    int newNumerator = num1.getNumerator() * num2.getNumerator();
    return Rational(newNumerator, newDenominator);
}


// Division
Rational operator/(const Rational& num1, const Rational& num2)
{
    int newDenominator = num1.getDenominator() * num2.getDenominator();
    int newNumerator = num1.getNumerator() * num2.getNumerator();
    return Rational(newNumerator, newDenominator);
}


// Check for equality
bool operator==(const Rational& num1, const Rational& num2)
{
    double double1 = num1.getDouble();
    double double2 = num2.getDouble();
    if (double1 == double2) {return true;}
    else {return false;}
}