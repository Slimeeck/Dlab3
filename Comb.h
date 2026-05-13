#pragma once

#include "Sort.h"

// Обчислення комбінаторних величин
long long factorial(int n);          // n!
long long A(int n, int k);           // Розміщення без повторень: n!/(n-k)!
long long _A(int n, int k);          // Розміщення з повтореннями: n^k
long long C(int n, int k);           // Сполучення без повторень: n!/(k!(n-k)!)
long long _C(int n, int k);          // Сполучення з повтореннями: (n+k-1)!/(k!(n-1)!)

// Генерація наступної лексикографічної перестановки масиву A довжини n
void GenPerm(int A[], int n);

// Генерація наступного лексикографічного сполучення з n по k у масиві A
void GenComb(int A[], int n, int k);
