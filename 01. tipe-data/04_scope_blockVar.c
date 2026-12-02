#include <stdio.h>

int main() {
    if (1) {
        int blockVar = 20; // variabel block
        printf("%d", blockVar); // bisa diakses
    }
    // printf("%d", blockVar); // tidak bisa diakses
    return 0;
}