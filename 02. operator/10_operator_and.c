#include <stdio.h>

int main() {
    int a = 10, b = 5, c = 8;

    if (a > b && b < c) {
        printf("Kondisi terpenuhi\n");
    } else {
        printf("Kondisi tidak terpenuhi\n");
    }

    return 0;
}

// operator AND &&.
// true jika semua operand bernilai true
// jika salah satu operand bernilai false, hasilnya false.
// true && true = true
// true && false = false