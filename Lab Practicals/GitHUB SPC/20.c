#include <stdio.h>

int factorial(int n) {
    int f = 1;
    for (int i = 1; i <= n; i++) f = f * i;
    return f;
}

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int n, a, b;

    printf("Enter a number for factorial and prime check: ");
    scanf("%d", &n);

    printf("Factorial: %d\n", factorial(n));
    if (isPrime(n)) printf("%d is Prime\n", n);
    else printf("%d is Not Prime\n", n);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);

    swap(&a, &b);
    printf("After swap: %d %d\n", a, b);

    return 0;
}
