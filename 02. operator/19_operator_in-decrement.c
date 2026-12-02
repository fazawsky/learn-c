#include <stdio.h>

int main() {
    int x = 5;

    printf("Pre-increment: %d\n", ++x); // tambah dulu, lalu cetak
    printf("Post-increment: %d\n", x++); // cetak dulu, baru tambah
    printf("Pre-decrement: %d\n", --x); // kurangi dulu, baru cetak
    printf("Post-decrement: %d\n", x--); // cetak dulu, baru kurangi

    return 0;
}