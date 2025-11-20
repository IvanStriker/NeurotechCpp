#pragma once

#include <algorithm>
#include <cmath>
#include <vector>
#include <map>
#include <ranges>
#include <numeric>
#include <string>
#include <iostream>
#include <numbers>
using std::cin;
using std::cout;
using std::string;
using std::to_string;

namespace problems {

    int getSumOfDigits();
    void printSumsOfOddAndEven(int a);
    void printAmountOfK();
    void printAverageOfDividableBy3();
    size_t getAmountOfMinimum();
    long long getOrdinalNumberOfFibonacci();
    string getDNAModified();
    void printAllPowersOf2Until(long long const n);
    int getMax();
    size_t getNumberOfPositive();
    long long getSumOfDoubleDigitDividableBy8();
    size_t getAmountOfMaximum();
    void printShared();
}

namespace myLabs {

    struct ComplexNumber {

        ComplexNumber() = default;
        ComplexNumber(const double, const double);
        ComplexNumber(const double);

        ComplexNumber operator+(const ComplexNumber&) const;
        ComplexNumber operator+=(const ComplexNumber&);
        ComplexNumber operator-(const ComplexNumber&) const;
        ComplexNumber operator-=(const ComplexNumber&);
        ComplexNumber operator*(const ComplexNumber&) const;
        ComplexNumber operator*=(const ComplexNumber&);
        ComplexNumber operator/(const ComplexNumber&) const;
        ComplexNumber operator/=(const ComplexNumber&);
        ComplexNumber pow(size_t) const;
        ComplexNumber operator-() const;
        ComplexNumber operator+() const;

        double re() const;
        double im() const;
        double abs() const;
        double arg() const;
        ComplexNumber conjugate() const;
    private:
        double re_ = 0;
        double im_ = 0;
    };

    struct Polynom : std::vector<ComplexNumber> {
        using std::vector<ComplexNumber>::vector;

        ComplexNumber at(ComplexNumber const&) const;
    };
}