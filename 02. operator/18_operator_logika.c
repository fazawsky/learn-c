#include <stdio.h>

int main() {
    int a = 1, b = 0;

    printf("a = %d, b = %d\n\n", a, b);

    printf("a && b: %d\n", a && b); // AND
    printf("a || b: %d\n", a || b); // OR
    printf("!a: %d\n", !a); // NOT

    return 0;
}