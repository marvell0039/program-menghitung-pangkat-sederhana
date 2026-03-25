#include <stdio.h>

int main() {
    int i, a, b, hasil = 1;

    printf("Masukkan angka: ");
    scanf("%d", &a);
    printf("Masukkan pangkat: ");
    scanf("%d", &b);

    for (i = 1; i <= b; i++) {
        hasil *= a;
    }

    printf("Hasil: %d\n", hasil);
    return 0;
}