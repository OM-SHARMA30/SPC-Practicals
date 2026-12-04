#include <stdio.h>

int main() {
    int a = 10, b = 4;

    printf("Arithmetic: a + b = %d\n", a + b);
    printf("Relational: a > b = %d\n", a > b);
    printf("Logical: a > 5 && b < 5 = %d\n", (a > 5 && b < 5));

    a += 2;
    printf("Assignment: a += 2 is %d\n", a);
    printf("Bitwise AND: a & b = %d\n", a & b);
    return 0;
}
