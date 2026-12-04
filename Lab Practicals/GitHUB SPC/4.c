#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3, avg;
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter marks of three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
    avg = (m1 + m2 + m3) / 3;
    printf("\nStudent Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Marks: %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Average Marks: %.2f\n", avg);
    return 0;
}
