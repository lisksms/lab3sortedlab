#include "mylibsort.h"
#include <stddef.h>

// sort1: первый алгоритм со сбросом i = 0 при обмене
void sort1(int *Mass, int n)
{
    if (Mass == NULL || n <= 1) return;

    int i = 0;
    while (i < n - 1) {
        if (Mass[i] > Mass[i + 1]) {
            int temp = Mass[i];
            Mass[i] = Mass[i + 1];
            Mass[i + 1] = temp;
            i = 0;
        }
        else {
            i++;
        }
    }
}

// sort2: обменная сортировка в том же стиле
void sort2(int *Mass, int n)
{
    if (Mass == NULL || n <= 1) return;

    int i = 0;
    int swapped = 0;
    while (i < n - 1) {
        if (Mass[i] > Mass[i + 1]) {
            int temp = Mass[i];
            Mass[i] = Mass[i + 1];
            Mass[i + 1] = temp;
            swapped = 1;
        }
        i++;
        if (i == n - 1 && swapped) {
            i = 0;
            swapped = 0;
        }
    }
}

// sort3: сортировка вставками
void sort3(int *Mass, int n)
{
    if (Mass == NULL || n <= 1) return;

    for (int i = 0; i < n - 1; i++) {
        int key = Mass[i + 1];
        int j = i;

        while (j >= 0 && Mass[j] > key) {
            Mass[j + 1] = Mass[j];
            j--;
        }
        Mass[j + 1] = key;
    }
}

// sort4: сортировка выбором
void sort4(int *Mass, int n)
{
    if (Mass == NULL || n <= 1) return;

    for (int i = n - 1; i > 0; i--) {
        int max_index = 0;

        for (int j = 1; j <= i; j++) {
            if (Mass[j] > Mass[max_index]) {
                max_index = j;
            }
        }

        int temp = Mass[i];
        Mass[i] = Mass[max_index];
        Mass[max_index] = temp;
    }
}
void sort1(int *Mass, int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (Mass[j] > Mass[j + 1]) {
                temp = Mass[j];
                Mass[j] = Mass[j + 1];
                Mass[j + 1] = temp;
            }
        }
    }
}

void sort2(int *Mass, int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (Mass[j] < Mass[i]) {
                temp = Mass[i];
                Mass[i] = Mass[j];
                Mass[j] = temp;
            }
        }
    }
}

void sort3(int *Mass, int n) {
    int temp;
    for (int i = 1; i < n; i++) {
        temp = Mass[i];
        int j = i - 1;
        while (j >= 0 && Mass[j] > temp) {
            Mass[j + 1] = Mass[j];
            j--;
        }
        Mass[j + 1] = temp;
    }
}

void sort4(int *Mass, int n) {
    int temp;
    for (int i = n - 1; i > 0; i--) {
        int max_index = 0;
        for (int j = 1; j <= i; j++) {
            if (Mass[j] > Mass[max_index]) {
                max_index = j;
            }
        }
        if (max_index != i) {
            temp = Mass[i];
            Mass[i] = Mass[max_index];
            Mass[max_index] = temp;
        }
    }
}
