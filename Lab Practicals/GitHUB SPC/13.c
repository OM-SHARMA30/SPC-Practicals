#include <stdio.h>

int main() {
    int num, rem, rev = 0, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num != 0) {
        rem = num % 10;
        rev = rev * 10 + rem;
        num = num / 10;
        count++;
    }

    printf("Total digits: %d\n", count);
    printf("Reverse number: %d\n", rev);

    return 0;
}
