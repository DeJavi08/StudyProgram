#include <stdio.h>
#include <string.h>

struct transaksi {
    char kode, nama_ukuran[10];
    float harga_satuan;
    int qty;
    float subtotal, diskon, jumlah_harga;
};

void tampil_menu(void);
void input(struct transaksi [], int);
void nota(struct transaksi [], int);
float cek_harga(char kode);
void cek_ukuran 