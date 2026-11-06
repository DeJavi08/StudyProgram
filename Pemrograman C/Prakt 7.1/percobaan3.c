#include <stdio.h>

#define MAKS 100

int pjgstr(char []);
void balikstr(char []);


int main() {
    int panjang;
    char teks[MAKS];

    puts("[Program Menghitung Panjang & Membalik String]");

    printf("Masukkan String Anda: ");
    fgets(teks, sizeof(teks), stdin);

    panjang = pjgstr(teks);
    if (panjang > 0 && teks[panjang - 1] == '\n') {
        teks[panjang - 1] = '\0';
        panjang--;
    }

    printf("Ini Stringku: %s\n", teks);
    printf("\nPanjang String: %d karakter\n", panjang);

    balikstr(teks);

    printf("Hasil String Dibalik: %s\n", teks);
    return 0;
}

int pjgstr(char s[]) {
    int i = 0;
    while (s[i] != '\0'){
        i++;
    }
    return i;
}

void balikstr(char s[]) {
    int kiri = 0, kanan = pjgstr(s) - 1;
    char temp;

    while (kiri < kanan) {
        temp = s[kiri];
        s[kiri] = s[kanan];
        s[kanan] = temp;

        kiri++;
        kanan--;
        }
}