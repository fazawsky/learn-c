#include <stdio.h>

int main() {
    int a, b, result1, result2;

    // left-to-right associativity
    result1 = 10 - 5 - 2; // evaluasi: (10 - 5) - 2 = 3

    // right-to-left associativity
    result2 = a = b = 10; // evaluasi: a = (b  10)

    printf("Nilai: %d\n", result1);
    printf("Nilai: %d\n", result2);

    return 0;
}