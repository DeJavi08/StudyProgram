#include <stdio.h>

#define MAKS 100

int bandingstr1(char str1[], char str2[]);
void bersihkan_newline(char str[]);

int main() {
    char str1[MAKS], str2[MAKS];
    int hasil;

    puts("[Program Membandingkan Dua String - Case Sensitive]");

    printf("Masukkan string 1 : ");
    fgets(str1, sizeof(str1), stdin);
    bersihkan_newline(str1);

    printf("Masukkan string 2 : ");
    fgets(str2, sizeof(str2), stdin);
    bersihkan_newline(str2);

    hasil = bandingstr1(str1, str2);

    printf("\n--- Hasil Perbandingan ---\n");
    if (hasil == 0) {
        printf("Kedua string sama persis.\n");
    } else {
        printf("String 1 berbeda dengan String 2.\n");
    }

    printf("Nilai selisih (ASCII): %d\n", hasil);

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

int bandingstr1(char str1[], char str2[]) {
    int i = 0;

    while (str1[i] != '\0' && str1[i] == str2[i]) {
        i++;
    }

    return str1[i] - str2[i];
}