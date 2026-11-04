#include <stdio.h>

int main(){
    int n;

    puts("[Program Array]");
    printf("Masukkan jumlah data (n): ");
    scanf("%d", &n);

    int angka[n];

    for(int i = 0; i < n; i++){
        printf("Masukkan nilai untuk indeks ke-%d: ", i);
        scanf("%d", &angka[i]);
    }

    printf("\nTampilan isi Array:\n");
    for(int i = 0; i < n; i++) {
        printf("Nilai pada indeks ke-%d adalah: %d\n", i, angka[i]);
    }

    return 0;
}