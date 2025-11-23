// Accountlib.h
#pragma once
#include <string>
#include <iostream>
#include <sstream>

// Придушення попередження C4251 (про експорт std::string)
#pragma warning( disable : 4251 ) 

// Макрос для експорту (коли збираємо DLL) або імпорту (коли використовуємо)
#ifdef ACCOUNTLIB_EXPORTS
#define ACCOUNTLIB_API __declspec(dllexport)
#else
#define ACCOUNTLIB_API __declspec(dllimport)
#endif

namespace bank
{
    // Клас Complex, що експортується
    struct ACCOUNTLIB_API Complex {
    private:
        std::string owner;
        std::string accountNumber;
        double interestRate = 0.0;
        double balance = 0.0;

    public:
        // Конструктори
        Complex();
        Complex(const std::string& name, const std::string& accNum);
        Complex(const std::string& name, const std::string& accNum, double rate, double bal);

        // Методи
        Complex& Init(const std::string& name, const std::string& accNum, double rate, double bal);
        void Read();
        void Display();
        std::string toString();

        void changeOwner(const std::string& newOwner);
        void deposit(double amount);
        void withdraw(double amount);
        void addInterest();
        double toUSD(double rate = 36.92);
        double toEUR(double rate = 39.85);
        std::string sumInWords();

        // Перевантажені оператори
        Complex operator+(double amount);
        Complex operator-(double amount);
        bool operator>(const Complex& other);

        // Оголошення дружньої функції з експортом
        friend ACCOUNTLIB_API std::ostream& operator<<(std::ostream& os, const Complex& acc);
    };
}