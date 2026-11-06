#include <stdio.h>
#include <string.h>

#define MAKS 100

void bersihkan_newline(char str[]);

int main() {
    char str1[MAKS];
    char str2[MAKS];
    int hasil_strcmp;
    int hasil_strcmpi;

    puts("=== PERCOBAAN STRCMP() VS STRCMPI() ===");

    printf("Masukkan string 1 : ");
    fgets(str1, sizeof(str1), stdin);
    bersihkan_newline(str1);

    printf("Masukkan string 2 : ");
    fgets(str2, sizeof(str2), stdin);
    bersihkan_newline(str2);

    hasil_strcmp = strcmp(str1, str2);

    hasil_strcmpi = strcmpi(str1, str2);

    printf("\n--- HASIL EVALUASI ---\n");
    
    printf("[strcmp]  Nilai: %3d -> ", hasil_strcmp);
    if (hasil_strcmp == 0) {
        printf("Kedua string SAMA PERSIS.\n");
    } else {
        printf("String BERBEDA (memperhitungkan huruf besar/kecil).\n");
    }

    printf("[strcmpi] Nilai: %3d -> ", hasil_strcmpi);
    if (hasil_strcmpi == 0) {
        printf("Kedua string SAMA (mengabaikan huruf besar/kecil).\n");
    } else {
        printf("String BERBEDA (karakternya memang tidak cocok).\n");
    }

    return 0;
}

void bersihkan_newline(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
        i++;
    }
}