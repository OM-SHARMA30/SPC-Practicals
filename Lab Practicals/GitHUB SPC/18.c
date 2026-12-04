#include <stdio.h>

int main() {
    int a = 0, b = 1, next, n, sum = 0;

    printf("First 10 Fibonacci: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    printf("\nEnter N for sum of even numbers: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum of even numbers: %d\n", sum);

    printf("Loop with continue and goto: ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 6) goto end;
        printf("%d ", i);
    }

end:
    printf("\nLoop ended using goto\n");
    return 0;
}
