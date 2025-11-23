#define MATHFUNCSDLL_EXPORTS
#include "Mathfuncsdll.h"
#include <sstream>
#include <iomanip>
#include <cmath>

using namespace std;

void Money::normalize() {
    if (kopiyka > 99) {
        hryvnia += kopiyka / 100;
        kopiyka = kopiyka % 100;
    }
    if (hryvnia < 0) hryvnia = 0;
}

Money::Money() : hryvnia(0), kopiyka(0) {}

Money::Money(long h, unsigned char k) : hryvnia(h), kopiyka(k) {
    normalize();
}

Money::Money(double value) {
    hryvnia = (long)value;
    kopiyka = (unsigned char)round((value - hryvnia) * 100);
    normalize();
}

Money::Money(const Money& m) {
    hryvnia = m.hryvnia;
    kopiyka = m.kopiyka;
}

Money& Money::Init(long h, unsigned char k) {
    hryvnia = h;
    kopiyka = k;
    normalize();
    return *this;
}

void Money::Read() {
    cout << "Введіть суму у форматі грн.коп (наприклад 123.45): ";
    double value;
    cin >> value;
    hryvnia = (long)value;
    kopiyka = (unsigned char)round((value - hryvnia) * 100);
    normalize();
}

void Money::Display() const {
    cout << toString();
}

string Money::toString() const {
    stringstream ss;
    ss << hryvnia << "," << setw(2) << setfill('0') << (int)kopiyka;
    return ss.str();
}

double Money::toDouble() const {
    return hryvnia + kopiyka / 100.0;
}

Money Money::operator+(const Money& m) const {
    return Money(toDouble() + m.toDouble());
}

Money Money::operator-(const Money& m) const {
    double result = toDouble() - m.toDouble();
    if (result < 0) result = 0;
    return Money(result);
}

Money Money::operator*(double d) const {
    return Money(toDouble() * d);
}

Money Money::operator/(double d) const {
    return Money(toDouble() / d);
}

bool Money::operator<(const Money& m) const { return toDouble() < m.toDouble(); }
bool Money::operator>(const Money& m) const { return toDouble() > m.toDouble(); }
bool Money::operator==(const Money& m) const { return toDouble() == m.toDouble(); }
bool Money::operator!=(const Money& m) const { return !(*this == m); }

ostream& operator<<(ostream& os, const Money& m) {
    os << m.toString();
    return os;
}
