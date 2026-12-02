// menampilkan semua nilai menggunakan loop / explicit initialization loop

#include <stdio.h>

int main() {
    int nilai[5] = {10, 20, 30, 40, 50};

    for (int i = 0; i < 5; i++) {
        printf("%d ", nilai[i]);
    }

    return 0;
}