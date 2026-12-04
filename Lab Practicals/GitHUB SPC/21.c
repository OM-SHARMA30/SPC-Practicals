#include <stdio.h>

int ext_var = 50;

void testStatic() {
    static int s = 0;
    s++;
    printf("Static value: %d\n", s);
}

int main() {
    auto int a;
    register int r;
    extern int ext_var;

    printf("Enter value for auto and register variables: ");
    scanf("%d %d", &a, &r);

    printf("Auto: %d\n", a);
    printf("Register: %d\n", r);
    printf("Extern: %d\n", ext_var);

    testStatic();
    testStatic();

    return 0;
}
