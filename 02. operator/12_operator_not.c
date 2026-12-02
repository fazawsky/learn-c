#include <stdio.h>

int main() {
    int a = 0; // false

    if (!a) {
        printf("Kondisi a adalah false\n");
    } else {
        printf("Kondisi a adalah true\n");
    }

    return 0;
}

// operator NOT !
// membalikkan nilai boolean
// jika operand bernilai true, hasilnya false
// jika operand bernilai false, hasilnya true
// !true = false
// !false = true