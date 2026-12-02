// while (condition) {
    // body of loop
// }

#include <stdio.h>

int main() {
    int i = 1; // initialization di luar

    while (i <= 5) { // condition saja
        printf("%d\n", i);
        i++; // update di dalam
    } 

    return 0;
}