#include <stdio.h>
#include <math.h>

#define PI 3.14159f

float radian(float);

int main(void) {
    float x[13];
    float data[13][3];
    float rad;

    for (int i = 0; i < 13; i++) {
        x[i] = i * 30;
        
        rad = radian(x[i]);
        data[i][0] = sin(rad);
        data[i][1] = cos(rad);
        data[i][2] = tan(rad);
    }

    printf("x\tSin(x)\t\tCos(x)\t\tTan(x)\n");
    puts("-----------------------------------------------");

    for (int i = 0; i < 13; i++) {
        if ((int)x[i] == 90 || (int)x[i] == 270) {
            printf("%.0f\t%.4f\t\t%.4f\t\t~\n", 
                   x[i], data[i][0], data[i][1]);
        } else {
            printf("%.0f\t%.4f\t\t%.4f\t\t%.4f\n", 
                   x[i], data[i][0], data[i][1], data[i][2]);
        }
    }

    return 0;
}

float radian(float drjt) {
    return (drjt / 180.0f) * PI;
}