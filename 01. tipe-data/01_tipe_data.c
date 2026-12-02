#include <stdio.h>
#include <stdbool.h>

int main() {
    // deklarasi : mendefinisikan variabel dan tipe data
    // inisialisasi : memberi nilai awal pada sebuah variabel
    
    // integer
    short umur = 22; // 2 byte, rentang -32,768 hingga 32,767
    int populasi = 20000; // 4 byte, rentang -2,147,483,648 hingga 2,147,483,647
    long jarak = 505000L; // 8 byte, rentang -9,223,372,036,854,775,808 hingga 9,223,372,036,854,775,807

    // floating
    float pi = 3.14; // 4 byte, 6 hingga 7 digit
    double luas = 3.14159265358979; // 8 byte, 15 hingga 16 digit

    // character
    char nama[50] = "Faza"; // ukuran 50 byte, baru dipakai 5 byte
    char golongan_darah = 'B'; // 1 byte

    // boolean
    bool isStudent = true;

    printf("===== INTEGER =====\n");
    printf("Umur: %d\n", umur);
    printf("Populasi: %d\n", populasi);
    printf("Jarak antara Cimahi ke Jogjakarta mencapai: %ld meter\n\n", jarak);

    printf("===== FLOATING =====\n");
    printf("Nilai pi: %.2f\n", pi);
    printf("Nilai luas: %.15f\n\n", luas);

    printf("===== CHARACTER =====\n");
    printf("Namamu: %s\n", nama);
    printf("Golongan Darah: %c\n\n", golongan_darah);

    printf("===== BOOLEAN =====\n");
    printf("Apakah mahasiswa? %d", isStudent);

    return 0;
}