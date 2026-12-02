#include <stdio.h>
#include <string.h>

struct transaksi {
    char kode;
    char nama_ukuran[10];
    float harga_satuan;
    int qty;
    float subtotal;
    float diskon;
    float jumlah_harga;
};

void tampil_menu(void);
void input(struct transaksi baju[], int n);
void nota(struct transaksi baju[], int n);
float cek_harga(char kode);
void cek_ukuran(char kode, char nama[]);
void garis(void);

int main() {
    struct transaksi daftar[10];
    int n;

    tampil_menu();

    printf("Berapa jumlah data (maks 3) ? ");
    scanf("%d", &n);
    puts("");

    input(daftar, n);
    nota(daftar, n);

    return 0;
}

void tampil_menu(void) {
    puts("\t\t\tToko LARIS");
    puts("\t\t\tDaftar Harga");
    garis();
    puts("Ukuran Baju\tNama Ukuran\tHarga per Potong");
    garis();
    puts("    S\t\tSmall\t\tRp.36.000,-");
    puts("    M\t\tMedium\t\tRp.43.000,-");
    puts("    L\t\tLarge\t\tRp.62.000,-");
    garis();
    puts("\nDapatkan diskon 20% untuk pembelian lebih dari 10 potong...");
    puts("Jangan lupa, pajaknya ya...(10% x (harga-diskon))\n");
}

void input(struct transaksi baju[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Data ke-%d\n", i + 1);
        printf("Ukuran [S/M/L] : ");
        scanf(" %c", &baju[i].kode);

        while (baju[i].kode != 'S' && baju[i].kode != 's' &&
               baju[i].kode != 'M' && baju[i].kode != 'm' &&
               baju[i].kode != 'L' && baju[i].kode != 'l') {
            printf("Ukuran tidak valid! Masukkan [S/M/L] : ");
            scanf(" %c", &baju[i].kode);
        }

        printf("Jumlah beli    : ");
        scanf("%d", &baju[i].qty);

        cek_ukuran(baju[i].kode, baju[i].nama_ukuran);
        baju[i].harga_satuan = cek_harga(baju[i].kode);
        baju[i].subtotal = baju[i].harga_satuan * baju[i].qty;

        // Diskon 20% jika beli lebih dari 10 potong
        if (baju[i].qty > 10) {
            baju[i].diskon = 0.20 * baju[i].subtotal;
        } else {
            baju[i].diskon = 0;
        }

        baju[i].jumlah_harga = baju[i].subtotal - baju[i].diskon;
        puts("");
    }
}

float cek_harga(char kode) {
    if (kode == 'S' || kode == 's') {
        return 36000.00;
    } else if (kode == 'M' || kode == 'm') {
        return 43000.00;
    } else {
        return 62000.00;
    }
}

void cek_ukuran(char kode, char nama[]) {
    if (kode == 'S' || kode == 's') {
        strcpy(nama, "SMALL");
    } else if (kode == 'M' || kode == 'm') {
        strcpy(nama, "MEDIUM");
    } else {
        strcpy(nama, "LARGE");
    }
}

void nota(struct transaksi baju[], int n) {
    float total_bayar = 0, pajak, grand_total;

    puts("Nota Belanja Anda :\n");
    puts("\t\t\tToko LARIS\n");
    garis();
    puts("No\tNama Ukuran\tHarga Satuan\tQty\tDiskon\t\tJumlah Harga");
    garis();

    for (int i = 0; i < n; i++) {
        printf("%d\t%-10s\tRp %9.2f\t%d\tRp %9.2f\tRp %9.2f\n",
               i + 1,
               baju[i].nama_ukuran,
               baju[i].harga_satuan,
               baju[i].qty,
               baju[i].diskon,
               baju[i].jumlah_harga);

        total_bayar += baju[i].jumlah_harga;
    }

    pajak = 0.10 * total_bayar;
    grand_total = total_bayar + pajak;

    garis();
    printf("\t\t\t\t\tJumlah bayar\tRp %10.2f\n", total_bayar);
    printf("\t\t\t\t\tPajak 10%%\tRp %10.2f\n", pajak);
    printf("\t\t\t\t\tTOTAL BAYAR\tRp %10.2f\n\n", grand_total);
    puts("\t\tTERIMA KASIH ATAS KUNJUNGAN ANDA");
}

void garis(void) {
    puts("-----------------------------------------------------------------------------");
}