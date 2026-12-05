#include <stdio.h>
#include <string.h>

int main(void) {
    char first[200], second[100], copy[200];

    printf("Enter the first string: ");
    fgets(first, sizeof(first), stdin);

    printf("Enter the second string: ");
    fgets(second, sizeof(second), stdin);

    // Remove newlines so the string functions work on the text only.
    first[strcspn(first, "\n")] = '\0';
    second[strcspn(second, "\n")] = '\0';

    printf("Length of first string = %zu\n", strlen(first));

    strcpy(copy, first);
    printf("Copy of first string = %s\n", copy);

    // Append second to first, ensuring the destination has enough space.
    strncat(first, second, sizeof(first) - strlen(first) - 1);
    printf("Concatenated string = %s\n", first);

    if (strcmp(copy, second) == 0) {
        printf("The copied first string equals the second string.\n");
    } else {
        printf("The copied first string differs from the second string.\n");
    }

    return 0;
}