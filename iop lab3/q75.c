#include <stdio.h>

int main(void) {
    char first[200], second[200];
    int i = 0;

    printf("Enter the first string: ");
    fgets(first, sizeof(first), stdin);

    printf("Enter the second string: ");
    fgets(second, sizeof(second), stdin);

    // Compare matching characters until they differ or both strings end.
    while (first[i] != '\0' && first[i] != '\n' &&
           second[i] != '\0' && second[i] != '\n' &&
           first[i] == second[i]) {
        i++;
    }

    if ((first[i] == '\n' || first[i] == '\0') &&
        (second[i] == '\n' || second[i] == '\0')) {
        printf("The strings are equal.\n");
    } else if (first[i] < second[i]) {
        printf("The first string comes before the second.\n");
    } else {
        printf("The first string comes after the second.\n");
    }

    return 0;
}