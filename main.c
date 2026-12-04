#include <stdio.h>

#define N 100

// Вариант 15
int main() {
    int a[N], n;
    int max_index = 0;
    int sum = 0;

    puts("Введите количество элементов массива (от 1 до 100):");
    scanf("%d", &n);
    if (n < 1 || n > N) {
        puts("Количество элементов должно быть от 1 до 100");
        return 0;
    }

    puts("Введите элементы массива:");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Массив:");
    for (int i = 0; i < n; i++)
        printf(" %d", a[i]);
    putchar('\n');

    for (int i = 1; i < n; i++) {
        if (a[i] > a[max_index])
            max_index = i;
    }

    printf("Максимальный элемент: %d\n", a[max_index]);
    printf("Его порядковый номер: %d\n", max_index + 1);

    if (max_index == n - 1) {
        puts("После максимального элемента нет элементов");
        return 0;
    }

    for (int i = max_index + 1; i < n; i++)
        sum += i + 1;

    printf("Сумма порядковых номеров элементов после максимального: %d\n", sum);

    return 0;
}
