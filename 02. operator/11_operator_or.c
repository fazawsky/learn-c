#include <stdio.h>

int main() {
    int a = 10, b = 15;

    if (a > b || b > a) {
        printf("Salah satu kondisi terpenuhi\n");
    } else {
        printf("Kondisi tidak terpenuhi");
    }

    return 0;
}

// operator OR ||
// true jika salah satu operand bernilai true.
// hanya menghasilkan false jika semua operand bernilai false.
// true || false = true
// false || false = false