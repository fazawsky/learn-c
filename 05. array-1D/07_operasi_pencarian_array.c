#include <stdio.h>

int main() {
    int data[8] = {32, 12, 58, 40, 23, 72, 64, 48};
    int target, found = 0, found_index = -1;
    int i;
    
    // tampilkan array
    printf("Array data: ");
    for(i = 0; i < 8; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    // input nilai yang dicari
    printf("Masukkan nilai yang dicari: ");
    scanf("%d", &target);

    // linear search
    for(i = 0; i < 8; i++) {
        if(data[i] == target) {
            found = 1;
            found_index = i;
            break; // keluar dari loop jika ditemukan
        }
    }

    // tampilkan hasil pencarian
    if(found) {
        printf("Nilai %d ditemukan pada indeks %d\n", target, found_index);
    } else {
        printf("Nilai %d tidak ditemukan dalam array\n", target);
    }

    return 0;
}