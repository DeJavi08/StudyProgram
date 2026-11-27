#include <stdio.h>

int cari_nilai(int *, int, int);

main() {
    static int data[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int cari, ketemu;

    puts("=== PROGRAM PENCARIAN DATA ARRAY DENGAN POINTER ===");
    printf("Masukkan nilai yang dicari : ");
    scanf("%d", &cari);

    ketemu = cari_nilai(data, 10, cari);

    if (ketemu == 1)
        printf("Hasil : Nilai %d BERHASIL ditemukan dalam array.\n", cari);
    else
        printf("Hasil : Nilai %d TIDAK ditemukan dalam array.\n", cari);
}

int cari_nilai(int *p_array, int jumlah, int target) {
    int i;

    for (i = 0; i < jumlah; i++) {
        if (*p_array == target)
            return 1;
        p_array++;
    }
    return 0;
}