#ifndef MATHFUNCSDLL_H
#define MATHFUNCSDLL_H

#ifdef MATHFUNCSDLL_EXPORTS
#define MATHFUNCSDLL_API __declspec(dllexport)
#else
#define MATHFUNCSDLL_API __declspec(dllimport)
#endif

#include <string>
#include <iostream>
using namespace std;

class MATHFUNCSDLL_API Money {
private:
    long hryvnia;
    unsigned char kopiyka;

    void normalize();

public:
    Money();
    Money(long h, unsigned char k);
    Money(double value);
    Money(const Money& m);

    Money& Init(long h, unsigned char k);
    void Read();
    void Display() const;
    string toString() const;

    double toDouble() const;

    Money operator+(const Money& m) const;
    Money operator-(const Money& m) const;
    Money operator*(double d) const;
    Money operator/(double d) const;

    bool operator<(const Money& m) const;
    bool operator>(const Money& m) const;
    bool operator==(const Money& m) const;
    bool operator!=(const Money& m) const;

    friend MATHFUNCSDLL_API ostream& operator<<(ostream& os, const Money& m);
};

#endif
