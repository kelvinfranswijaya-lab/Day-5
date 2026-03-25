#include <stdio.h>

int f(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return f(n - 1) + f(n - 2);
}

int main() {
    int n;

    printf("Masukkan nilai suku ke-n: ");
    scanf("%d", &n);

    printf("Deret Fibonacci (5 suku awal):\n  ");
    for (int i = 0; i < 5 && i <= n; i++)
        printf("F(%d)=%d  ", i, f(i));

    printf("Nilai Fibonacci ke-%d : %d\n", n, f(n));
    return 0;
}
