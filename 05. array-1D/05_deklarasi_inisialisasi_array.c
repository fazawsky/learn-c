#include <stdio.h>

int main() {
    // deklarasi array ukuran tetap
    int numbers[5];

    // deklarasi dan inisialisasi langsung
    int scores[5] = {85, 92, 78, 96, 88};

    // inisialisasi dengan ukuran otomatis
    int data[] = {10, 20, 30, 40, 50};

    // inisialisasi sebagian
    int values[10] = {1, 2, 3}; // sisanya otomatis 0

    // tampilkan array scores
    printf("=== Array scores ===\n");
    for (int i = 0; i < 5; i++) {
        printf("scores[%d] = %d\n", i, scores[i]);
    }

    // tampilkan array values
    printf("\n=== Array values ===\n");
    for (int i = 0; i < 10; i++) {
        printf("values[%d] = %d\n", i, values[i]);
    }

    return 0;
}