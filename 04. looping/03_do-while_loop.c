// do {
    // body of loop
// } while (condition);

#include <stdio.h>

int main() {
    int i = 1;

    do {
        printf("%d\n", i); // jalankan dulu
        i++;
    } while (i <= 10); // baru cek

    return 0;
}