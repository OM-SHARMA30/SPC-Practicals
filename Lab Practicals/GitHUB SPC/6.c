#include <stdio.h>

int main() {
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of long int: %zu bytes\n", sizeof(long int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));
    printf("Size of char: %zu byte\n", sizeof(char));

    int x = 10, y = 3;
    printf("\nArithmetic: %d + %d = %d\n", x, y, x + y);
    printf("Division: %d / %d = %d\n", x, y, x / y);
    return 0;
}
