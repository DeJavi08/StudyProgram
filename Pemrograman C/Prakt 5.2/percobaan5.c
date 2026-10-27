#include <stdio.h>

float konversi(float, char, char);

int main(){
    float suhu, hasil;
    char asal, tuj;

    puts("[Program Konversi Suhu]");
    printf("Masukkan suhu sumber = ");
    scanf("%f", &suhu);

    printf("Masukkan satuan asal = ");
    scanf(" %c", &asal);

    printf("Masukkan satuan tujuan = ");
    scanf(" %c", &tuj);

    hasil = konversi(suhu, asal, tuj);

    printf("Hasil konversi suhu %.2f %c = %.2f %c", suhu, asal, hasil, tuj);

    return 0;
}

float konversi(float suhu, char asal, char tuj){
// Rumus: https://www.advernesia.com/wp-content/uploads/2018/11/Tabel-Rumus-Konversi-Suhu-Temperatur.png

    switch(asal) {
        case 'C':
        case 'c':
        switch(tuj){
            case 'F': case 'f': return (9.0f / 5.0f * suhu) + 32.0f;
            case 'R': case 'r': return (4.0f / 5.0f * suhu);
            case 'C': case 'c': return suhu;
            default: return 0.0f;
        }        
        case 'F':
        case 'f':
        switch(tuj){
            case 'C': case 'c': return (5.0f / 9.0f) * (suhu - 32);
            case 'R': case 'r': return (4.0f / 9.0) * (suhu - 32);
            case 'F': case 'f': return suhu;
            default: return 0.0f;
        }
        case 'R':
        case 'r':
        switch(tuj){
            case 'C': case 'c': return (5.0f / 4.0f) * suhu;
            case 'F': case 'f': return (9.0f / 4.0f * suhu) + 32;
            case 'R': case 'r': return suhu;
            default: return 0.0f;
        }
        default: return 0.0f;
    }
}