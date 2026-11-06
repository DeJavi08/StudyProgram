#include <stdio.h>

#define MAKS 30

int main() {
    char nama1[MAKS], nama2[MAKS], nama3[MAKS];

    puts("[Percobaan scanf(), gets(), fgets()]");

    printf("1. \t[scanf] Masukkan nama lengkap: ");
    scanf("%s", nama1);
    printf("\t Hasil scanf : %s\n", nama1);

    while (getchar() != '\n');
    printf("2. \t[gets] Masukkan nama lengkap: ");
    gets(nama2);
    printf("\tHasil gets  : %s\n", nama2);

    printf("3. \t[fgets] Masukkan nama lengkap: ");
    fgets(nama3, sizeof(nama3), stdin);
    printf("\tHasil fgets : %s\n", nama3);

    return 0;
}