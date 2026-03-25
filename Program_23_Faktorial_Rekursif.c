#include <stdio.h>

int f(int n) {
    if (n == 0) return 1;
    return n * f(n - 1);
}

int main() {
    int n;

    printf("Masukkan nilai n: ");
    scanf("%d", &n);

    printf("Proses rekursif:\n  ");
    for (int i = n; i >= 1; i--) {
        printf("%d", i);
        if (i > 1) printf(" x ");
    }
    printf(" = %d\n", f(n));

    printf("Hasil %d! = %d\n", n, f(n));
    return 0;
}
