#include <stdio.h>
#define MAKS 10

int cariMax(int [], int);

int main(void) {
    int data[MAKS], n;

    puts("[Program Mencari Nilai Terbesar]");
    printf("Masukkan jumlah data (n) [1 - %d]: ", MAKS);
    scanf("%d", &n);

    while (n < 1 || n > MAKS) {
        printf("Input tidak valid! Masukkan angka antara 1 sampai %d: ", MAKS);
        scanf("%d", &n);
    }

    printf("\nMasukkan %d elemen data:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Data ke-%d: ", i + 1);
        scanf("%d", &data[i]);
    }

    int nilai_terbesar = cariMax(data, n);

    printf("\nNilai terbesar di dalam array adalah: %d\n", nilai_terbesar);

    return 0;
}

int cariMax(int x[], int n) {
    int maks = x[0], i;
    for (i = 1; i < n; i++) {
        if (x[i] > maks) {
            maks = x[i];
        }
    }
    return maks;
}