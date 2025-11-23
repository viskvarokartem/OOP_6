// Accountlib.cpp
#include "Accountlib.h"
#include <iostream>
#include <stdexcept>
#include <sstream>

using namespace std;
// *** НЕ ВИКОРИСТОВУЄМО 'using namespace bank;' тут ***

// Реалізації конструкторів
bank::Complex::Complex() { owner = "Невідомий"; accountNumber = "0000"; }
bank::Complex::Complex(const string& n, const string& accNum) { owner = n; accountNumber = accNum; }
bank::Complex::Complex(const string& n, const string& accNum, double r, double b) {
    owner = n; accountNumber = accNum; interestRate = r; balance = b;
}

// Реалізації методів
bank::Complex& bank::Complex::Init(const string& n, const string& accNum, double r, double b) {
    owner = n; accountNumber = accNum; interestRate = r; balance = b; return *this;
}

void bank::Complex::Read() {
    cout << "Введіть прізвище власника: "; cin >> owner;
    cout << "Введіть номер рахунку: "; cin >> accountNumber;
    cout << "Введіть відсоток нарахування: "; cin >> interestRate;
    cout << "Введіть баланс (грн): "; cin >> balance;
}

void bank::Complex::Display() { cout << toString() << endl; }

string bank::Complex::toString() {
    stringstream ss;
    ss << "Власник: " << owner
        << ", Рахунок: " << accountNumber
        << ", Відсоток: " << interestRate << "%"
        << ", Баланс: " << balance << " грн";
    return ss.str();
}

void bank::Complex::changeOwner(const string& newOwner) { owner = newOwner; }
void bank::Complex::deposit(double amount) { balance += amount; }
void bank::Complex::withdraw(double amount) { if (amount <= balance) balance -= amount; }
void bank::Complex::addInterest() { balance += balance * interestRate / 100.0; }
double bank::Complex::toUSD(double rate) { return balance / rate; }
double bank::Complex::toEUR(double rate) { return balance / rate; }

string bank::Complex::sumInWords() {
    int num = static_cast<int>(balance);
    if (num == 0) return "нуль";
    stringstream ss;
    ss << num;
    return ss.str();
}

// Реалізація перевантажених операторів
bank::Complex bank::Complex::operator+(double amount) {
    bank::Complex temp = *this;
    temp.balance += amount;
    return temp;
}

bank::Complex bank::Complex::operator-(double amount) {
    bank::Complex temp = *this;
    if (amount <= temp.balance)
        temp.balance -= amount;
    else
        cout << "Недостатньо коштів!\n";
    return temp;
}

bool bank::Complex::operator>(const bank::Complex& other) {
    return this->balance > other.balance;
}

// РЕАЛІЗАЦІЯ ДРУЖНЬОЇ ФУНКЦІЇ:
// Використовуємо повне ім'я bank::Complex.
ostream& operator<<(ostream& os, const bank::Complex& acc) {
    os << "Власник: " << acc.owner
        << ", Рахунок: " << acc.accountNumber
        << ", Баланс: " << acc.balance << " грн";
    return os;
}