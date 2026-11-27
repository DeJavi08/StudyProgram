#include <stdio.h>
#define MAKS 20
struct date {
    int d, m, y;
};
struct student {
    char name[30];
    struct date birthday;
};

int main() {
    struct student data_mhs[MAKS];
    int i=0, jml;
    char lagi;
    do {
        printf("Masukkan nama: ");
        fgets(data_mhs[i].name, sizeof data_mhs[i].name, stdin);
        printf("Masukkan Birthday (dd/mm/yy): ");
        scanf("%d/%d/%d",
            &data_mhs[i].birthday.d,
            &data_mhs[i].birthday.m, 
            &data_mhs[i].birthday.y
        );
        i++;
        fflush(stdin);
        printf("\nMau memasukkan data lagi? [Y/T] ? ");
        lagi = getchar( );
        fflush(stdin);        
    } while(lagi == 'Y' || lagi == 'y');
    jml = i;
    printf("\nDATA MAHASISWA\n");
    for(i=0; i<jml; i++)
    {
        printf("%d. Name     : %s", i+1, data_mhs[i].name);
        printf("   Birtdhay : %d/%d/%d\n\n",
            data_mhs[i].birthday.d,
            data_mhs[i].birthday.m, 
            data_mhs[i].birthday.y
        );
    }
    return 0;
}