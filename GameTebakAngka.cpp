#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secretNumber, tebak, percobaan = 0;
    srand(time(0));
    secretNumber = rand() % 20 + 1;  

    printf("=== Game Tebak Angka ===\n");
    printf("Saya punya angka 1 sampai 20, coba tebak!\n");

    do {
        printf("Masukkan tebakan Anda: ");
        scanf("%d", &tebak);
        if (tebak == 99) {
            printf("game selesai. angkanya adalah \n");
            break;
        }
        
        percobaan++;

        if (tebak < secretNumber) {
            printf("Terlalu kecil!\n");
        } else if (tebak > secretNumber) {
            printf("Terlalu besar!\n");
        } else {
            printf("Benar! Angkanya adalah %d\n", secretNumber);
            printf("Jumlah percobaan: %d\n", percobaan);
        }
    } while (tebak != secretNumber);

    return 0;
}