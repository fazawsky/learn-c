#include <stdio.h>

int main() {
    int a, b;
    float hasil;

    printf("Masukkan nilai pertama: ");
    scanf("%d", &a);

    printf("Masukkan nilai kedua: ");
    scanf("%d", &b);

    hasil = (float)a / b;

    printf("Hasil: %.2f\n", hasil);

    return 0;
}