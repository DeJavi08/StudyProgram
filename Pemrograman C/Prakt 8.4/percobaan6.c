#include <stdio.h>

void rotasi(int *a, int *b, int *c);

int main() {
    int a, b, c;

    printf("Masukkan nilai a : ");
    scanf("%d", &a);
    printf("Masukkan nilai b : ");
    scanf("%d", &b);
    printf("Masukkan nilai c : ");
    scanf("%d", &c);

    printf("\nSebelum rotasi : a = %d, b = %d, c = %d\n", a, b, c);

    rotasi(&a, &b, &c);

    printf("Setelah rotasi : a = %d, b = %d, c = %d\n", a, b, c);

    return 0;
}

void rotasi(int *a, int *b, int *c) {
    int temp;
    temp = *c;
    *c = *b;
    *b = *a;
    *a = temp;
}