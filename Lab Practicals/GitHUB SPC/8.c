#include <stdio.h>

int main() {
    int a = 10, b = 25, c = 15;
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Max number: %d\n", max);

    int sum = 95, count = 4;
    float average = (float)sum / count;
    printf("Explicit Casting Average: %.2f\n", average);
    return 0;
}