/*
 * Program  : Konversi Suhu Multi-Fungsi
 * Nama     : Raka
 * NIM      : 12046126025
 */
#include <stdio.h>

void tampilkanMenu(void) {
    printf("\n=== KONVERSI SUHU ===\n");
    printf("1. Celcius ke Fahrenheit\n");
    printf("2. Celcius ke Reamur\n");
    printf("3. Fahrenheit ke Celcius\n");
    printf("4. Reamur ke Celcius\n");
}

float celciusToFahrenheit(float c) { return c * 9 / 5 + 32; }
float celciusToReamur(float c)     { return c * 4 / 5; }
float fahrenheitToCelcius(float f) { return (f - 32) * 5 / 9; }
float reamurToCelcius(float r)     { return r * 5 / 4; }

int main() {
    int pilihan;
    float suhu;

    tampilkanMenu();
    printf("Pilih (1-4): ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > 4) {
        printf("Pilihan tidak ada.\n");
    } else {
        printf("Masukkan suhu: ");
        scanf("%f", &suhu);

        switch (pilihan) {
            case 1: printf("Hasil: %.2f F\n", celciusToFahrenheit(suhu)); break;
            case 2: printf("Hasil: %.2f R\n", celciusToReamur(suhu)); break;
            case 3: printf("Hasil: %.2f C\n", fahrenheitToCelcius(suhu)); break;
            case 4: printf("Hasil: %.2f C\n", reamurToCelcius(suhu)); break;
        }
    }
    tampilkanMenu();
    return 0;
}