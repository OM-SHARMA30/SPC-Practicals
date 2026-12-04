#include <stdio.h>

int g_var = 100;

int main() {
    int age = 18;
    float cgpa = 8.5;
    char grade = 'A';
    const int max = 100;

    printf("Global Variable: %d\n", g_var);
    printf("Age: %d\n", age);
    printf("CGPA: %.2f\n", cgpa);
    printf("Grade: %c\n", grade);
    printf("Constant Max Marks: %d\n", max);

    return 0;
}
