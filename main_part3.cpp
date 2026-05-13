// Лабораторна робота №3, Частина 3
// Генерування всіх сполучень у лексикографічному порядку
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
    cout << " Лабораторна №3, Частина 3: Сполучення" << endl;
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

    // Ініціалізуємо масив найменшим лексикографічним сполученням: 1, 2, ..., k
    int* arr = new int[k];
    for (int i = 0; i < k; i++) {
        arr[i] = i + 1;
    }

    // Всього сполучень: C(n,k)
    long long total = C(n, k);
    cout << "\nВсього сполучень C(" << n << "," << k << ") = " << total << "\n" << endl;

    // Виводимо перше і генеруємо решту
    for (long long i = 0; i < total; i++) {
        for (int j = 0; j < k; j++) {
            cout << arr[j] << " ";
        }
        cout << endl;
        GenComb(arr, n, k);
    }

    delete[] arr;
    return 0;
}
