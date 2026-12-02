#include <stdio.h>

int main() {
    int x = 5;
    int y = ++x; // x ditambahkan dulu, baru digunakan

    printf("Nilai x: %d\n", x);
    printf("Nilai y: %d\n", y);

    return 0;
}

// Nilai variabel ditambahkan 1 terlebih dahulu, kemudian digunakan dalam ekspresi.
// variabel x awalnya bernilai 5.
// operator ++ menambahkan 1 ke x, sehingga x menjadi 6.
// nilai x yang telah di-increment langsung digunakan untuk variabel y.