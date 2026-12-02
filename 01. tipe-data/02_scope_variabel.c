#include <stdio.h>

int globalVar = 10;

int main() {
    int localVar = 20;

    if (1) {
        int blockVar = 30;
        printf("Block scope: %d\n", blockVar);
    }

    printf("Local scope: %d\n", localVar);
    printf("Global scope: %d\n", globalVar);

    return 0;
}