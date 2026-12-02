// for (int i = 0; i < m; i++) {  // Outer loop
    // for (int j = 0; j < n: j++) {  // Inner loop
        // statements
    // }
// }

#include <stdio.h>

int main() {
    for (int i = 1; i <= 3; i++) {  // Outer loop
        for (int j = 1; j <= 3; j++) {  // Inner loop
            printf("i=%d, j=%d\n", i, j);
        }
    }

    return 0;
}