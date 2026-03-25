#include <stdio.h>

int main() {
    int a[5] = {10, 20, 30, 40, 50};
    int x, found = 0;

    printf("Data array: {10, 20, 30, 40, 50}\n");
    printf("Masukkan angka yang dicari: ");
    scanf("%d", &x);

    printf("Proses pencarian angka %d:\n", x);

    for (int i = 0; i < 5; i++) {
        printf("  Cek index [%d] = %d ... ", i, a[i]);
        if (a[i] == x) {
            printf("KETEMU!\n");
            found++;
        } else {
            printf("tidak cocok\n");
        }
    }

    if (found)
        printf("Hasil: Angka %d ditemukan (%d kali)\n", x, found);
    else
        printf("Hasil: Angka %d tidak ada dalam array\n", x);

    return 0;
}
