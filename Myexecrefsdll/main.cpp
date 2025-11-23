// Main.cpp (Клієнтський код)
#include <iostream>
#include "Accountlib.h" // Підключаємо заголовний файл нашої DLL
#include "Windows.h"

using namespace std;
using namespace bank; // Використовуємо простір імен, де знаходиться клас Complex

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    // Тепер це об'єкти експортованого класу Complex
    Complex acc1("Корячук", "228", 50, 5927);
    Complex acc2("Іваненко", "777", 10, 4000);

    cout << "Початкові дані:\n";
    cout << acc1 << endl;
    cout << acc2 << endl << endl;

    Complex acc3 = acc1 + 500;
    cout << "Після +500 грн: " << acc3 << endl;

    Complex acc4 = acc3 - 1000;
    cout << "Після -1000 грн: " << acc4 << endl;

    if (acc3 > acc2)
        cout << "Рахунок 1 має більше грошей.\n";
    else
        cout << "Рахунок 2 має більше грошей.\n";

    return 0;
}