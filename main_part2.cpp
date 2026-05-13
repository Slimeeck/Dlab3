// Лабораторна робота №3, Частина 2
// Генерування всіх перестановок у лексикографічному порядку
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
    cout << " Лабораторна №3, Частина 2: Перестановки" << endl;
    cout << "================================================" << endl;

    int n;
    cout << "Введіть n: ";
    cin >> n;

    if (n <= 0 || n > 12) {
        cout << "Помилка! Має виконуватись: 0 < n <= 12 (інакше n! завелике)" << endl;
        return 1;
    }

    // Ініціалізуємо масив найменшою лексикографічною перестановкою: 1, 2, 3, ..., n
    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        arr[i] = i + 1;
    }

    // Всього перестановок: n!
    long long total = factorial(n);
    cout << "\nВсього перестановок: " << total << "\n" << endl;

    // Виводимо першу (початкову) і генеруємо решту
    for (long long i = 0; i < total; i++) {
        for (int j = 0; j < n; j++) {
            cout << arr[j] << " ";
        }
        cout << endl;
        GenPerm(arr, n);
    }

    delete[] arr;
    return 0;
}
