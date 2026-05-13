#include "Sort.h"
#include <iostream>

using namespace std;

// Перестановка двох елементів місцями через допоміжну змінну
void swap(datatype* a, datatype* b, long long& swaps_count) {
    swaps_count++;
    datatype temp = *a;
    *a = *b;
    *b = temp;
}

// Виведення масиву на екран
void show(const datatype* arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Пошук індексу мінімального елементу в підмасиві [left..right]
int MinItem(const datatype* arr, int left, int right, long long& comparisons) {
    int min = left;
    for (int i = left + 1; i <= right; i++) {
        comparisons++;
        if (arr[i] < arr[min]) {
            min = i;
        }
    }
    return min;
}

// Пошук індексу максимального елементу в підмасиві [left..right]
int MaxItem(const datatype* arr, int left, int right, long long& comparisons) {
    int max = left;
    for (int i = left + 1; i <= right; i++) {
        comparisons++;
        if (arr[i] > arr[max]) {
            max = i;
        }
    }
    return max;
}

// Сортування обміном (бульбашкове) - вдосконалена версія з прапорцем
// Сортує підмасив [left..right]
void SortBubble(datatype* arr, int left, int right, int as,
                long long& comparisons, long long& swaps_count) {
    for (int i = left; i < right; i++) {
        bool swapped = false;
        // Внутрішній цикл звужується: після кожної ітерації найбільший
        // (або найменший при спаданні) елемент стає на свою позицію в кінці
        for (int j = left; j < right - (i - left); j++) {
            comparisons++;
            bool need_swap = (as && arr[j] > arr[j + 1]) ||
                             (!as && arr[j] < arr[j + 1]);
            if (need_swap) {
                swap(&arr[j], &arr[j + 1], swaps_count);
                swapped = true;
            }
        }
        // Якщо за ітерацію не було жодної перестановки - масив відсортований
        if (!swapped) {
            break;
        }
    }
}

// Сортування вставкою
// Сортує підмасив [left..right]
void SortInsertion(datatype* arr, int left, int right, int as,
                   long long& comparisons, long long& swaps_count) {
    (void)swaps_count; // у вставці використовуються зсуви, а не swap
    for (int i = left + 1; i <= right; i++) {
        datatype temp = arr[i]; // елемент, що вставляється
        int j = i - 1;
        // Пошук місця для вставки у відсортованій частині
        while (j >= left) {
            comparisons++;
            bool should_shift = (as && arr[j] > temp) ||
                                (!as && arr[j] < temp);
            if (should_shift) {
                arr[j + 1] = arr[j]; // зсув елементу вправо
                j--;
            } else {
                break;
            }
        }
        arr[j + 1] = temp; // вставка елементу на знайдену позицію
    }
}

// Сортування вибором
// Сортує підмасив [left..right]
void SortSelection(datatype* arr, int left, int right, int as,
                   long long& comparisons, long long& swaps_count) {
    for (int i = left; i < right; i++) {
        // Пошук елементу з мінімальним (або максимальним) ключем
        int m = as ? MinItem(arr, i, right, comparisons)
                   : MaxItem(arr, i, right, comparisons);
        if (m != i) {
            swap(&arr[m], &arr[i], swaps_count);
        }
    }
}
