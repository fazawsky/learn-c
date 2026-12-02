// konversi suhu dari celcius ke fahrenheit
#include <stdio.h>

int main() {
    float celcius, fahrenheit;

    printf("Masukkan suhu celcius: ");
    scanf("%f", &celcius);

    fahrenheit = celcius * 9 / 5 + 32;

    printf("Hasil: %.2f celcius = %.2f fahrenheit\n", celcius, fahrenheit);

    return 0;
}