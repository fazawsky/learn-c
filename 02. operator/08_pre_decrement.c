#include <stdio.h>

int main() {
    int x = 5;
    int y = --x; // x dikurangi dulu, baru digunakan

    printf("Nilai: %d\n", x);
    printf("Nilai: %d\n", y);
    
    return 0;
}

// nilai variabel dikurangi 1 terlebih dahulu, kemudian digunakan dalam ekspresi.
// variabel x awalnya bernilai 5.
// operator -- mengurangi 1 dari x, sehingga x menjadi 4.
// nilai x yang telah di-decrement langsung digunakan untuk variabel y.