#include <stdio.h>

int main() {
    int result;

    result = 10 + 5 * 2 - 8 / 4;
    printf("Nilai: %d\n", result);

    return 0;
}

// evaluasi.
// operator dengan prioritas tinggi * dan /.
// 5 * 2 = 10, 8 / 4 = 2
// evaluasi penjumlahan dan pengurangan:
// 10 + 10 - 2 = 18

// atau
// 10 + (5 * 2) - 8 / 4 =
// 10 + 10 - (8 / 4) =
// 10 + 10 - 2 = 18