#include <stdio.h>
#define PI 3.14159f

float radian(float);

int main(){
    float rad, drjt;

    puts("[Program Konversi Derajat ke Radian]");
    printf("Masukkan derajat: ");
    scanf("%f", &drjt);

    rad = radian(drjt);

    printf("Hasil Konversi: %.4f", rad);
}

float radian(float derajat) {
    return derajat/180.0f * PI;
}