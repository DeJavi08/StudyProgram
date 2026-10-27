    #include <stdio.h>

    float f_to_i(float);
    float i_to_cm(float);
    float c_to_m(float);


    int main(){
        float kaki, inchi, centimeter, meter;

        puts("[Program Konversi Satuan]");
        printf("Masukkan ukuran dalam satuan kaki (feet): ");
        scanf("%f", &kaki);

        inchi = f_to_i(kaki);
        centimeter = i_to_cm(inchi);
        meter = c_to_m(centimeter);

        printf("%.2f kaki = %.2f inchi\n", kaki, inchi);
        printf("%.2f inchi = %.2f cm\n", inchi, centimeter);
        printf("%.2f cm = %.2f meter\n", centimeter, meter);

        return 0;
    }

    float f_to_i(float feet){
        return feet * 12.0f;
    }
    float i_to_cm(float inch){
        return inch * 2.54f;
    }
    float c_to_m(float cm){
        return cm / 100.0f;
    }