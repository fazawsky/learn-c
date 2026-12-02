#include <stdio.h>

int main() {
    int arr[10] = {[0] = 1, [4] = 5, [9] = 10};

    for (int i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}