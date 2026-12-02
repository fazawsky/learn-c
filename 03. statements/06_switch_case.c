#include <stdio.h>

int main() {
    int menu;

    printf("Pilih menu kopi: \n");
    printf("1. Americano\n");
    printf("2. Mocacino\n");
    printf("3. Cappucino\n");
    printf("Pilih: ");
    scanf("%d", &menu);

    switch (menu) {
        case 1:
        printf("Americano\n");
        break;

        case 2:
        printf("Mocacino\n");
        break;

        case 3:
        printf("Cappucino\n");
        break;

        default:
        printf("Pilihan tidak tersedia\n");
    }

    return 0;
}