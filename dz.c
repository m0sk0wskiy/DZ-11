#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#ifdef _WIN32
#include <windows.h>
#endif

int main() {
    setlocale(LC_ALL, "Russian");
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif

    int n, a[100];
    printf("Введите количество элементов массива (до 100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Неверный размер массива!\n");
        return 1;
    }

    printf("Введите %d элементов массива через пробел: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    long long p = 1;
    int f = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            p *= (i + 1);
            f = 1;
        }
    }

    if (f) {
        printf("Произведение порядковых номеров положительных элементов = %lld\n", p);
    } else {
        printf("В массиве нет положительных элементов.\n");
    }

    return 0;
}

