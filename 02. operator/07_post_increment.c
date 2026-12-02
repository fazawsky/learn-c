#include <stdio.h>

int main() {
    int x = 5;
    int y = x++; // x digunakan dulu, baru ditambah

    printf("Nilai x: %d\n", x);
    printf("Nilai y: %d\n", y);

    return 0;
}

// nilai variabel digunakan terlebih dahulu, kemudian ditambahkan 1.
// variabel x awalnya bernilai 5.
// nilai x digunakan untuk variabel y terlebih dahulu.
// kemudian, x ditambahkan 1, sehingga x menjadi 6.