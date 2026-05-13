#pragma once

// Тип ключа елементу масиву (згідно завдання)
typedef int datatype;

// Допоміжні функції
void swap(datatype* a, datatype* b, long long& swaps_count);
void show(const datatype* arr, int n);
int MinItem(const datatype* arr, int left, int right, long long& comparisons);
int MaxItem(const datatype* arr, int left, int right, long long& comparisons);

// Функції сортування підмасиву [left..right]
// as: 1 - за зростанням, 0 - за спаданням
// comparisons, swaps_count - лічильники статистики (передаються за посиланням)
void SortBubble(datatype* arr, int left, int right, int as,
                long long& comparisons, long long& swaps_count);
void SortInsertion(datatype* arr, int left, int right, int as,
                   long long& comparisons, long long& swaps_count);
void SortSelection(datatype* arr, int left, int right, int as,
                   long long& comparisons, long long& swaps_count);
