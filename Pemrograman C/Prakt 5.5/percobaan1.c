#include <stdio.h>

int masukan(int);
float average(int, int);

int main(){
    int n, total;
    float hasil_rerata;

    puts("[Program Menghitung Average]");
    printf("Masukkan jumlah data yang akan diinputkan: ");
    scanf("%d", &n);

    total = masukan(n);
    hasil_rerata = average(n, total);

    printf("Nilai rata-rata dari seluruh data adalah: %.2f\n", hasil_rerata);

    return 0;
}

int masukan(int n) {
    int total = 0;
    int data;

    for (int i = 1; i < n; i++) {
        printf("Masukkan data ke-%d: ", i);
        scanf("%d", &data);
        total += data;
    }

    return total;
}

float average(int n, int total){
    if (n == 0) return 0;
    return (float)total / n;
}