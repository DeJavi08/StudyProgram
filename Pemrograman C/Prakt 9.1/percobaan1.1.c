#include <stdio.h>

struct date {
    int day, month, year;
} today = {17, 8, 2007};

struct student {
    char name[30];
    struct date birthday;
};

struct student mhs;

int main() {
    struct date today, tommorow;

    puts("=== 1. Mengakses Field Struct date (lokal today) ===");
    today.day = 18;
    printf("%d", today.day);
    puts("");

    puts("=== 2. Inisialisasi Nested Struct (mhs) ===");
    struct student mhs = {"Nisa", {20, 9, 2008}};

    puts("=== 3. Mengubah Field birthday.day ===");
    mhs.birthday.day = 19;

    puts("=== 4. Inisialisasi Array of Struct (data_mhs) ===");
    struct student data_mhs[2] = {
        {"Bagus", {10, 2, 2006}},
        {"Raka", {12, 4, 2006}}
    };

    puts("=== 5. Cetak Tanggal Lahir Raka ===");
    printf("Tanggal Lahir Raka = %02d/%02d/%d",
           data_mhs[1].birthday.day,
           data_mhs[1].birthday.month,
           data_mhs[1].birthday.year);
    puts("");

    puts("=== 6. Loop Cetak Semua data_mhs ===");
    for (int i = 0; i < 2; i++) {
        printf("%s | %02d - %02d - %d\n",
               data_mhs[i].name,
               data_mhs[i].birthday.day,
               data_mhs[i].birthday.month,
               data_mhs[i].birthday.year);
    }

    puts("=== 7. Input Data ke Field Struct ===");
    // Input Data ke Field Struct
    fgets(mhs.name, sizeof mhs.name, stdin); // --> Dapat menyimpan karakter ENTER (input string pakai ini)
    scanf("%d", &mhs.birthday.day);          // --> &mhs.birthday.day memberikan alamat field day
}