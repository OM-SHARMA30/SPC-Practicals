#include <stdio.h>
#include <math.h>

int main() {
    float u = 5, a = 2, t = 3, b = 16, c = 4, p = 3;

    float V = u + a * t;
    float S = u * t + 0.5 * a * t * t;
    float T = 2 * a + sqrt(b) + 9 * c;
    float H = sqrt(b * b + p * p);

    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);
    return 0;
}
