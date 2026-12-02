#include <stdio.h>

int main() {
    int n, i;
    int data[50]; // array maksimal 50 elemen

    // input jumlah elemen
    printf("Masukkan jumlah elemen (maks 50): ");
    scanf("%d", &n);

    // validasi input
    if(n <= 0 || n > 50) {
        printf("Jumlah elemen tidak valid!\n");
        return 1;
    }

    // input elemen array
    printf("Masukkan %d elemen:\n", n);
    for(i = 0; i < n; i++) {
        printf("Elemen ke-%d: ", i+1);
        scanf("%d", &data[i]);
    }

    // output elemen array dalam format tabel
    printf("\nData yang dimasukkan:\n");
    printf("Index\tValue\n");
    printf("-----\t-----\n");
    for(i = 0; i < n; i++) {
        printf("  %d\t  %d\n", i, data[i]);
    }

    // output dalam format horizontal
    printf("\nArray: [");
    for(i = 0; i < n; i++) {
        printf("%d", data[i]);
        if(i < n-1) printf(", ");
    }
    printf("]\n");

    return 0;
}