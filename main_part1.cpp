// Лабораторна робота №3, Частина 1
// Обчислення кількості розміщень та сполучень
#include "Comb.h"
#include <iostream>

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
#endif

    cout << "================================================" << endl;
    cout << " Лабораторна №3, Частина 1: Обчислення A та C" << endl;
    cout << "================================================" << endl;

    int n, k;
    cout << "Введіть n: ";
    cin >> n;
    cout << "Введіть k: ";
    cin >> k;

    if (n <= 0 || k <= 0 || k > n) {
        cout << "Помилка! Має виконуватись: n > 0, k > 0, k <= n" << endl;
        return 1;
    }

    cout << "\nРезультати для n = " << n << ", k = " << k << ":" << endl;
    cout << "  n! = " << factorial(n) << endl;
    cout << "  Розміщення без повторень:   A(n,k)  = " << A(n, k) << endl;
    cout << "  Розміщення з повтореннями:  A_(n,k) = " << _A(n, k) << endl;
    cout << "  Сполучення без повторень:   C(n,k)  = " << C(n, k) << endl;
    cout << "  Сполучення з повтореннями:  C_(n,k) = " << _C(n, k) << endl;

    return 0;
}
