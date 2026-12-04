#include <stdio.h>

int main() {
    int num = 153, original, rem, sum = 0;
    original = num;

    for (; num != 0; num /= 10) {
        rem = num % 10;
        sum += rem * rem * rem;
    }

    if (sum == original) printf("%d is an Armstrong number\n", original);
    else printf("%d is not an Armstrong number\n", original);
    return 0;
}
