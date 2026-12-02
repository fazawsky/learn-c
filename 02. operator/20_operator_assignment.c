#include <stdio.h>

int main() {
    int x = 10;

    x += 5; // sama dengan x = x + 5
    printf("x setelah += 5: %d\n", x);

    x -= 3; // sama dengan x = x - 3
    printf("x setelah -= 3: %d\n", x);

    x *= 2; // sama dengan x = x * 2
    printf("x setelah *= 2: %d\n", x);

    x /= 4; // sama dengan x = x / 4
    printf("x setelah /= 4: %d\n", x);

    x %= 3; // sama dengan x = x % 3
    printf("x setelah %= 3: %d\n", x);

    return 0;
}