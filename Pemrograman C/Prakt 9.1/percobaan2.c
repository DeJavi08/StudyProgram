#include <stdio.h>

struct date {
    int d, m, y;
};

int kabisat(int);
int max_hari(int, int);

int main() {
    struct date today, tomorrow;
    
    puts("[Program Today Tomorrow]");
    printf("Masukkan tanggal (dd/mm/yyyy): ");
    scanf("%d/%d/%d", &today.d, &today.m, &today.y);

    while (today.m < 1 || today.m > 12 || today.d < 1 || today.d > max_hari(today.m, today.y)) {
        printf("Tanggal yang dimasukkan tidak valid! Silakan coba lagi.\n");
        printf("Masukkan tanggal hari ini (dd/mm/yyyy): ");
        scanf("%d/%d/%d", &today.d, &today.m, &today.y);
    }

    tomorrow = today;
    
    if (today.d < max_hari(today.m, today.y)) {
        tomorrow.d = today.d + 1;
    } else {
        tomorrow.d = 1;
        
        if (today.m == 12) {
            tomorrow.m = 1;
            tomorrow.y = today.y + 1;
        } else {
            tomorrow.m = today.m + 1;
        }
    }

    printf("\nTanggal hari ini: %d/%d/%d\n", today.d, today.m, today.y);
    printf("Tanggal besok: %d/%d/%d\n", tomorrow.d, tomorrow.m, tomorrow.y);

    return 0;
}

int kabisat(int y) {
    return ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0));
}

int max_hari(int m, int y) {
    if (m == 2) {
        return kabisat(y) ? 29 : 28;
    } else if (m == 4 || m == 6 || m == 9 || m == 11) {
        return 30;
    } else {
        return 31;
    }
}
