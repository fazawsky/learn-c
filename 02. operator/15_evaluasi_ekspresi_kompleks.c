#include <stdio.h>

int main() {
    int x = 5, y = 10, z = 15;
    int result = x + y * z > 50 && z - y < x;

    printf("Hasil ekspresi: %d\n", result);

    return 0;
}

// y * z = 10 * 15 = 150
// x + 150 = 5 + 150 = 155
// 155 > 50 = true (1)
// z - y < x = 15 - 10 < 5 = 5 < 5 = false (0)
// true (1) && false (0) = false (0)