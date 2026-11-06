// Ulangi 7.1 nomor 3 pakai fungsi standart (string.h)

#include <stdio.h>
#include <string.h>

#define MAKS 100

int main() {
    int panjang;
    char teks[MAKS];

    puts("[Progrm Menghitung Panjang & Membalik String]");

    printf("Masukkan String Anda: ");
    fgets(teks, sizeof(teks), stdin);

    panjang = strlen(teks);
        if (panjang > 0 && teks[panjang - 1] == '\n') {
            teks[panjang - 1] = '\0';
            panjang--;
        }

    printf("\nIni Stringku: %s\n", teks);
    printf("Panjang String: %d karakter\n", panjang);

    printf("Hasil String Dibalik: %s\n", strrev(teks));
    return 0;
}