#include <stdio.h>

int main() {
    int pelanggan, diskon, harga, total;

    printf("1. Pelanggan VIP\n");
    printf("2. Pelanggan Reguler\n");
    printf("3. Pelanggan Baru\n");
    printf("Pilih kategori (1-3): ");
    scanf("%d", &pelanggan);

    printf("Total belanja: ");
    scanf("%d", &harga);

    if (pelanggan == 1) { // jika pelanggan pilih 1
        diskon = 20; // masukkan 20 ke variabel diskon
        printf("Diskon 20%%\n");
    } else if (pelanggan == 2) { // jika pelanggan pilih 2
        diskon = 10; // masukkan 10 ke variabel diskon
        printf("Diskon 10%%\n");
    } else if (pelanggan == 3) { // jika pelanggan pilih 3
        diskon = 0; // masukkan 0 ke variabel diskon
        printf("Tidak ada Diskon\n");
    } else { // jika pelanggan tidak pilih 1, 2, dan 3
        printf("Input tidak valid"); // tampilkan error
        return 1; // keluar lebih awal, langsung hentikan program (karena error)
    }

    total = harga - (harga * diskon / 100); // hitung total bayar
    printf("Total yang harus dibayar: Rp%d\n", total);

    return 0;
}

// total = harga - (harga * diskon / 100)
// misal total = 20000
// total = 20000 - (20000 * 20 / 100)
// total = 20000 - (400000 / 100)
// total = 20000 - 4000
// total = 16000