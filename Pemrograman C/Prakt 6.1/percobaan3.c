#include <stdio.h>
#define MAKS 2

int main() {

    int A[MAKS][MAKS] = {
        {1, 2},
        {3, 4}
    };
    int B[MAKS][MAKS] = {
        {5, 6},
        {7, 8}
    };
    int C[MAKS][MAKS];
    char ulang;

    do {
        puts("=== Penjumlahan Matriks A dan B ===");

        for (int i = 0; i < MAKS; i++) {
            for (int j = 0; j < MAKS; j++) {
                C[i][j] = A[i][j] + B[i][j];
            }
        }

        printf("\nMatriks A:\n");
        for (int i = 0; i < MAKS; i++) {
            for (int j = 0; j < MAKS; j++) {
                printf("%4d", A[i][j]);
            }
            printf("\n");
        }

        printf("\nMatriks B:\n");
        for (int i = 0; i < MAKS; i++) {
            for (int j = 0; j < MAKS; j++) {
                printf("%4d", B[i][j]);
            }
            printf("\n");
        }

        printf("\nMatriks C (Hasil A + B):\n");
        for (int i = 0; i < MAKS; i++) {
            for (int j = 0; j < MAKS; j++) {
                printf("%4d", C[i][j]);
            }
            printf("\n");
        }

        printf("\nUlangi tampilan? (y/n): ");
        scanf(" %c", &ulang);

    } while (ulang == 'y' || ulang == 'Y');

    printf("\nProgram selesai.\n");
    return 0;
}