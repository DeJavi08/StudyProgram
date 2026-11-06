#include <stdio.h>

int pjgstr(char []);

int main(){
    char teks[] = "Aku suka makan apel";

    puts("[Program Menghitung Panjang String]");

    printf("Masukkan String Anda: ");
    fgets(teks, sizeof(teks), stdin);

    printf("Ini Stringku: %s", teks);
    printf("Panjang String = %d karakter\n", pjgstr(teks));
    return 0;
}

int pjgstr(char s[]){
    int i = 0;
    while (s[i] != '\0') i++;
    return i;
}