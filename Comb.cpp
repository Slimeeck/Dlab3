#include "Comb.h"

// Факторіал n!
// Ітеративна реалізація (без рекурсії - не переповнює стек, швидша)
// long long витримує до 20! = 2 432 902 008 176 640 000
long long factorial(int n) {
    if (n < 0) return 0;
    long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

// Розміщення без повторень: A(n,k) = n! / (n-k)!
long long A(int n, int k) {
    if (k < 0 || n < 0 || k > n) return 0;
    return factorial(n) / factorial(n - k);
}

// Розміщення з повтореннями: _A(n,k) = n^k
// Цілочисельне піднесення до степеня (без pow() - щоб уникнути похибок double)
long long _A(int n, int k) {
    if (k < 0 || n < 0) return 0;
    long long result = 1;
    for (int i = 0; i < k; i++) {
        result *= n;
    }
    return result;
}

// Сполучення без повторень: C(n,k) = n! / (k! * (n-k)!)
long long C(int n, int k) {
    if (k < 0 || n < 0 || k > n) return 0;
    return factorial(n) / (factorial(k) * factorial(n - k));
}

// Сполучення з повтореннями: _C(n,k) = (n+k-1)! / (k! * (n-1)!)
long long _C(int n, int k) {
    if (k < 0 || n < 0) return 0;
    return factorial(n + k - 1) / (factorial(k) * factorial(n - 1));
}

// Генерація наступної лексикографічної перестановки (алгоритм Дейкстри-Нарайани)
// Кроки:
//   1. Знайти найбільший i, такий що A[i] < A[i+1]. Якщо такого нема — кінець.
//   2. Знайти найбільший j > i, такий що A[j] > A[i].
//   3. Поміняти місцями A[i] та A[j].
//   4. Відсортувати за зростанням підмасив A[i+1..n-1].
void GenPerm(int A[], int n) {
    // Крок 1: знайти i — найбільший індекс, де A[i] < A[i+1]
    int i = n - 2;
    while (i >= 0 && A[i] >= A[i + 1]) {
        i--;
    }
    if (i < 0) return; // вже остання перестановка

    // Крок 2: знайти j — найбільший індекс, де A[j] > A[i]
    int j = n - 1;
    while (j >= 0 && A[j] <= A[i]) {
        j--;
    }

    // Крок 3: перестановка місцями (використовуємо swap з бібліотеки Sort)
    long long dummy_swaps = 0;
    swap(&A[i], &A[j], dummy_swaps);

    // Крок 4: відсортувати підмасив [i+1..n-1] за зростанням (SortBubble з Sort)
    long long dummy_comparisons = 0;
    SortBubble(A, i + 1, n - 1, 1, dummy_comparisons, dummy_swaps);
}

// Генерація наступного лексикографічного сполучення з n по k
// Алгоритм:
//   1. Знайти найбільший i, такий що A[i] < n - k + 1 + i
//      (тобто елемент, який ще може бути збільшений).
//   2. Збільшити A[i] на 1.
//   3. Для всіх j > i: A[j] = A[j-1] + 1 (послідовні числа після A[i]).
void GenComb(int A[], int n, int k) {
    // Крок 1: знайти позицію для збільшення
    int i = k - 1;
    while (i >= 0 && A[i] == n - k + 1 + i) {
        i--;
    }
    if (i < 0) return; // вже останнє сполучення

    // Крок 2: збільшуємо знайдений елемент
    A[i]++;

    // Крок 3: всі наступні - послідовні числа
    for (int j = i + 1; j < k; j++) {
        A[j] = A[j - 1] + 1;
    }
}
