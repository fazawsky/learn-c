#include <stdio.h>

int main() {
    int a = 10, b = 3;

    printf("Penjumlahan: %d\n", a + b);
    printf("Pengurangan: %d\n", a - b);
    printf("Perkalian: %d\n", a * b);
    printf("Pembagian: %.2f\n", (float)a / b);
    printf("Modulus: %d\n", a % b);

    return 0;
}