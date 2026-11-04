#include <stdio.h>
#define MAKS 100

int main() {
    int n, fib[MAKS];

    puts("[Program Fibonacci]");
    printf("Masukkan jumlah deret (1 - %d): ", MAKS - 1);
    scanf("%d", &n);

    while (n < 1 || n >= MAKS) {
        printf("Input tidak valid! Bilangan harus antara 1 sampai %d.\n", MAKS - 1);
        printf("Masukkan jumlah deret (1 - %d): ", MAKS - 1);
        scanf("%d", &n);
    }

    fib[0] = 0;
    fib[1] = 1;

    for (int i = 2; i <= n; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    puts("Deret Fibonacci:");
    for (int i = 1; i <= n; i++) {
        printf("%d ", fib[i]);
    }
    printf("\n");

    return 0;
}