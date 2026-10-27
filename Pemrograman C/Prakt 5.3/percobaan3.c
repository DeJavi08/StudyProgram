#include <stdio.h>

void naikkan_dua(int *, int *);

int main(){
    int x, y;

    puts("[Program Menaikkan 2 Bilangan]");
    printf("Masukkan bilangan 1: ");
    scanf("%d", &x);
    printf("Masukkan bilangan 2: ");
    scanf("%d", &y);

    naikkan_dua(&x, &y);

    printf("Nilai setelah dinaikkan 2:\n");
    printf("Bilangan 1: %d\n", x);
    printf("Bilangan 2: %d\n", y);

    return 0;
}

void naikkan_dua(int *a, int *b) {
    *a += 2;
    *b += 2;
}