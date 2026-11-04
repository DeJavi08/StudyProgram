#include <stdio.h>
#define MAKS 100

int input(int []);
int findmax(int [], int);

int main(void) {
    int nilai[MAKS], n, terbesar;

    n = input(nilai);
    terbesar = findmax(nilai, n);

    printf("Nilai terbesarnya adalah: %d", terbesar);
    return 0;
}

int input(int nilai[]) {
    int n;

    printf("Masukkan jumlah data (1 sampai %d): ", MAKS);
    scanf("%d", &n);

    while (n < 1 || n > MAKS) {
        printf("Input tidak valid! Masukkan angka antara 1 sampai %d: ", MAKS);
        scanf("%d", &n);
    }

    printf("Masukkan %d data bilangan: \n", n);
    for(int i = 0; i < n; i++) {
        printf("Data ke-%d: ", i+1);
        scanf("%d", &nilai[i]);
    }

    return n;
}

int findmax(int nilai[], int n) {
    int max = nilai[0];

    for(int i = 1; i < n; i++) {
        if(nilai[i] > max)
        max = nilai[i];
    }
    return max;
}