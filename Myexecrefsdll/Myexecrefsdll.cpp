#include <iostream>
#include <Windows.h>
#include "Mathfuncsdll.h"

using namespace std;

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    Money a(123, 45);
    Money b(50.75);

    Money c = a + b;
    Money d = a - b;
    Money e = a * 2.5;
    Money f = a / 3;

    cout << "a = " << a << endl;
    cout << "b = " << b << endl << endl;

    cout << "a + b = " << c << endl;
    cout << "a - b = " << d << endl;
    cout << "a * 2.5 = " << e << endl;
    cout << "a / 3 = " << f << endl << endl;

    if (a > b)
        cout << "a > b" << endl;
    else
        cout << "a <= b" << endl;

    Money user;
    user.Read();
    cout << "Ви ввели: " << user << endl;

    system("pause");
    return 0;
}
