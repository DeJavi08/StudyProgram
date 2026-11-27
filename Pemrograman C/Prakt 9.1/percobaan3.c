#include <stdio.h>
#include <string.h>

struct pesanan {
    char kode;
    char jenis[10];
    float harga;
    int qty;
    float jumlah;
};

void tampil_menu();
float cek_harga(char);
void cek_jenis(char, char[]);

int main() {
    struct pesanan daftar[50];
    int n = 0;
    char lagi;
    float total_bayar = 0, pajak, grand_total;

    tampil_menu();

    printf("Masukkan Pesanan Anda\n");
    do {
        printf("Pesanan ke-%d\n", n + 1);
        printf("Jenis [D/P/S]\t: ");
        scanf(" %c", &daftar[n].kode);

        while (daftar[n].kode != 'D' && daftar[n].kode != 'd' &&
               daftar[n].kode != 'P' && daftar[n].kode != 'p' &&
               daftar[n].kode != 'S' && daftar[n].kode != 's') {
            printf("Kode tidak valid! Masukkan [D/P/S]: ");
            scanf(" %c", &daftar[n].kode);
        }

        printf("Jumlah\t\t: ");
        scanf("%d", &daftar[n].qty);

        cek_jenis(daftar[n].kode, daftar[n].jenis);
        daftar[n].harga = cek_harga(daftar[n].kode);
        daftar[n].jumlah = daftar[n].harga * daftar[n].qty;

        total_bayar += daftar[n].jumlah;
        n++;

        printf("Ada lagi (y/t) ? ");
        scanf(" %c", &lagi);
        printf("\n");

    } while (lagi == 'y' || lagi == 'Y');

    pajak = total_bayar * 0.10;
    grand_total = total_bayar + pajak;

    printf("\nNota Belanja Anda :\n\n");
    printf("\t\t\tGEROBAK FRIED CHICKEN\n");
    printf("=====================================================================\n");
    printf("No\tJenis Potong\tHarga Satuan\tQty\tJumlah Harga\n");
    printf("=====================================================================\n");

    for (int i = 0; i < n; i++) {
        printf("%d\t%-10s\tRp %8.2f\t%d\tRp %9.2f\n", 
               i + 1, 
               daftar[i].jenis, 
               daftar[i].harga, 
               daftar[i].qty, 
               daftar[i].jumlah);
    }

    printf("=====================================================================\n");
    printf("\t\t\t\tJumlah bayar\tRp %9.2f\n", total_bayar);
    printf("\t\t\t\tPajak 10%%\tRp %9.2f\n", pajak);
    printf("\t\t\t\tTOTAL BAYAR\tRp %9.2f\n\n", grand_total);
    printf("\t\tTERIMA KASIH ATAS KUNJUNGAN ANDA\n");

    return 0;
}

void tampil_menu() {
    puts("Toko GFC-Gerobak Fried Chicken\n");
    puts("DAFTAR HARGA");
    puts("Kode\tJenis\tHarga Per Potong");
    puts("D\tDada\tRp. 5000.00");
    puts("P\tPaha\tRp. 4000.00");
    puts("S\tSayap\tRp. 3000.00\n");
    puts("Harga belum termasuk pajak : 10%\n");
}

float cek_harga(char kode) {
    if (kode == 'D' || kode == 'd') {
        return 5000.00;
    } else if (kode == 'P' || kode == 'p') {
        return 4000.00;
    } else {
        return 3000.00;
    }
}

void cek_jenis(char kode, char jenis[]) {
    if (kode == 'D' || kode == 'd') {
        strcpy(jenis, "DADA");
    } else if (kode == 'P' || kode == 'p') {
        strcpy(jenis, "PAHA");
    } else {
        strcpy(jenis, "SAYAP");
    }
}
