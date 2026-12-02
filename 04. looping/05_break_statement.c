// break;

#include <stdio.h>

int main() {
    for (int i = 1; i <= 10; i++) {
        if (i == 5) {
            break;  // Loop berhenti saat i == 5
        }
        printf("%d\n", i);
    }

    return 0;
}