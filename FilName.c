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