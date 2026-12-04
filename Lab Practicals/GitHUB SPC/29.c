#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    int marks[2];
};

int main() {
    struct Employee emp[5];

    for (int i = 0; i < 5; i++) {
        printf("Enter ID, Name and 2 performance scores for employee %d: ", i + 1);
        scanf("%d %s %d %d", &emp[i].id, emp[i].name, &emp[i].marks[0], &emp[i].marks[1]);
    }

    printf("\nEmployee Details:\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d, Name: %s, Scores: %d, %d\n", emp[i].id, emp[i].name, emp[i].marks[0], emp[i].marks[1]);
    }

    return 0;
}
