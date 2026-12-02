#include <stdio.h>

int main() {
    float nilai[8] = {72.5, 84.5, 30.5, 52.5, 76.5, 28.5, 96.5, 83.5};
    float sum = 0, average;
    int count_above_avg = 0;
    int i;

    // tampilkan data
    printf("Data nilai mahasiswa:\n");
    for(i = 0; i < 8; i++) {
        printf("%.1f ", nilai[i]);
    }
    printf("\n");

    // hitung sum
    for(i = 0; i < 8; i++) {
        sum += nilai[i];
    }

    // hitung rata-rata
    average = sum / 8;

    // hitung jumlah nilai di atas rata-rata
    for(i = 0; i < 8; i++) {
        if(nilai[i] > average) {
            count_above_avg++;
        }
    }

    // tampilkan hasil
    printf("=== ANALISIS STATISTIK ===\n");
    printf("Jumlah total: %.2f\n", sum);
    printf("Rata-rata: %.2f\n", average);
    printf("Jumlah nilai diatas rata-rata: %d\n", count_above_avg);

    // tampilkan detail nilai
    printf("\nDetail nilai:\n");
    for(i = 0; i < 8; i++) {
        printf("Mahasiswa %d: %.1f ", i+1, nilai[i]);
        if(nilai[i] > average) {
            printf("(Di atas rata-rata)");
        } else if(nilai[i] < average) {
            printf("(Di bawah rata-rata)");
        } else {
            printf("(Sama dengan rata-rata)");
        }
        printf("\n");
    }

    return 0;
}