#include <stdio.h>
#include <string.h>

#define MAKS 100

int main() {
    char asal[MAKS], tujuan[MAKS];
    int panjang;

    puts("[Program Meng-copy String]");

    printf("Masukkan string asal: ");
    fgets(asal, sizeof(asal), stdin);

    panjang = strlen(asal);
    if (panjang > 0 && asal[panjang - 1] == '\n') {
        asal[panjang - 1] = '\0';
    }

    strcpy(tujuan, asal);

    printf("\n--- Hasil Copy String ---\n");
    printf("String Asal: %s\n", asal);
    printf("String Tujuan: %s\n", tujuan);

    return 0;
}