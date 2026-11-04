#include <stdio.h>

#define MAHASISWA 4
#define MATA_KULIAH 3

float average(int [], int);

int main() {
    float rerata;
    int daftar_nilai[MAHASISWA][MATA_KULIAH] = {
        {81, 90, 62},
        {50, 83, 87},
        {89, 55, 65},
        {77, 70, 92}
    };

    printf("No. Mhs \t Rata-rata\n");
    printf("------------------------\n");
    for (int i = 0; i < MAHASISWA; i++) {
        rerata = average(daftar_nilai[i], MATA_KULIAH);
        printf(" %d \t\t %.2f\n", i + 1, rerata);
    }
    printf("------------------------\n");

    return 0;
}

float average(int nilai[], int n) {
    float total = 0;
    
    for (int j = 0; j < n; j++) {
        total += nilai[j];
    }

    return total / n;
}