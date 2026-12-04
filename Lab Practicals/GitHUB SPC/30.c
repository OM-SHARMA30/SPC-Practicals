#include <stdio.h>
#include <string.h>

int main() {
    char s1[50], s2[50], temp[50];
    int ch;

    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    printf("\n1. Length\n2. Copy\n3. Concatenate\n4. Compare\n5. Reverse\n");
    printf("Enter choice: ");
    scanf("%d", &ch);

    switch (ch) {
        case 1:
            printf("Length of s1: %zu\n", strlen(s1));
            break;
        case 2:
            strcpy(temp, s1);
            printf("Copied string: %s\n", temp);
            break;
        case 3:
            strcat(s1, s2);
            printf("Concatenated string: %s\n", s1);
            break;
        case 4:
            if (strcmp(s1, s2) == 0) printf("Strings are equal\n");
            else printf("Strings are not equal\n");
            break;
        case 5: {
            int len = strlen(s1);
            printf("Reversed string: ");
            for (int i = len - 1; i >= 0; i--) {
                printf("%c", s1[i]);
            }
            printf("\n");
            break;
        }
        default:
            printf("Invalid choice\n");
    }

    return 0;
}
