#include <stdio.h>

struct nilai {
    int tugas, uts, uas;
    float akhir;
    char grade;
};

struct student {
    char name[30];
    struct nilai skor;
}; 

void input(struct student mhs[], int n);
void tampil(struct student mhs[], int n);
char cek_grade(float akhir);

int main() {
    struct student daftar[50];
    int n;

    printf("MENGHITUNG NILAI AKHIR\n");
    printf("MATA KULIAH KONSEP PEMROGRAMAN\n\n");

    printf("Berapa jumlah mahasiswa ? ");
    scanf("%d", &n);
    printf("\n");

    input(daftar, n);
    tampil(daftar, n);

    return 0;
}

void input(struct student mhs[], int n) {
    printf("Masukkan DATA Mahasiswa\n\n");
    for (int i = 0; i < n; i++) {
        printf("Mahasiswa ke-%d\n", i + 1);
        printf("Nama\t\t: ");
                scanf(" %[^\n]", mhs[i].name);

        printf("Nilai tugas\t: ");
        scanf("%d", &mhs[i].skor.tugas);

        printf("Nilai uts\t: ");
        scanf("%d", &mhs[i].skor.uts);

        printf("Nilai uas\t: ");
        scanf("%d", &mhs[i].skor.uas);

        mhs[i].skor.akhir = (0.20 * mhs[i].skor.tugas) + 
                            (0.40 * mhs[i].skor.uts) + 
                            (0.40 * mhs[i].skor.uas);
        mhs[i].skor.grade = cek_grade(mhs[i].skor.akhir);
        printf("\n");
    }
}

char cek_grade(float akhir) {
    if (akhir >= 80) {
        return 'A';
    } else if (akhir >= 70) {
        return 'B';
    } else if (akhir >= 60) {
        return 'C';
    } else if (akhir >= 50) {
        return 'D';
    } else {
        return 'E';
    }
}

void tampil(struct student mhs[], int n) {
    printf("\n\t\t\tDAFTAR NILAI\n");
    printf("\t\tMATAKULIAH KONSEP PEMROGRAMAN\n");
    printf("---------------------------------------------------------------------\n");
    printf("No\tNama\t\t\t\tNilai\t\t\tGrade\n");
    printf("\tMahasiswa\t\tTugas\tUTS\tUAS\tAkhir\n");
    printf("---------------------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("%d\t%-22s\t%d\t%d\t%d\t%.0f\t%c\n",
               i + 1,
               mhs[i].name,
               mhs[i].skor.tugas,
               mhs[i].skor.uts,
               mhs[i].skor.uas,
               mhs[i].skor.akhir,
               mhs[i].skor.grade);
    }

    printf("---------------------------------------------------------------------\n\n");
    printf("Total Mahasiswa = %d\n", n);
}