#include <stdio.h>
#define MAKS 100

int pjgstr(char []);
void copystr(char [], char []);

int main() {
    char asal[MAKS], tujuan[MAKS];
    int panjang;

    puts("[Program Meng-copy String]");

    printf("Masukkan string asal: ");
    fgets(asal, sizeof(asal), stdin);

    panjang = pjgstr(asal);
    if (panjang > 0 && asal[panjang - 1] == '\n') {
        asal[panjang - 1] = '\0';
    }

    copystr(tujuan, asal);

    printf("\n--- Hasil Copy String ---\n");
    printf("String Asal: %s\n", asal);
    printf("String Tujuan: %s\n", tujuan);

    return 0;
}

int pjgstr(char s[]) {
    int i = 0;
    while (s[i] != '\0') {
        i++;
    }
    return i;
}

void copystr(char tujuan[], char asal[]) {
    int i = 0;
    while (asal[i] != '\0') {
        tujuan[i] = asal[i];
        i++;
    }
    tujuan[i] = '\0';
}