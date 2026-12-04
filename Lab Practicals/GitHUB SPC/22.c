#include <stdio.h>

int main() {
    int marks[5], total = 0, high, low;
    int a[2][2], b[2][2];

    printf("Enter marks of 5 students: ");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    high = low = marks[0];
    for (int i = 1; i < 5; i++) {
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
    }

    printf("Total: %d, Average: %.2f\n", total, total / 5.0);
    printf("Highest: %d, Lowest: %d\n\n", high, low);

    printf("Enter 4 elements of Matrix A (2x2): ");
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);

    printf("Enter 4 elements of Matrix B (2x2): ");
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);

    printf("Matrix Addition:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", a[i][j] + b[i][j]);
        }
        printf("\n");
    }

    return 0;
}
