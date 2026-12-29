/*
 * Program  : Buku Tamu
 * Nama     : Raka
 * NIM      : 12046126025
 */
#include <stdio.h>
#include <string.h>

#define MAKS 50

void tambahTamu(char nama[][50], int *jumlah) {
    if (*jumlah == MAKS) {
        printf("Buku tamu penuh.\n");
        return;
    }
    printf("Nama tamu: ");
    scanf(" %49[^\n]", nama[*jumlah]);
    (*jumlah)++;
    printf("Tamu ditambahkan.\n");
}

void lihatTamu(char nama[][50], int jumlah) {
    if (jumlah == 0) {
        printf("Belum ada tamu.\n");
    }
    for (int i = 0; i < jumlah; i++) {
        printf("%d. %s\n", i + 1, nama[i]);
    }
}

int cariTamu(char nama[][50], int jumlah, char kunci[]) {
    for (int i = 0; i < jumlah; i++) {
        if (strcmp(nama[i], kunci) == 0) {
            return i;
        }
    }
    return -1;
}

int main() {
    char nama[MAKS][50];
    char kunci[50];
    int jumlah = 0;
    int pilihan;

    do {
        printf("\n=== BUKU TAMU ===\n");
        printf("1. Tambah\n2. Lihat\n3. Cari\n4. Keluar\n");
        printf("Pilih: ");
        if (scanf("%d", &pilihan) != 1) break;

        switch (pilihan) {
            case 1:
                tambahTamu(nama, &jumlah);
                break;
            case 2:
                lihatTamu(nama, jumlah);
                break;
            case 3: {
                printf("Cari nama: ");
                scanf(" %49[^\n]", kunci);
                int posisi = cariTamu(nama, jumlah, kunci);
                if (posisi == -1) {
                    printf("Tidak ditemukan.\n");
                } else {
                    printf("Ditemukan di nomor %d.\n", posisi + 1);
                }
                break;
            }
            case 4:
                printf("Selesai.\n");
                break;
            default:
                printf("Pilihan tidak ada.\n");
        }
    } while (pilihan != 4);

    return 0;
}