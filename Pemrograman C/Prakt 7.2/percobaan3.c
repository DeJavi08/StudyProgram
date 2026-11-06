#include <stdio.h>

#define MAKS 100

// Deklarasi fungsi
int bandingstr2(char str1[], char str2[]);
char ubah_ke_kecil(char c);
void bersihkan_newline(char str[]);

int main() {
    char str1[MAKS], str2[MAKS];
    int hasil;

    puts("[Program Membandingkan Dua String - Non-Case Sensitive]");

    printf("Masukkan string 1 : ");
    fgets(str1, sizeof(str1), stdin);
    bersihkan_newline(str1);

    printf("Masukkan string 2 : ");
    fgets(str2, sizeof(str2), stdin);
    bersihkan_newline(str2);

    hasil = bandingstr2(str1, str2);

    printf("\n--- Hasil Perbandingan ---\n");
    if (hasil == 0) {
        printf("Kedua string sama (mengabaikan huruf besar/kecil).\n");
    } else {
        printf("Kedua string berbeda.\n");
    }

    printf("Nilai selisih : %d\n", hasil);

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

char ubah_ke_kecil(char c) {
    if (c >= 'A' && c <= 'Z') {
        return c + 32;
    }
    return c;
}

int bandingstr2(char str1[], char str2[]) {
    int i = 0;
    char c1, c2;

    while (str1[i] != '\0' && str2[i] != '\0') {
        c1 = ubah_ke_kecil(str1[i]);
        c2 = ubah_ke_kecil(str2[i]);

        if (c1 != c2) {
            return c1 - c2;
        }
        i++;
    }

    c1 = ubah_ke_kecil(str1[i]);
    c2 = ubah_ke_kecil(str2[i]);

    return c1 - c2;
}