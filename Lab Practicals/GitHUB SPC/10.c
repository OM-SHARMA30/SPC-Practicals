#include <stdio.h>

int main() {
    int marks = 85;
    char grade;

    if (marks >= 90) grade = 'A';
    else if (marks >= 75) grade = 'B';
    else if (marks >= 50) grade = 'C';
    else grade = 'F';

    printf("Grade: %c\n", grade);

    switch (grade) {
        case 'A': printf("Remark: Excellent\n"); break;
        case 'B': printf("Remark: Very Good\n"); break;
        case 'C': printf("Remark: Pass\n"); break;
        default: printf("Remark: Fail\n");
    }
    return 0;
}
