#include <stdio.h>

int main() {
    int nilai = 70;

    if (nilai >= 60) { // nilai 70 >= 60 terpenuhi masuk if dalam
        if (nilai >= 85) { // nilai 70 >= 85 tidak terpenuhi masuk else dalam
            printf("Grade A\n");
        } else { // nilai 70 masuk sini
            printf("Grade B\n"); // output: Grade B
        }
    } else {
        printf("Tidak Lulus\n");
    }

    return 0;
}