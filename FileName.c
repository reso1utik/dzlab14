#include <stdio.h>
#include <locale.h>
#include "sch.h"
// Функция подсчета числа изменений знака соседних элементов массива
// Принимает указатель на массив и его размер

int main() {
    setlocale(LC_ALL, "Russian");

    double array[] = { 2.5, -4.0, -1.2, 7.0, -3.5, 8.1 };
    int size = sizeof(array) / sizeof(array[0]);

    printf("Исходный массив: ");
    for (int i = 0; i < size; i++) {
        printf("%.1f ", *(array + i));
    }
    printf("\n");

    int changes = count_sign_changes(array, size);
    printf("Число изменений знака соседних элементов: %d\n", changes);

    return 0;
}

int count_sign_changes(const double* arr, int size);
int count_sign_changes(const double* arr, int size) {
    if (size < 2) {
        return 0;
    }

    int count = 0;
    for (const double* ptr = arr; ptr < arr + size - 1; ptr++) {
        // Проверяем, имеют ли текущий (*ptr) и следующий (*(ptr + 1)) элементы разные знаки
        if ((*ptr > 0 && *(ptr + 1) < 0) || (*ptr < 0 && *(ptr + 1) > 0)) {
            count++;
        }
    }
    return count;
}