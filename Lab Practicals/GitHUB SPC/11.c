#include <stdio.h>

int main() {
    int n = 10, i = 1, sum = 0;

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d numbers: %d\n", n, sum);
    return 0;
}

