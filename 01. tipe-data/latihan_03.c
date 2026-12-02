#include <stdio.h>

int main() {
    int angkaPertama;
    int angkaKedua;

    printf("Masukkan angka pertama: ");
    scanf("%d", &angkaPertama);

    printf("Masukkan angka kedua: ");
    scanf("%d", &angkaKedua);

    printf("Hasil penjumlahan: %d\n", angkaPertama + angkaKedua);
    printf("Hasil pengurangan: %d\n", angkaPertama - angkaKedua);
    printf("Hasil perkalian: %d\n", angkaPertama * angkaKedua);

    return 0;
}