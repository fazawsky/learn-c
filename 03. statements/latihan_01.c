// menentukan apakah sebuah bilangan adalah genap atau ganjil 

#include <stdio.h>

int main() {
    int bilangan = 20;

    if (bilangan % 2 == 0) {
        printf("%d adalah Bilangan Genap\n", bilangan);
    } else {
        printf("%d adalah Bilangan Ganjil\n", bilangan);
    }

    return 0;
}