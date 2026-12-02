#include <stdio.h>

int main() {
    int x = 5;
    int y = x--; // x digunakan dulu, baru dikurangi

    printf("Nilai: %d\n", x);
    printf("Nilai: %d\n", y);

    return 0;
}

// nilai variabel digunakan terlebih dahulu, kemudian dikurangi 1.
// variabel x awalnya bernilai 5.
// nilai x digunakan untuk variabel y terlebih dahulu.
// kemudian, x dikurangi 1, sehingga x menjadi 4.