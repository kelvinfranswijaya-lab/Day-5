#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, sum = 0;

    printf("        (malloc)                \n");
    printf("Masukkan jumlah elemen: ");
    scanf("%d", &n);

    int *a = (int*)malloc(n * sizeof(int));

    if (a == NULL) {
        printf("Gagal mengalokasikan memori!\n");
        return 1;
    }

    printf("Alokasi memori berhasil: %lu byte\n", n * sizeof(int));
    printf("Masukkan %d angka:\n", n);
    for (int i = 0; i < n; i++) {
        printf("  Elemen [%d]: ", i);
        scanf("%d", &a[i]);
        sum += a[i];
    }

    printf("Data yang tersimpan: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\nJumlah total       : %d\n", sum);
    printf("Rata-rata          : %.2f\n", (float)sum / n);

    free(a);
    printf("Memori berhasil dibebaskan.\n");
    return 0;
}
