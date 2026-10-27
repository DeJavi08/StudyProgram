#include<stdio.h>

int bandingkan(int, int);

int main() {
    int bil1, bil2, terbesar;

    puts("[Program Membandingkan 2 Bilangan]");
    printf("Masukkan Bilangan 1: ");
    scanf("%d", &bil1);
    printf("Masukkan Bilangan 2: ");
    scanf("%d", &bil2);

    terbesar = bandingkan(bil1, bil2);
    printf("Bilangan terbesar adalah %d", terbesar);
    
    return 0;
}

int bandingkan (int bil1, int bil2) {
    if (bil1 > bil2) {
        return bil1;
    } else {
        return bil2;
    }
}