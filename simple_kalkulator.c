#include <stdio.h>

int main() {
    float x, n, hasil;
    char operasi;

    printf("=== KALKULATOR SEDERHANA ===\n");
    printf("Masukkan soal (contoh: 5 + 3): ");
    scanf("%f %c %f", &x, &operasi, &n);

    switch(operasi) {
        case '+':
            hasil = x + n;
            printf("Hasil: %.2f\n", hasil);
            break;

        case '-':
            hasil = x - n;
            printf("Hasil: %.2f\n", hasil);
            break;

        case '*':
            hasil = x * n;
            printf("Hasil: %.2f\n", hasil);
            break;

        case '/':
            if(n != 0) {
                hasil = x / n;
                printf("Hasil: %.2f\n", hasil);
            } else {
                printf("Error: Tidak bisa dibagi 0!\n");
            }
            break;

        default:
            printf("Operator tidak dikenali!\n");
    }

    return 0;
}