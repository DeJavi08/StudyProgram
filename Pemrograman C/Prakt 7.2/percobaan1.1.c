// Ulangi 7.1 nomor 2 pakai fungsi standart (string.h)

#include <stdio.h>
#include <string.h>

#define MAKS 100

int main() {
    char teks[MAKS];

    puts("[Program Menghitung Panjang String]");
    printf("Masukkan String Anda: ");
    fgets(teks, sizeof(teks), stdin);

    printf("Ini Stringku: %s", teks);
    printf("Panjang String = %d karakter", strlen(teks));

    return 0;
}