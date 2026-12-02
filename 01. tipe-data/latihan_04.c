#include <stdio.h>
#define PI 3.14

int main() {
    float area, radius;

    printf("Masukkan jari-jari lingkaran: ");
    scanf("%f", &radius);

    area = PI * radius * radius;
    printf("Luas lingkaran: %.2f\n", area);

    return 0;
}