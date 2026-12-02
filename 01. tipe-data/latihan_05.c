#include <stdio.h>

int nilaiGlobal = 100;

int main() {
    int nilaiLokal = 50;

    if (1) {
        int nilaiBlock = 25;
        printf("Nilai block: %d\n", nilaiBlock);
    }

    printf("Nilai lokal: %d\n", nilaiLokal);
    printf("Nilai global: %d\n", nilaiGlobal);
    // printf("Nilai Block: %d", nilaiBlock);

    return 0;
}