#include <stdio.h>

int faktorial(int);
int permutasi(int, int);
int kombinasi(int, int);

int main(){
    int r, n, p, c;

    puts("[Program Permutasi & kombinasi]");
    printf("Masukkan nilai n: ");
    scanf("%d", &n);
    printf("Masukkan nilai r: ");
    scanf("%d", &r);

    p = permutasi(n, r);
    c = kombinasi(n, r);

    printf("Hasil permutasi P(%d, %d) = %d\n", n, r, p);
    printf("Hasil kombinasi C(%d, %d) = %d\n", n, r, c);
    return 0;
}

int faktorial(int n){
    int hasil = 1;
    for(int i = 1; i <= n; i++)
        hasil *= i;
    return hasil;
}

int permutasi(int n, int r){
    return faktorial(n) / faktorial(n - r);
}

int kombinasi(int n, int r){
    return faktorial(n) / (faktorial(r) * faktorial(n - r));
}