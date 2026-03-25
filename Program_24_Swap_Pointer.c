#include <stdio.h>

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int main() {
    int x, y;

    printf("Masukkan nilai x: ");
    scanf("%d", &x);
    printf("Masukkan nilai y: ");
    scanf("%d", &y);

    printf("Sebelum ditukar:\n");
    printf("  x = %d\n", x);
    printf("  y = %d\n", y);

    swap(&x, &y);

    printf("Proses: menukar nilai x dan y...\n");
    printf("Setelah ditukar:\n");
    printf("  x = %d\n", x);
    printf("  y = %d\n", y);
    return 0;
}
